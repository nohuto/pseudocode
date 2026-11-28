/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$2 @ 0x1802421F6
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception_ptr@std@@QEAA@XZ @ 0x18005C9B0 (--1exception_ptr@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~2u;
    std::exception_ptr::~exception_ptr((std::exception_ptr *)(a2 + 56));
  }
}
