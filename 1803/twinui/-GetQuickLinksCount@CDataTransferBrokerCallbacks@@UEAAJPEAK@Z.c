/*
 * XREFs of ?GetQuickLinksCount@CDataTransferBrokerCallbacks@@UEAAJPEAK@Z @ 0x180044A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetQuickLinksCount(
        CDataTransferBrokerCallbacks *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 56);
  return 0LL;
}
