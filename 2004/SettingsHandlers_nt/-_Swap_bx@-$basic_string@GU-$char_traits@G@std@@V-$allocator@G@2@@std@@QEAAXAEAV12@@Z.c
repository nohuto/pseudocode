/*
 * XREFs of ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800467F0
 * Callers:
 *     ??$_Rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00Urandom_access_iterator_tag@0@@Z @ 0x180046614 (--$_Rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 *     ??$iter_swap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800467A4 (--$iter_swap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@@std@@YAXPE.c)
 *     std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D6B00 (std--_Unguarded_partition_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 *     std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800DABD4 (std--_Med3_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@0@Z @ 0x1801AD53C (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@0@Z @ 0x1801AD638 (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st_ea_1801AD638.c)
 * Callees:
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 */

__int64 __fastcall std::wstring::_Swap_bx(char *Src, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  signed __int64 v8; // rdi
  __int16 v9; // cx
  __int64 v10; // rsi

  v3 = (__int64 *)Src;
  if ( *((_QWORD *)Src + 3) < 8uLL )
  {
    if ( (unsigned __int64)a2[3] >= 8 )
    {
      v10 = *a2;
      if ( *((_QWORD *)Src + 2) != -1LL )
        result = (__int64)memcpy_0(a2, Src, 2 * (*((_QWORD *)Src + 2) + 1LL));
      *v3 = v10;
    }
    else if ( Src != (char *)a2 )
    {
      result = (__int64)(Src + 16);
      v6 = 0LL;
      v7 = Src + 16 >= Src ? 8 : 0;
      if ( Src <= Src + 16 )
      {
        v8 = (char *)a2 - Src;
        do
        {
          result = *(unsigned __int16 *)((char *)v3 + v8);
          ++v6;
          v9 = *(_WORD *)v3;
          *(_WORD *)v3 = result;
          *(_WORD *)((char *)v3 + v8) = v9;
          v3 = (__int64 *)((char *)v3 + 2);
        }
        while ( v6 != v7 );
      }
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    if ( (unsigned __int64)a2[3] < 8 )
    {
      if ( a2[2] != -1 )
        result = (__int64)memcpy_0(Src, a2, 2 * (a2[2] + 1));
    }
    else
    {
      result = *a2;
      *(_QWORD *)Src = *a2;
    }
    *a2 = v4;
  }
  return result;
}
