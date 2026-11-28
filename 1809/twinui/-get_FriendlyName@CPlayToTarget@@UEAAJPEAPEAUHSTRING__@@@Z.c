/*
 * XREFs of ?get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18037D480
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18037C1D4 (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToTarget::get_FriendlyName(CPlayToTarget *this, HSTRING *a2)
{
  int DeviceInformationWithLock; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v6, (RTL_SRWLOCK *)this + 5);
  if ( *((_BYTE *)this + 48)
    || (DeviceInformationWithLock = CPlayToTarget::_GetDeviceInformationWithLock((HSTRING *)this - 6),
        DeviceInformationWithLock >= 0) )
  {
    DeviceInformationWithLock = WindowsDuplicateString(*((HSTRING *)this + 8), a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return (unsigned int)DeviceInformationWithLock;
}
