/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14001A0AC
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140006980 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140031C24 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14001A044 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(CUser *this)
{
  HANDLE *v2; // r14
  void *v3; // rcx
  void *v4; // rcx
  HKEY *v5; // rsi
  HKEY v6; // rcx
  DWORD LastError; // edi
  HANDLE EventW; // rax
  CSession *v10; // rcx
  __int64 v11; // rdx

  if ( *((_DWORD *)this + 140) != 1 )
  {
    *((_DWORD *)this + 140) = 0;
    v2 = (HANDLE *)((char *)this + 544);
    v3 = (void *)*((_QWORD *)this + 68);
    if ( v3 )
    {
      UnregisterWaitEx(v3, 0LL);
      *v2 = 0LL;
    }
    v4 = (void *)*((_QWORD *)this + 67);
    if ( v4 )
    {
      CloseHandle(v4);
      *((_QWORD *)this + 67) = 0LL;
    }
    v5 = (HKEY *)((char *)this + 528);
    v6 = (HKEY)*((_QWORD *)this + 66);
    if ( v6 )
    {
      RegCloseKey(v6);
      *v5 = 0LL;
    }
    LastError = RegOpenKeyExW(
                  *((HKEY *)this + 28),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  0,
                  0x20019u,
                  (PHKEY)this + 66);
    if ( LastError )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_13;
      }
      v11 = 223LL;
    }
    else
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 67) = EventW;
      if ( EventW )
      {
        if ( RegisterWaitForSingleObject(v2, EventW, CUser::WinlogonKeyChangedCallback, this, 0xFFFFFFFF, 0) )
        {
          LastError = RegNotifyChangeKeyValue(*v5, 0, 4u, *((HANDLE *)this + 67), 1);
          if ( !LastError )
          {
            *((_DWORD *)this + 140) = 1;
            goto LABEL_13;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 226LL;
            goto LABEL_25;
          }
LABEL_13:
          if ( LastError )
            CUser::StopWinlogonRegistryKeyListener(this);
          return LastError;
        }
        LastError = GetLastError();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_13;
        }
        v11 = 225LL;
      }
      else
      {
        LastError = GetLastError();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_13;
        }
        v11 = 224LL;
      }
    }
LABEL_25:
    WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, LastError);
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 222LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  return 0LL;
}
