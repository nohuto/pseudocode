/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x1800F52A8
 * Callers:
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800F808C (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_9a2017f333e4665a2f587aa8c7c709b8__unsigned___int64_unsigned___int64_unsigned_short_ @ 0x1800F5348 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_1800F5348.c)
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // r8
  bool v6; // cf
  _WORD *v7; // rsi

  v3 = a3;
  v5 = a3[2];
  if ( v3[3] == v5 )
  {
    v3 = (_QWORD *)std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_9a2017f333e4665a2f587aa8c7c709b8__unsigned___int64_unsigned___int64_unsigned_short_(v3);
  }
  else
  {
    v6 = v3[3] < 8uLL;
    v3[2] = v5 + 1;
    v7 = v3;
    if ( !v6 )
      v7 = (_WORD *)*v3;
    memmove(v7 + 1, v7, 2 * v5 + 2);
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
