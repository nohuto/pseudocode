/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483___ @ 0x1801748B4
 * Callers:
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_ec7e85951dd62f120c0392093e496483__void_ @ 0x180173AE0 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_ec7e85951dd62f120c039209.c)
 *     std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy @ 0x1801804B0 (std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Copy.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483___(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *result; // rax
  void *v5; // [rsp+48h] [rbp+10h]

  v2 = operator new(0x38uLL);
  v3 = v2;
  v5 = v2;
  *v2 = off_180265EB0;
  v2[1] = *(_QWORD *)a1;
  try
  {
    std::wstring::wstring((__int64)(v2 + 2));
    *((_BYTE *)v3 + 48) = *(_BYTE *)(a1 + 40);
    *((_BYTE *)v3 + 49) = *(_BYTE *)(a1 + 41);
    result = v3;
  }
  catch ( ... )
  {
    operator delete(v5, (const struct std::nothrow_t *)0x38);
    throw;
  }
  return result;
}
