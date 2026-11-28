/*
 * XREFs of ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180045D88
 * Callers:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180041884 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180052120 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?rfind@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18019C790 (-rfind@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1801AF864 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1958 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C19D8 (--$-9_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1801D151C (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_WChar_traits<wchar_t>::compare(char *a1, char *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int16 v4; // r9
  signed __int64 v5; // rcx
  bool v6; // cc
  unsigned __int16 v7; // r9

  result = 0LL;
  if ( a3 )
  {
    v4 = *(_WORD *)a1;
    if ( *(_WORD *)a1 < *(_WORD *)a2 )
    {
      return 0xFFFFFFFFLL;
    }
    else
    {
      v5 = a1 - a2;
      v6 = v4 <= *(_WORD *)a2;
      while ( v6 )
      {
        if ( a3 == 1 )
          return result;
        a2 += 2;
        --a3;
        v7 = *(_WORD *)&a2[v5];
        v6 = v7 <= *(_WORD *)a2;
        if ( v7 < *(_WORD *)a2 )
          return 0xFFFFFFFFLL;
      }
      return 1LL;
    }
  }
  return result;
}
