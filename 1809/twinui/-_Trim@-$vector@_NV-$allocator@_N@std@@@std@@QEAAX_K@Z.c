/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x180400468
 * Callers:
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x1803F9888 (--0-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAA@AEBV-$regex_traits@G@1@PEBG1W4syntax_option_.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18040079C (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x18027BC08 (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 */

unsigned __int64 __fastcall std::vector<bool>::_Trim(__int64 *a1, __int64 a2)
{
  char *v2; // r9
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  int v8; // ebx
  char *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)a1[1];
  v4 = (unsigned __int64)(a2 + 31) >> 5;
  v5 = *a1;
  result = (__int64)&v2[-v5] >> 2;
  if ( v4 < result )
    result = (unsigned __int64)std::vector<unsigned int>::erase(a1, &v9, (char *)(v5 + 4 * v4), v2);
  a1[3] = a2;
  v8 = a2 & 0x1F;
  if ( v8 )
  {
    result = (unsigned int)((1 << v8) - 1);
    *(_DWORD *)(*a1 + 4 * v4 - 4) &= result;
  }
  return result;
}
