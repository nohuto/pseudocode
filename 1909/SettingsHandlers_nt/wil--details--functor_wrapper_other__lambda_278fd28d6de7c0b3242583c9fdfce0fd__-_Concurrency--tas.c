/*
 * XREFs of wil::details::functor_wrapper_other__lambda_278fd28d6de7c0b3242583c9fdfce0fd__&_Concurrency::task_wil::cloud_store_save_result___::Run @ 0x18005F3E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_78e689d278d8023f1ab9877f36e0204f_::operator() @ 0x18005EF5C (_lambda_78e689d278d8023f1ab9877f36e0204f_--operator().c)
 *     ??4?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8658 (--4-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800D56D4 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_278fd28d6de7c0b3242583c9fdfce0fd____Concurrency::task_wil::cloud_store_save_result___::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  lambda_78e689d278d8023f1ab9877f36e0204f_::operator()(*(_QWORD *)(a1 + 8), v7, a3, a4);
  v5 = *(_QWORD **)(a1 + 16);
  if ( v5 != v7 )
    std::shared_ptr<CKeyboardLayoutData>::operator=(v5, v7);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v7);
  return 0LL;
}
