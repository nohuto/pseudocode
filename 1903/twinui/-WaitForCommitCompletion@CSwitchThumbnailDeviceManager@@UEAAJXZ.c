/*
 * XREFs of ?WaitForCommitCompletion@CSwitchThumbnailDeviceManager@@UEAAJXZ @ 0x1801E9D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::WaitForCommitCompletion(CSwitchThumbnailDeviceManager *this)
{
  IUnknown *ptr; // rcx

  ptr = this->_spunkSite.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IUnknown *))ptr->__vftable[1].AddRef)(ptr);
  else
    return 0LL;
}
