/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___::Run @ 0x18036AF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18036BB1C (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
             *(CDataTransferBrokerCallbacks **)(a1 + 16),
             *(struct IDataTransferBroker **)(a1 + 24));
  if ( (int)result < 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 296LL))(*(_QWORD *)(a1 + 32));
  return result;
}
