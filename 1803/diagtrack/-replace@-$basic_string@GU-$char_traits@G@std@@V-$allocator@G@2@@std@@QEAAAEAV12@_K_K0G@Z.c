/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_K0G@Z @ 0x18013897C
 * Callers:
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180134A58 (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_2a17a157b0bca63ab5b5d90db8ec6002__unsigned___int64_unsigned___int64_unsigned___int64_unsigned_short_ @ 0x18012E29C (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_18012E29C.c)
 */

char **__fastcall std::wstring::replace(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4, __int16 a5)
{
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  char *v9; // rcx
  char *v11; // rax
  bool v12; // cf
  char *v13; // rbx

  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v8 = v7 - a2;
  if ( v7 - a2 < a3 )
    a3 = v7 - a2;
  if ( a3 == 1 )
  {
    v9 = (char *)a1;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      v9 = *(char **)a1;
    *(_WORD *)&v9[2 * a2] = a5;
  }
  else
  {
    if ( a3 <= 1 && 1 - a3 > *(_QWORD *)(a1 + 24) - v7 )
    {
      LOBYTE(v8) = 0;
      return std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_2a17a157b0bca63ab5b5d90db8ec6002__unsigned___int64_unsigned___int64_unsigned___int64_unsigned_short_(
               (char **)a1,
               1 - a3,
               v8,
               a2,
               a3);
    }
    v11 = (char *)a1;
    v12 = *(_QWORD *)(a1 + 24) < 8uLL;
    *(_QWORD *)(a1 + 16) = v7 - a3 + 1;
    if ( !v12 )
      v11 = *(char **)a1;
    v13 = &v11[2 * a2];
    memmove(v13 + 2, &v13[2 * a3], 2 * (v8 - a3) + 2);
    *(_WORD *)v13 = a5;
  }
  return (char **)a1;
}
