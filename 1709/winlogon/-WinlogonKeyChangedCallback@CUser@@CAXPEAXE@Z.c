/*
 * XREFs of ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x1400660A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006C54 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14001A1E0 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140031C24 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

void __fastcall CUser::WinlogonKeyChangedCallback(char *a1)
{
  RTL_SRWLOCK *v1; // rdi
  int v3; // esi
  CSession *v4; // rcx
  unsigned __int16 v5; // dx
  int IsGoodbyeAllowed; // eax
  LSTATUS v7; // eax
  CSession *v8; // rcx

  v1 = (RTL_SRWLOCK *)(a1 + 456);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 57);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD8u, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)a1 + 66) )
  {
    if ( v4 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v4 + 28) & 0x20) == 0 || *((_BYTE *)v4 + 25) < 2u )
      goto LABEL_16;
    v5 = 217;
LABEL_15:
    WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
LABEL_16:
    if ( v1 )
      ReleaseSRWLockExclusive(v1);
    return;
  }
  if ( !*((_DWORD *)a1 + 139) )
  {
    if ( v4 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v4 + 28) & 0x20) == 0 || *((_BYTE *)v4 + 25) < 5u )
      goto LABEL_16;
    v5 = 218;
    goto LABEL_15;
  }
  IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)a1);
  if ( *((_DWORD *)a1 + 138) != IsGoodbyeAllowed )
  {
    *((_DWORD *)a1 + 138) = IsGoodbyeAllowed;
    v3 = 2 - (IsGoodbyeAllowed != 0);
  }
  v7 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 66), 0, 4u, *((HANDLE *)a1 + 67), 1);
  if ( v7 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDBu, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v7);
  }
  v8 = WPP_GLOBAL_Control;
LABEL_26:
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v3 == 1 )
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0xDCu, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    CUser::StartUserPresencePolling((RTL_SRWLOCK *)a1, 1);
  }
  else if ( v3 == 2 )
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0xDDu, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    CUser::StopUserPresencePolling((CUser *)a1, 1);
  }
}
