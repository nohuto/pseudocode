/*
 * XREFs of ?GetQuickLinksCount@CDataTransferBrokerCallbacks@@UEAAJPEAK@Z @ 0x180092B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetQuickLinksCount(
        CDataTransferBrokerCallbacks *this,
        unsigned int *pQuickLinkCount)
{
  *pQuickLinkCount = (unsigned int)this->_sharingActivationInfo.itemDescriptor.pszAccName;
  return 0LL;
}
