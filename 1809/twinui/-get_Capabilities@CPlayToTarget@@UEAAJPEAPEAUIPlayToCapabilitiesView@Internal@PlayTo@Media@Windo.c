/*
 * XREFs of ?get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@Z @ 0x18037D400
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18037C1D4 (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToTarget::get_Capabilities(
        RTL_SRWLOCK *this,
        struct Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView **a2)
{
  int DeviceInformationWithLock; // edi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v6, this + 5);
  if ( LOBYTE(this[6].Ptr)
    || (DeviceInformationWithLock = CPlayToTarget::_GetDeviceInformationWithLock((HSTRING *)&this[-6]),
        DeviceInformationWithLock >= 0) )
  {
    DeviceInformationWithLock = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView **))this[-6].Ptr)(
                                  this - 6,
                                  &GUID_35939dd5_7bbd_4146_ac82_e56302cddf9d,
                                  a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return (unsigned int)DeviceInformationWithLock;
}
