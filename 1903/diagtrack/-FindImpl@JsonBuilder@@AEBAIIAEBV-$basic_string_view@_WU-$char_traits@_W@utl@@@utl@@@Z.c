/*
 * XREFs of ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F79EC
 * Callers:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x1800AE888 (--$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 *     ??$Find@PEB_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x1800F72E8 (--$Find@PEB_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEBQEB_W.c)
 *     ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1800F84A8 (-CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F8A0C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1801AD1A0 (--$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@ut.c)
 *     ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x1801AD20C (--$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$char_tra.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801ADAB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801D0DB0 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0A.c)
 * Callees:
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1B08 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 */

__int64 __fastcall JsonBuilder::FindImpl(__int64 *a1, unsigned int a2, __int128 *a3)
{
  unsigned int v3; // esi
  __int64 v5; // rbx
  int v6; // r14d
  __int64 v7; // rax
  unsigned int i; // edi
  __int128 v10; // [rsp+20h] [rbp-48h]
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v5 = *a1;
    if ( *(_BYTE *)(*a1 + 4LL * a2 + 7) >= 0xFEu )
    {
      v6 = *(_DWORD *)(v5 + 4LL * a2 + 8);
      v7 = a2 + ((2 * (*(_DWORD *)(v5 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v7 != v6 )
      {
        for ( i = *(_DWORD *)(v5 + 4 * v7); ; i = *(_DWORD *)(v5 + 4LL * i) )
        {
          if ( *(_BYTE *)(v5 + 4LL * i + 7) != 0xFD )
          {
            *(_QWORD *)&v10 = v5 + 12 + 4LL * i;
            *((_QWORD *)&v10 + 1) = *(_DWORD *)(v5 + 4LL * i + 4) & 0xFFFFFF;
            v11 = *a3;
            v12 = v10;
            if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v12, (__int64)&v11) )
              break;
          }
          if ( i == v6 )
            return v3;
        }
        return i;
      }
    }
  }
  return v3;
}
