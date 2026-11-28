/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801ADC38
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180193A40 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180023978 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801A0800 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     McTemplateU0qq @ 0x1801AE1BC (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetShareHistory(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  signed int v5; // ebx
  __int64 v6; // rcx
  CConnectedSearchTransport *v7; // rcx
  char v8; // al
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_ShareHistorySettingEntry, a3);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, this + 7);
  BYTE4(this[11].Ptr) = a2;
  BYTE1(this[13].Ptr) = 0;
  v5 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchShareHistory",
         a2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( v5 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, this + 9);
    v8 = BYTE4(this[12].Ptr);
    if ( a2 )
    {
      if ( v8 )
      {
        v5 = CConnectedSearchTransport::ClearAllCookies(v7);
        if ( v5 >= 0 )
        {
          v5 = SHRegSetBOOL(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 L"ConnectedSearchAnonymousMode",
                 0);
          if ( v5 >= 0 )
            BYTE4(this[12].Ptr) = 0;
        }
      }
    }
    else if ( !v8 )
    {
      v5 = CConnectedSearchTransport::ClearAllCookies(v7);
      if ( v5 >= 0 )
      {
        v5 = SHRegSetBOOL(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               L"ConnectedSearchAnonymousMode",
               1);
        if ( v5 >= 0 )
          BYTE4(this[12].Ptr) = 1;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq(v6, &ConnectedSearch_ShareHistorySettingExit, a2, (unsigned int)v5);
  return (unsigned int)v5;
}
