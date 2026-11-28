/*
 * XREFs of ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x180065C98
 * Callers:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180065BB8 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     _std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Copy_::_1_::catch$1 @ 0x1800DD897 (_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsigned_short.c)
 *     ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x180202910 (-overflow@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@MEAAGG@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x180409A0C (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7B98 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void *__fastcall std::_Allocate<unsigned short>(unsigned __int64 a1)
{
  void *result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( a1 > 0x7FFFFFFFFFFFFFFFLL || (result = operator new(2 * a1)) == 0LL )
      std::_Xbad_alloc();
  }
  return result;
}
