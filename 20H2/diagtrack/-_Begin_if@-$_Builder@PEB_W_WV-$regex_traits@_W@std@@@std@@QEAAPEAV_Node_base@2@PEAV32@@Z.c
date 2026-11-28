/*
 * XREFs of ?_Begin_if@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x18001551C
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180015460 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180015FDC (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 */

_DWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_if(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rsi
  __int64 v5; // rdx
  _DWORD *result; // rax
  _DWORD *v7; // [rsp+38h] [rbp+10h]

  v4 = operator new(0x20uLL);
  v4[3] = 0;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  v4[2] = 17;
  *(_QWORD *)v4 = &std::_Node_endif::`vftable';
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1, v4);
  v7 = operator new(0x30uLL);
  v7[3] = 0;
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
  v7[2] = 16;
  *(_QWORD *)v7 = &std::_Node_if::`vftable';
  *((_QWORD *)v7 + 4) = v4;
  v5 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(*(_QWORD *)(v5 + 24) + 16LL) = v7;
  *((_QWORD *)v7 + 3) = *(_QWORD *)(v5 + 24);
  result = v4;
  *(_QWORD *)(v5 + 24) = v7;
  *((_QWORD *)v7 + 2) = v5;
  return result;
}
