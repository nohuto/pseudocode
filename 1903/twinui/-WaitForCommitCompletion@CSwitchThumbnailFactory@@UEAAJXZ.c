/*
 * XREFs of ?WaitForCommitCompletion@CSwitchThumbnailFactory@@UEAAJXZ @ 0x1801E9D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailFactory::WaitForCommitCompletion(CSwitchThumbnailFactory *this)
{
  return ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *))this->_spDeviceManager.ptr_->WaitForCommitCompletion)(this->_spDeviceManager.ptr_);
}
