/*
 * XREFs of wil::details::functor_wrapper_other__lambda_9a3c2b2950b4d3644d50ffcf724f99ad__&___ptr64_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::Run @ 0x180065BB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8bf905d3611d0535940eccaa7aed9644_::operator() @ 0x180064E38 (_lambda_8bf905d3611d0535940eccaa7aed9644_--operator().c)
 *     ??4?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18009EE18 (--4-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1801148C0 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_9a3c2b2950b4d3644d50ffcf724f99ad______ptr64_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  lambda_8bf905d3611d0535940eccaa7aed9644_::operator()(*(_QWORD *)(a1 + 8), v7, a3, a4);
  v5 = *(_QWORD **)(a1 + 16);
  if ( v5 != v7 )
    std::shared_ptr<CKeyboardLayoutData>::operator=(v5, v7);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v7);
  return 0LL;
}
