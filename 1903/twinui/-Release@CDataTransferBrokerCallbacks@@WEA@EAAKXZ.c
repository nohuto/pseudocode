/*
 * XREFs of ?Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ @ 0x1800D6C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDataTransferBrokerCallbacks::Release(__int64 a1)
{
  return CDataTransferBrokerCallbacks::Release((CPlayToTarget *)(a1 - 64));
}
