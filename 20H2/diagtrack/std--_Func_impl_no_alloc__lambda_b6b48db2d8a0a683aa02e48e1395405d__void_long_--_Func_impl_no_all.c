/*
 * XREFs of std::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long___lambda_b6b48db2d8a0a683aa02e48e1395405d__void_ @ 0x1801BAFD8
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_b6b48db2d8a0a683aa02e48e1395405d__void_ @ 0x1801BB064 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_b6b48db2d8a0a683aa02e48e.c)
 *     std::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_::_Move @ 0x1801D04C0 (std--_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_--_Move.c)
 * Callees:
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x180059E88 (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long___lambda_b6b48db2d8a0a683aa02e48e1395405d__void_(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1802D5098;
  *(_BYTE *)(a1 + 8) = *(_BYTE *)a2;
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>(a1 + 16, a2 + 8);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 80);
  result = a1;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 88);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = 0LL;
  *(_QWORD *)(a2 + 112) = 7LL;
  *(_WORD *)(a2 + 88) = 0;
  return result;
}
