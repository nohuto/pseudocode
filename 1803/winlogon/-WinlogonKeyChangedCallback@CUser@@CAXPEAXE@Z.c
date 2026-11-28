/*
 * XREFs of ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140048AC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140043F0C (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140046834 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140047358 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 */

void __fastcall CUser::WinlogonKeyChangedCallback(char *a1)
{
  RTL_SRWLOCK *v1; // rdi
  int v3; // esi
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  int IsGoodbyeAllowed; // eax
  LSTATUS v7; // eax
  CMachine *v8; // rcx

  v1 = (RTL_SRWLOCK *)(a1 + 488);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 61);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDEu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)a1 + 70) )
  {
    if ( v4 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v4 + 28) & 0x20) == 0 || *((_BYTE *)v4 + 25) < 2u )
      goto LABEL_16;
    v5 = 223;
LABEL_15:
    WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
LABEL_16:
    if ( v1 )
      ReleaseSRWLockExclusive(v1);
    return;
  }
  if ( !*((_DWORD *)a1 + 147) )
  {
    if ( v4 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v4 + 28) & 0x20) == 0 || *((_BYTE *)v4 + 25) < 5u )
      goto LABEL_16;
    v5 = 224;
    goto LABEL_15;
  }
  IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((CUser *)a1);
  if ( *((_DWORD *)a1 + 146) != IsGoodbyeAllowed )
  {
    *((_DWORD *)a1 + 146) = IsGoodbyeAllowed;
    v3 = 2 - (IsGoodbyeAllowed != 0);
  }
  v7 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 70), 0, 4u, *((HANDLE *)a1 + 71), 1);
  if ( v7 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE1u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v7);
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
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0xE2u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    CUser::StartUserPresencePolling((RTL_SRWLOCK *)a1, 1);
  }
  else if ( v3 == 2 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0xE3u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    CUser::StopUserPresencePolling((CUser *)a1, 1);
  }
}
