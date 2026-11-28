/*
 * XREFs of wil::details::functor_wrapper_other__lambda_19128226578b58585de55c7e3ae3cb26__&_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::Run @ 0x18007C010
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7f75f516a1f9e97b7bafa5b8bbb25537_::operator() @ 0x18007B120 (_lambda_7f75f516a1f9e97b7bafa5b8bbb25537_--operator().c)
 *     ??4?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B7ED8 (--4-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800D1BD4 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_19128226578b58585de55c7e3ae3cb26____Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  lambda_7f75f516a1f9e97b7bafa5b8bbb25537_::operator()(*(_QWORD *)(a1 + 8), v7, a3, a4);
  v5 = *(_QWORD **)(a1 + 16);
  if ( v5 != v7 )
    std::shared_ptr<CKeyboardLayoutData>::operator=(v5, v7);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v7);
  return 0LL;
}
