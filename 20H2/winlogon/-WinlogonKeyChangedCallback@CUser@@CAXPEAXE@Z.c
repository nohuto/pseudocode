/*
 * XREFs of ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140002DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400026FC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14000E720 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003CBC8 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

void __fastcall CUser::WinlogonKeyChangedCallback(char *a1)
{
  RTL_SRWLOCK *v1; // rdi
  int v3; // esi
  CMachine *v4; // rcx
  int IsGoodbyeAllowed; // eax
  unsigned __int32 v6; // eax
  CMachine *v7; // rcx
  __int64 v8; // rdx

  v1 = (RTL_SRWLOCK *)(a1 + 528);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 66);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 231LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)a1 + 75) )
  {
    if ( *((_DWORD *)a1 + 157) )
    {
      IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((CUser *)a1);
      if ( *((_DWORD *)a1 + 156) != IsGoodbyeAllowed )
      {
        *((_DWORD *)a1 + 156) = IsGoodbyeAllowed;
        v3 = 2 - (IsGoodbyeAllowed != 0);
      }
      v6 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 75), 0, 4u, *((HANDLE *)a1 + 76), 1);
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_9;
        }
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 234LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids, v6);
      }
      v7 = WPP_GLOBAL_Control;
LABEL_9:
      if ( v1 )
      {
        ReleaseSRWLockExclusive(v1);
        v7 = WPP_GLOBAL_Control;
      }
      if ( v3 == 1 )
      {
        if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v7 + 2), 235LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
        CUser::StartUserPresencePolling((CUser *)a1, 1);
      }
      else if ( v3 == 2 )
      {
        if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v7 + 2), 236LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
        CUser::StopUserPresencePolling((CUser *)a1, 1);
      }
      return;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 5u )
    {
      v8 = 233LL;
      goto LABEL_24;
    }
  }
  else if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 2u )
  {
    v8 = 232LL;
LABEL_24:
    WPP_SF_(*((_QWORD *)v4 + 2), v8, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
  }
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
