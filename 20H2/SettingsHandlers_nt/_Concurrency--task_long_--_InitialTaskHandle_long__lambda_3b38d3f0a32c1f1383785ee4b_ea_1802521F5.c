/*
 * XREFs of _Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$4 @ 0x1802521F5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180033864 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::function<long (void)>::~function<long (void)>(a2 + 88, a2);
  }
  return result;
}
