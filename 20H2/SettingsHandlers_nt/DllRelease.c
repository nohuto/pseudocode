/*
 * XREFs of DllRelease @ 0x18000F338
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1801C8910 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x1801D4240 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 DllRelease()
{
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    _lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_1803A8C00 = 1;
  return (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                           + 16LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
}
