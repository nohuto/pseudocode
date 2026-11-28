/*
 * XREFs of ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x18009C280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::EndUpdates(CSwitchThumbnailFactory *this, _BOOL8 fWaitForCommit)
{
  this->_spDeviceManager.ptr_->EndUpdates(this->_spDeviceManager.ptr_, fWaitForCommit);
}
