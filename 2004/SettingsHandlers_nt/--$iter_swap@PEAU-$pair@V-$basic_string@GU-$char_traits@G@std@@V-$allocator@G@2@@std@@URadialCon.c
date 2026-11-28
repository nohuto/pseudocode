/*
 * XREFs of ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@0@Z @ 0x1801AD53C
 * Callers:
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A9CA0 (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     ??$rotate@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@PEAU10@00@Z @ 0x1801AE8E8 (--$rotate@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialContro.c)
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801AE9EC (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800467F0 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx

  if ( (__int64 *)a1 != a2 )
  {
    std::wstring::_Swap_bx((char *)a1, a2);
    v4 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = a2[2];
    result = a2[3];
    a2[2] = v4;
    v6 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = result;
    v7 = a1 + 32;
    a2[3] = v6;
    v8 = a2 + 4;
    if ( (__int64 *)v7 != v8 )
    {
      std::wstring::_Swap_bx((char *)v7, v8);
      v9 = *(_QWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = v8[2];
      result = v8[3];
      v8[2] = v9;
      v10 = *(_QWORD *)(v7 + 24);
      *(_QWORD *)(v7 + 24) = result;
      v8[3] = v10;
    }
    if ( (__int64 *)(v7 + 32) != v8 + 4 )
    {
      std::wstring::_Swap_bx((char *)(v7 + 32), v8 + 4);
      v11 = *(_QWORD *)(v7 + 48);
      *(_QWORD *)(v7 + 48) = v8[6];
      result = v8[7];
      v8[6] = v11;
      v12 = *(_QWORD *)(v7 + 56);
      *(_QWORD *)(v7 + 56) = result;
      v8[7] = v12;
    }
    v13 = v8 + 8;
    v14 = v7 + 64;
    if ( (__int64 *)v14 != v13 )
    {
      std::wstring::_Swap_bx((char *)v14, v13);
      v15 = *(_QWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 16) = v13[2];
      result = v13[3];
      v13[2] = v15;
      v16 = *(_QWORD *)(v14 + 24);
      *(_QWORD *)(v14 + 24) = result;
      v13[3] = v16;
    }
  }
  return result;
}
