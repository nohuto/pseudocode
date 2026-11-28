/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::Run @ 0x18038A790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18038B31C (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::Run(
        __int64 a1)
{
  int result; // eax

  result = CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
             *(CDataTransferBrokerCallbacks **)(a1 + 16),
             *(IDataTransferBroker **)(a1 + 24));
  if ( result < 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 296LL))(*(_QWORD *)(a1 + 32));
  return result;
}
