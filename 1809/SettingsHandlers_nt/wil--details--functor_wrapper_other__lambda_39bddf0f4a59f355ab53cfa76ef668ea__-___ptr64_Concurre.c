/*
 * XREFs of wil::details::functor_wrapper_other__lambda_39bddf0f4a59f355ab53cfa76ef668ea__&___ptr64_Concurrency::task_wil::cloud_store_save_result___::Run @ 0x1800467F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0c593844e8c4ed0e8df7a63fa0df4f6e_::operator() @ 0x180046004 (_lambda_0c593844e8c4ed0e8df7a63fa0df4f6e_--operator().c)
 *     ??4?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18009EE18 (--4-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1801148C0 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_39bddf0f4a59f355ab53cfa76ef668ea______ptr64_Concurrency::task_wil::cloud_store_save_result___::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  lambda_0c593844e8c4ed0e8df7a63fa0df4f6e_::operator()(*(_QWORD *)(a1 + 8), v7, a3, a4);
  v5 = *(_QWORD **)(a1 + 16);
  if ( v5 != v7 )
    std::shared_ptr<CKeyboardLayoutData>::operator=(v5, v7);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v7);
  return 0LL;
}
