/*
 * XREFs of _Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$4 @ 0x1801FC3A5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18016B5BC (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 40) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    return std::function<void (void)>::~function<void (void)>(a2 + 96);
  }
  return result;
}
