/*
 * XREFs of ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x1801CBB8C
 * Callers:
 *     ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B0EF0 (-SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004BAF8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0qq @ 0x1801CC450 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetLocationAwareness(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LocationAwarenessSettingEntry,
      a3);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v9, this + 6);
  BYTE3(this[11].Ptr) = a2;
  LOBYTE(this[13].Ptr) = 0;
  v5 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchLocationAwareness",
         a2);
  v7 = v5;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq(v6, &ConnectedSearch_LocationAwarenessSettingExit, a2, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return v7;
}
