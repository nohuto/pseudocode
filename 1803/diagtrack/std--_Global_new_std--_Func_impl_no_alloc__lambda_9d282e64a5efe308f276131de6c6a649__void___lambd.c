/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void___lambda_9d282e64a5efe308f276131de6c6a649___ @ 0x18012DB90
 * Callers:
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_9d282e64a5efe308f276131de6c6a649__void_ @ 0x18012D198 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_9d282e64a5efe308f276131d.c)
 *     std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_::_Copy @ 0x180136510 (std--_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_--_Copy.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void___lambda_9d282e64a5efe308f276131de6c6a649___(
        __int64 a1)
{
  char *v2; // rax
  char *v3; // rbx
  char *v5; // [rsp+50h] [rbp+8h]

  v2 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(1uLL, 0x38uLL);
  v3 = v2;
  v5 = v2;
  try
  {
    *(_QWORD *)v2 = off_1801F8C88;
    *((_QWORD *)v2 + 1) = *(_QWORD *)a1;
    std::wstring::wstring((__int64)(v2 + 16), a1 + 8);
    v3[48] = *(_BYTE *)(a1 + 40);
    v3[49] = *(_BYTE *)(a1 + 41);
  }
  catch ( ... )
  {
    std::_Deallocate(v5, 1uLL, 0x38uLL);
    throw;
  }
  return v3;
}
