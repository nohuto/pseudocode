/*
 * XREFs of ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180014AAC
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800149F8 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800130C8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180015460 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800165D4 (-_End_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_Begin_capture_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z @ 0x18001665C (-_Begin_capture_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z.c)
 */

int __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_capture_group(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  char v5; // dl
  int result; // eax

  v2 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_capture_group(
         a1 + 64,
         (unsigned int)++*(_DWORD *)(a1 + 24));
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(a1);
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(a1 + 64, v2);
  std::vector<bool>::resize((__int64 *)(a1 + 32), (unsigned int)(*(_DWORD *)(a1 + 24) + 1));
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(unsigned int *)(v2 + 32);
  v5 = v4 & 0x1F;
  v4 >>= 5;
  result = *(_DWORD *)(v3 + 4 * v4) | (1 << v5);
  *(_DWORD *)(v3 + 4 * v4) = result;
  return result;
}
