/*
 * XREFs of _Concurrency::_Init_func_transformer_void_::_Perform_::_1_::dtor$3 @ 0x18016C503
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180023D84 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::_Init_func_transformer_void_::_Perform_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return std::function<long (void)>::~function<long (void)>(*(_QWORD *)(a2 + 48));
  }
  return result;
}
