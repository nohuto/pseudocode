/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x180189788
 * Callers:
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180184178 (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     memmove_0 @ 0x18002E187 (memmove_0.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_5a588349b35c22fd7d4bd62964cc7d8e__unsigned___int64_unsigned___int64_unsigned___int64_wchar_t_ @ 0x18017B33C (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_18017B33C.c)
 */

_QWORD *__fastcall std::wstring::replace(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4, __int16 a5)
{
  unsigned __int64 v5; // r9
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v10; // rax
  bool v11; // cf
  _WORD *v12; // rbx

  v5 = a1[2];
  if ( v5 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v7 = v5 - a2;
  if ( v5 - a2 >= a3 )
    v7 = a3;
  if ( v7 == 1 )
  {
    v8 = a1;
    if ( a1[3] >= 8uLL )
      v8 = (_QWORD *)*a1;
    *((_WORD *)v8 + a2) = a5;
  }
  else
  {
    if ( v7 <= 1 && 1 - v7 > a1[3] - v5 )
      return std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_5a588349b35c22fd7d4bd62964cc7d8e__unsigned___int64_unsigned___int64_unsigned___int64_wchar_t_(
               a1,
               1 - v7,
               0LL,
               a2,
               v7);
    v10 = a1;
    v11 = a1[3] < 8uLL;
    a1[2] = v5 - v7 + 1;
    if ( !v11 )
      v10 = (_QWORD *)*a1;
    v12 = (_WORD *)v10 + a2;
    memmove_0(v12 + 1, &v12[v7], 2 * (v5 - a2 - v7) + 2);
    *v12 = a5;
  }
  return a1;
}
