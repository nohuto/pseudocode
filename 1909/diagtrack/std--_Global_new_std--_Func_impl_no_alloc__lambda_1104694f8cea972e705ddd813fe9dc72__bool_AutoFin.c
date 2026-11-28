/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_1104694f8cea972e705ddd813fe9dc72__bool_AutoFindFile_const_&___lambda_1104694f8cea972e705ddd813fe9dc72___ @ 0x180021890
 * Callers:
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_1104694f8cea972e705ddd813fe9dc72__void_ @ 0x1800217B4 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1800217B4.c)
 *     std::_Func_impl_no_alloc__lambda_1104694f8cea972e705ddd813fe9dc72__bool_AutoFindFile_const_&_::_Copy @ 0x180022BE0 (std--_Func_impl_no_alloc__lambda_1104694f8cea972e705ddd813fe9dc72__bool_AutoFindFile_const_-_--_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_1104694f8cea972e705ddd813fe9dc72__bool_AutoFindFile_const_____lambda_1104694f8cea972e705ddd813fe9dc72___(
        __int64 a1)
{
  char *result; // rax

  result = (char *)operator new(0x40uLL);
  *(_QWORD *)result = off_180294578;
  *(_OWORD *)(result + 8) = *(_OWORD *)a1;
  *(_OWORD *)(result + 24) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(result + 40) = *(_OWORD *)(a1 + 32);
  *((_QWORD *)result + 7) = *(_QWORD *)(a1 + 48);
  return result;
}
