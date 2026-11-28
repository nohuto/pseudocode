/*
 * XREFs of ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z @ 0x18020FC10
 * Callers:
 *     ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F7020 (-SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180069628 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0qq @ 0x1802101E8 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetSearchOnMeteredConnectionEvenWhenRoaming(
        CSettingsManager *this,
        bool fSearchOnMeteredConnectionEvenWhenRoaming)
{
  unsigned int v4; // eax
  _MCGEN_TRACE_CONTEXT *v5; // rcx
  unsigned int v6; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwSearchOnMeteredConnectionEvenWhenRoamingLock; // [rsp+30h] [rbp+8h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_SearchOnMeteredConnectionEvenWhenRoamingSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwSearchOnMeteredConnectionEvenWhenRoamingLock,
    &this->_srwSearchOnMeteredConnectionEvenWhenRoamingLock.SRWLock_);
  this->_fSearchOnMeteredConnectionEvenWhenRoaming = fSearchOnMeteredConnectionEvenWhenRoaming;
  this->_fSearchOnMeteredConnectionEvenWhenRoamingUsingDefault = 0;
  v4 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
         fSearchOnMeteredConnectionEvenWhenRoaming);
  v6 = v4;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq(
      v5,
      &ConnectedSearch_SearchOnMeteredConnectionEvenWhenRoamingSettingExit,
      fSearchOnMeteredConnectionEvenWhenRoaming,
      v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwSearchOnMeteredConnectionEvenWhenRoamingLock);
  return v6;
}
