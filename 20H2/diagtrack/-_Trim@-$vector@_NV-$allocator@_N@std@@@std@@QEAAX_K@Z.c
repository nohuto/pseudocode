/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x180016A04
 * Callers:
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x180015230 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1802112C8 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<bool>::_Trim(__int64 *a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r9
  char v4; // r8
  __int64 v5; // rdx

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<bool> too long");
  result = *a1;
  v3 = (a2 + 31) >> 5;
  if ( v3 < (a1[1] - *a1) >> 2 )
    a1[1] = result + 4 * v3;
  a1[3] = a2;
  v4 = a2 & 0x1F;
  if ( (a2 & 0x1F) != 0 )
  {
    v5 = result;
    result = (unsigned int)((1 << v4) - 1);
    *(_DWORD *)(v5 + 4 * v3 - 4) &= result;
  }
  return result;
}
