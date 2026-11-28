/*
 * XREFs of _lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_ @ 0x1803B830C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803B8490 (--_E-$CTaskWrapper@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803BA0F0 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_(
        Microsoft::WRL::ComPtr<ITaskService> *a1)
{
  __int64 result; // rax
  ITaskService *ptr; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  ptr = a1->ptr_;
  if ( a1->ptr_ )
  {
    a1->ptr_ = 0LL;
    return ((__int64 (__fastcall *)(ITaskService *))ptr->Release)(ptr);
  }
  return result;
}
