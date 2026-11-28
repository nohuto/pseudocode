/*
 * XREFs of _wil::details::RunFeatureDispatch__lambda_3f97c96c42842b0528180d1170e572f8__&___ptr64__::_1_::dtor$0 @ 0x1800623B7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18010550C (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

__int64 __fastcall wil::details::RunFeatureDispatch__lambda_3f97c96c42842b0528180d1170e572f8______ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(*(_QWORD *)(a2 + 128));
  }
  return result;
}
