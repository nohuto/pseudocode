/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long___lambda_fa3ceccf4084dfe7fba267ddab8b3125___ @ 0x1800D1880
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_ @ 0x1800D0B64 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_fa3ceccf4084dfe7fba267dd.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x180068598 (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long___lambda_fa3ceccf4084dfe7fba267ddab8b3125___(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *result; // rax
  void *v5; // [rsp+48h] [rbp+10h]

  v2 = operator new(0x60uLL);
  v3 = v2;
  v5 = v2;
  *v2 = off_180294480;
  *((_BYTE *)v2 + 8) = *(_BYTE *)a1;
  try
  {
    std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>((__int64)(v2 + 2), a1 + 8);
    v3[10] = 0LL;
    v3[11] = 0LL;
    v3[10] = *(_QWORD *)(a1 + 72);
    v3[11] = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
    result = v3;
  }
  catch ( ... )
  {
    operator delete(v5);
    throw;
  }
  return result;
}
