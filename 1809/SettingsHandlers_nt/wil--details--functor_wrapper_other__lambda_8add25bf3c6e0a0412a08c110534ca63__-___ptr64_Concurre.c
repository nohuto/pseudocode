/*
 * XREFs of wil::details::functor_wrapper_other__lambda_8add25bf3c6e0a0412a08c110534ca63__&___ptr64_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____::Run @ 0x180065B60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_89492aacb661a255cde8a6b1bbe69c44_::operator() @ 0x180064CCC (_lambda_89492aacb661a255cde8a6b1bbe69c44_--operator().c)
 *     ??4?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18009EE18 (--4-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1801148C0 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_8add25bf3c6e0a0412a08c110534ca63______ptr64_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  lambda_89492aacb661a255cde8a6b1bbe69c44_::operator()(*(_QWORD *)(a1 + 8), v7, a3, a4);
  v5 = *(_QWORD **)(a1 + 16);
  if ( v5 != v7 )
    std::shared_ptr<CKeyboardLayoutData>::operator=(v5, v7);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v7);
  return 0LL;
}
