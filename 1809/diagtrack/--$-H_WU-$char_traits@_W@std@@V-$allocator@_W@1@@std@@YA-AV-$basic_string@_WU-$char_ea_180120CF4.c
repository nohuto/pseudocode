/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x180120CF4
 * Callers:
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801260B4 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_51c4cb9729979bd953fe6d1bff5c73b0__unsigned___int64_unsigned___int64_wchar_t_ @ 0x180121334 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_180121334.c)
 */

__int64 __fastcall std::operator+<wchar_t>(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // r8
  bool v6; // cf
  _WORD *v7; // rsi

  v3 = a3;
  v5 = a3[2];
  if ( v3[3] == v5 )
  {
    v3 = (_QWORD *)std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_51c4cb9729979bd953fe6d1bff5c73b0__unsigned___int64_unsigned___int64_wchar_t_(v3);
  }
  else
  {
    v6 = v3[3] < 8uLL;
    v3[2] = v5 + 1;
    v7 = v3;
    if ( !v6 )
      v7 = (_WORD *)*v3;
    memmove_0(v7 + 1, v7, 2 * v5 + 2);
    *v7 = 91;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v3;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v3 + 1);
  v3[2] = 0LL;
  v3[3] = 7LL;
  *(_WORD *)v3 = 0;
  return a1;
}
