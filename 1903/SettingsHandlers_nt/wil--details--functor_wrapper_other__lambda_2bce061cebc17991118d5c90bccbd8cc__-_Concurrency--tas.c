/*
 * XREFs of wil::details::functor_wrapper_other__lambda_2bce061cebc17991118d5c90bccbd8cc__&_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____::Run @ 0x18007C150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_67b82102d8574b33b2b813d44020ec98_::operator() @ 0x18007AD50 (_lambda_67b82102d8574b33b2b813d44020ec98_--operator().c)
 *     ??4?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B7ED8 (--4-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800D1BD4 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_2bce061cebc17991118d5c90bccbd8cc____Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  lambda_67b82102d8574b33b2b813d44020ec98_::operator()(*(_QWORD *)(a1 + 8), v7, a3, a4);
  v5 = *(_QWORD **)(a1 + 16);
  if ( v5 != v7 )
    std::shared_ptr<CKeyboardLayoutData>::operator=(v5, v7);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v7);
  return 0LL;
}
