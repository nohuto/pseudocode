/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1801E98F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::CommitIfNotBatched(CSwitchThumbnailFactory *this, _BOOL8 fWaitForCommit)
{
  this->_spDeviceManager.ptr_->CommitIfNotBatched(this->_spDeviceManager.ptr_, fWaitForCommit);
}
