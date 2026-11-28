/*
 * XREFs of ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD2C8
 * Callers:
 *     ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B2670 (-SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180054174 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qq @ 0x1801CD960 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetSearchOnMeteredConnectionEvenWhenRoaming(
        CSettingsManager *this,
        bool fSearchOnMeteredConnectionEvenWhenRoaming,
        const _GUID *a3)
{
  unsigned int v5; // eax
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  unsigned int v7; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwSearchOnMeteredConnectionEvenWhenRoamingLock; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_SearchOnMeteredConnectionEvenWhenRoamingSettingEntry,
      a3);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwSearchOnMeteredConnectionEvenWhenRoamingLock,
    &this->_srwSearchOnMeteredConnectionEvenWhenRoamingLock.SRWLock_);
  this->_fSearchOnMeteredConnectionEvenWhenRoaming = fSearchOnMeteredConnectionEvenWhenRoaming;
  this->_fSearchOnMeteredConnectionEvenWhenRoamingUsingDefault = 0;
  v5 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
         fSearchOnMeteredConnectionEvenWhenRoaming);
  v7 = v5;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0qq(
      v6,
      &ConnectedSearch_SearchOnMeteredConnectionEvenWhenRoamingSettingExit,
      fSearchOnMeteredConnectionEvenWhenRoaming,
      v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwSearchOnMeteredConnectionEvenWhenRoamingLock);
  return v7;
}
