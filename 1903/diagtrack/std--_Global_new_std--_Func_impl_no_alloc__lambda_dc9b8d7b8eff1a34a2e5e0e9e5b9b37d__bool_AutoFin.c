/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_dc9b8d7b8eff1a34a2e5e0e9e5b9b37d__bool_AutoFindFile_const_&___lambda_dc9b8d7b8eff1a34a2e5e0e9e5b9b37d___ @ 0x1800193FC
 * Callers:
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_dc9b8d7b8eff1a34a2e5e0e9e5b9b37d__void_ @ 0x180019388 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_180019388.c)
 *     std::_Func_impl_no_alloc__lambda_dc9b8d7b8eff1a34a2e5e0e9e5b9b37d__bool_AutoFindFile_const_&_::_Copy @ 0x18001A7D0 (std--_Func_impl_no_alloc__lambda_dc9b8d7b8eff1a34a2e5e0e9e5b9b37d__bool_AutoFindFile_const_-_--_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_dc9b8d7b8eff1a34a2e5e0e9e5b9b37d__bool_AutoFindFile_const_____lambda_dc9b8d7b8eff1a34a2e5e0e9e5b9b37d___(
        __int64 a1)
{
  char *result; // rax

  result = (char *)operator new(0x40uLL);
  *(_QWORD *)result = off_180290480;
  *(_OWORD *)(result + 8) = *(_OWORD *)a1;
  *(_OWORD *)(result + 24) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(result + 40) = *(_OWORD *)(a1 + 32);
  *((_QWORD *)result + 7) = *(_QWORD *)(a1 + 48);
  return result;
}
