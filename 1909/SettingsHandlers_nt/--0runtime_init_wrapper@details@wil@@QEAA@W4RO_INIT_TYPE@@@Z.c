/*
 * XREFs of ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800D546C
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_390057d59b9cd822e51db7ac4e667149__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::Run @ 0x180035840 (wil--details--functor_wrapper_other__lambda_390057d59b9cd822e51db7ac4e667149__-_wil--cloud_store.c)
 *     wil::details::functor_wrapper_other__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::Run @ 0x180035960 (wil--details--functor_wrapper_other__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-_wil--cloud_store.c)
 *     wil::details::functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__&_wil::cloud_store_save_result_::Run @ 0x18005F430 (wil--details--functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__-_wil--cloud_store.c)
 *     wil::details::functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::Run @ 0x18007C720 (wil--details--functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__-_wil--cloud_store.c)
 *     wil::details::functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5__&_wil::cloud_store_save_result_::Run @ 0x18007C860 (wil--details--functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5__-_wil--cloud_store.c)
 *     wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run @ 0x18007C900 (wil--details--functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__-_wil--cloud_store.c)
 *     wil::details::functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__&_wil::cloud_store_save_result_::Run @ 0x18007CA40 (wil--details--functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__-_wil--cloud_store.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::runtime_init_wrapper::runtime_init_wrapper(__int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      144LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  return a1;
}
