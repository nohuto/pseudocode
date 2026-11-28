/*
 * XREFs of ?Release@CDataTransferBrokerCallbacks@@W7EAAKXZ @ 0x1800D6C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDataTransferBrokerCallbacks::Release(__int64 a1)
{
  return CDataTransferBrokerCallbacks::Release((CPlayToTarget *)(a1 - 8));
}
