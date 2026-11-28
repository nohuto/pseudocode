/*
 * XREFs of ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x180105210
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__&___ptr64_wil::cloud_store_save_result_::Run @ 0x18003E5D0 (wil--details--functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__-___ptr64_wil--clo.c)
 *     wil::details::functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__&___ptr64_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::Run @ 0x180065A40 (wil--details--functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__-___ptr64_wil--clo.c)
 *     wil::details::functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5__&___ptr64_wil::cloud_store_save_result_::Run @ 0x180065B20 (wil--details--functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5__-___ptr64_wil--clo.c)
 *     wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&___ptr64_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run @ 0x180065C00 (wil--details--functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__-___ptr64_wil--clo.c)
 *     wil::details::functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__&___ptr64_wil::cloud_store_save_result_::Run @ 0x180065D40 (wil--details--functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__-___ptr64_wil--clo.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
      131LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  return a1;
}
