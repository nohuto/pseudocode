/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140046E3C
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140046834 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x140047598 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(CUser *this)
{
  unsigned int LastError; // ebx
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  HANDLE EventW; // rax

  if ( *((_DWORD *)this + 148) == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE4u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    return 0LL;
  }
  CUser::StopWinlogonRegistryKeyListener(this);
  LastError = RegOpenKeyExW(
                *((HKEY *)this + 28),
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                0,
                0x20019u,
                (PHKEY)this + 70);
  if ( LastError )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v5 = 229;
  }
  else
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 71) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject(
             (PHANDLE)this + 72,
             EventW,
             CUser::WinlogonKeyChangedCallback,
             this,
             0xFFFFFFFF,
             0) )
      {
        LastError = RegNotifyChangeKeyValue(*((HKEY *)this + 70), 0, 4u, *((HANDLE *)this + 71), 1);
        if ( !LastError )
        {
          *((_DWORD *)this + 148) = 1;
          goto LABEL_29;
        }
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v5 = 232;
      }
      else
      {
        LastError = GetLastError();
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v5 = 231;
      }
    }
    else
    {
      LastError = GetLastError();
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_29;
      }
      v5 = 230;
    }
  }
  WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, LastError);
LABEL_29:
  if ( LastError )
    CUser::StopWinlogonRegistryKeyListener(this);
  return LastError;
}
