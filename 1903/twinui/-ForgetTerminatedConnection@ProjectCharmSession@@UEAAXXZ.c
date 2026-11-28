/*
 * XREFs of ?ForgetTerminatedConnection@ProjectCharmSession@@UEAAXXZ @ 0x18039F630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ProjectCharmSession::ForgetTerminatedConnection(ProjectCharmSession *this)
{
  this->_spDevicesCharmProjectionManager.ptr_->ForgetTerminatedCurrentMiracastConnection(this->_spDevicesCharmProjectionManager.ptr_);
}
