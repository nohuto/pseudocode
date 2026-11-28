/*
 * XREFs of _lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_ @ 0x180307CC4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180307E50 (--_E-$CTaskWrapper@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180309C50 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
