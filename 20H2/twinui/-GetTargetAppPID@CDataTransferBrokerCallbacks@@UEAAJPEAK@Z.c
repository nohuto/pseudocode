/*
 * XREFs of ?GetTargetAppPID@CDataTransferBrokerCallbacks@@UEAAJPEAK@Z @ 0x18009F900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetTargetAppPID(CDataTransferBrokerCallbacks *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 23);
  return 0LL;
}
