/*
 * XREFs of ?GetTargetAppPID@CDataTransferBrokerCallbacks@@UEAAJPEAK@Z @ 0x1800915F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetTargetAppPID(
        CDataTransferBrokerCallbacks *this,
        unsigned int *pTargetPID)
{
  *pTargetPID = HIDWORD(this->_spScreenshotDataPackage.ptr_);
  return 0LL;
}
