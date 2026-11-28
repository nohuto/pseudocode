/*
 * XREFs of ?ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025B230
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180128384 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?erase@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@0@Z @ 0x180150D38 (-erase@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA-AV-$_V.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180259094 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___ @ 0x18025A2D0 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CHX_MTF_DS_ea_18025A2D0.c)
 */

void __fastcall CHX_MTF_DS::UDPEngine::ProcessEntries(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2[1];
  if ( *a2 != v2 )
  {
    std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___(
      &v8,
      *a2,
      v2);
    std::vector<CHX_MTF_DS::UDPEntry>::erase(
      (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **)a2,
      &v8,
      v8,
      a2[1]);
    std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___(
      *a2,
      a2[1],
      (a2[1] - *a2) / 120,
      0);
    v4 = a2[1];
    if ( *a2 != v4 )
    {
      v5 = *a2;
      v6 = *a2 + 120;
      if ( v6 != v4 )
      {
        while ( 1 )
        {
          v7 = v6 + 120;
          if ( !(unsigned int)std::wstring::compare(v5 + 64, (_QWORD *)(v6 + 64)) )
            break;
          v5 = v6;
          v6 += 120LL;
          if ( v7 == v4 )
            goto LABEL_12;
        }
        while ( v7 != v4 )
        {
          if ( (unsigned int)std::wstring::compare(v5 + 64, (_QWORD *)(v7 + 64)) )
          {
            v5 += 120LL;
            CHX_MTF_DS::UDPEntry::operator=(v5, v7);
          }
          v7 += 120LL;
        }
        v4 = v5 + 120;
      }
    }
LABEL_12:
    std::vector<CHX_MTF_DS::UDPEntry>::erase(
      (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **)a2,
      &v8,
      v4,
      a2[1]);
  }
}
