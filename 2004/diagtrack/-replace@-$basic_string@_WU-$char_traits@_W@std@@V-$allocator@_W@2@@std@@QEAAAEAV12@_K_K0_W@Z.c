/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x180211A80
 * Callers:
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18020F644 (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x18008C3B4 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K22_W@Z @ 0x180208FF0 (--$_Reallocate_grow_by@V_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K_K_K_W@-$basic_string@_WU-$.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

char **__fastcall std::wstring::replace(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4, __int16 a5)
{
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  char *v10; // rcx
  char *v12; // rax
  bool v13; // cf
  char *v14; // rbx

  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(a1, a2);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = v8 - a2;
  if ( v8 - a2 >= a3 )
    v9 = a3;
  if ( v9 == 1 )
  {
    v10 = (char *)a1;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      v10 = *(char **)a1;
    *(_WORD *)&v10[2 * a2] = a5;
  }
  else
  {
    if ( v9 <= 1 && 1 - v9 > *(_QWORD *)(a1 + 24) - v8 )
      return std::wstring::_Reallocate_grow_by<_lambda_5a588349b35c22fd7d4bd62964cc7d8e_,unsigned __int64,unsigned __int64,unsigned __int64,wchar_t>(
               (char **)a1,
               1 - v9,
               0LL,
               a2,
               v9);
    v12 = (char *)a1;
    v13 = *(_QWORD *)(a1 + 24) < 8uLL;
    *(_QWORD *)(a1 + 16) = v8 - v9 + 1;
    if ( !v13 )
      v12 = *(char **)a1;
    v14 = &v12[2 * a2];
    memmove_0(v14 + 2, &v14[2 * v9], 2 * (v8 - a2 - v9) + 2);
    *(_WORD *)v14 = a5;
  }
  return (char **)a1;
}
