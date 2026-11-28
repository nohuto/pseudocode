/*
 * XREFs of _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$10 @ 0x180255968
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180034C74 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return std::function<long (void)>::~function<long (void)>(a2 + 192, a2);
  }
  return result;
}
