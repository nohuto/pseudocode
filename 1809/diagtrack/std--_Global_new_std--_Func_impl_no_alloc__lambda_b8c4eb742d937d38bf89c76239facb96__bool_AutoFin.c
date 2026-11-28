/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_b8c4eb742d937d38bf89c76239facb96__bool_AutoFindFile_const_&___ptr64___lambda_b8c4eb742d937d38bf89c76239facb96___ @ 0x180021178
 * Callers:
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_b8c4eb742d937d38bf89c76239facb96__void_ @ 0x1800210EC (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_1800210EC.c)
 *     std::_Func_impl_no_alloc__lambda_b8c4eb742d937d38bf89c76239facb96__bool_AutoFindFile_const_&___ptr64_::_Copy @ 0x180022130 (std--_Func_impl_no_alloc__lambda_b8c4eb742d937d38bf89c76239facb96__bool_AutoFindFile_const_-___p.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_b8c4eb742d937d38bf89c76239facb96__bool_AutoFindFile_const_____ptr64___lambda_b8c4eb742d937d38bf89c76239facb96___(
        __int64 a1)
{
  char *result; // rax

  result = (char *)operator new(0x40uLL);
  *(_QWORD *)result = off_180265620;
  *(_OWORD *)(result + 8) = *(_OWORD *)a1;
  *(_OWORD *)(result + 24) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(result + 40) = *(_OWORD *)(a1 + 32);
  *((_QWORD *)result + 7) = *(_QWORD *)(a1 + 48);
  return result;
}
