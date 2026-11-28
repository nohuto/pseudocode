/*
 * XREFs of ??$iter_swap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800403F4
 * Callers:
 *     std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D4E60 (std--_Unguarded_partition_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x180040440 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::iter_swap<std::wstring *,std::wstring *>(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rcx

  if ( a1 != a2 )
  {
    std::wstring::_Swap_bx(a1, a2);
    v4 = a1[2];
    a1[2] = a2[2];
    result = a2[3];
    a2[2] = v4;
    v6 = a1[3];
    a1[3] = result;
    a2[3] = v6;
  }
  return result;
}
