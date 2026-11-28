/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@AEBQEAUHMONITOR__@@@Z @ 0x18009EB08
 * Callers:
 *     _lambda_39e38249e29d251299260812f130a1e7_::operator() @ 0x18009706C (_lambda_39e38249e29d251299260812f130a1e7_--operator().c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x18009EA90 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@_K@Z @ 0x18009EBA4 (-_End@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V.c)
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800A1014 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v7; // r11
  _QWORD *v8; // rax
  __int64 v9; // r10
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1[5];
  v7 = v3 & std::_Hash_seq(a3, 8uLL);
  if ( a1[6] <= v7 )
    v7 += -1LL - (v3 >> 1);
  do
  {
    v8 = (_QWORD *)std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_End(
                     a1,
                     &v11,
                     v7);
    if ( v9 == *v8 )
    {
      *a2 = *a1;
      return a2;
    }
  }
  while ( *(_QWORD *)(v9 + 16) != *(_QWORD *)a3 );
  *a2 = v9;
  return a2;
}
