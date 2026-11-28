/*
 * XREFs of wil::details::functor_wrapper_other__lambda_557dff35e3bdfa2aa25d4969e7db3c3d__&___ptr64_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::Run @ 0x180065CF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1da14e1450d9406865318b437a145af6_::operator() @ 0x180064D78 (_lambda_1da14e1450d9406865318b437a145af6_--operator().c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18010550C (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010F808 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_557dff35e3bdfa2aa25d4969e7db3c3d______ptr64_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  lambda_1da14e1450d9406865318b437a145af6_::operator()(*(_QWORD *)(a1 + 8), v7, a3, a4);
  v5 = *(_QWORD **)(a1 + 16);
  if ( v5 != v7 )
    std::shared_ptr<CTextServicesData>::operator=(v5, v7);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v7);
  return 0LL;
}
