/*
 * XREFs of ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x180038980
 * Callers:
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180038870 (--$_Traits_find_first_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0.c)
 *     ??$_Traits_find_first_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180038E0C (--$_Traits_find_first_not_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$.c)
 *     ??$_Traits_find_last_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180038F18 (--$_Traits_find_last_not_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$0.c)
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180092690 (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0@.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1801058A4 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011BD0C (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_WChar_traits<wchar_t>::find(_WORD *a1, __int64 a2, _WORD *a3)
{
  if ( !a2 )
    return 0LL;
  while ( *a1 != *a3 )
  {
    if ( a2 == 1 )
      return 0LL;
    --a2;
    ++a1;
  }
  return a1;
}
