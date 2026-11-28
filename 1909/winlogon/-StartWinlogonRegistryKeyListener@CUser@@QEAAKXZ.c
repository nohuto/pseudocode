/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14000D7C8
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400038D0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14004D720 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x140010A14 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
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
  CMachine *v10; // rcx
  __int64 v11; // rdx

  if ( *((_DWORD *)this + 158) != 1 )
  {
    *((_DWORD *)this + 158) = 0;
    v2 = (HANDLE *)((char *)this + 616);
    v3 = (void *)*((_QWORD *)this + 77);
    if ( v3 )
    {
      UnregisterWaitEx(v3, 0LL);
      *v2 = 0LL;
    }
    v4 = (void *)*((_QWORD *)this + 76);
    if ( v4 )
    {
      CloseHandle(v4);
      *((_QWORD *)this + 76) = 0LL;
    }
    v5 = (HKEY *)((char *)this + 600);
    v6 = (HKEY)*((_QWORD *)this + 75);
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
                  (PHKEY)this + 75);
    if ( LastError )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_13;
      }
      v11 = 237LL;
    }
    else
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 76) = EventW;
      if ( EventW )
      {
        if ( RegisterWaitForSingleObject(
               v2,
               EventW,
               (WAITORTIMERCALLBACK)CUser::WinlogonKeyChangedCallback,
               this,
               0xFFFFFFFF,
               0) )
        {
          LastError = RegNotifyChangeKeyValue(*v5, 0, 4u, *((HANDLE *)this + 76), 1);
          if ( !LastError )
          {
            *((_DWORD *)this + 158) = 1;
            goto LABEL_13;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 240LL;
            goto LABEL_25;
          }
LABEL_13:
          if ( LastError )
            CUser::StopWinlogonRegistryKeyListener(this);
          return LastError;
        }
        LastError = GetLastError();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_13;
        }
        v11 = 239LL;
      }
      else
      {
        LastError = GetLastError();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_13;
        }
        v11 = 238LL;
      }
    }
LABEL_25:
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 236LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
  }
  return 0LL;
}
