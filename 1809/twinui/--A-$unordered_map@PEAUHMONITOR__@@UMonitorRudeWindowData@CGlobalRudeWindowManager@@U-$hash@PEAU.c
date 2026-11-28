/*
 * XREFs of ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x180097A60
 * Callers:
 *     _lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator() @ 0x180097550 (_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_--operator().c)
 *     _lambda_0ae0a8df355d58ae2eb95fe32f873786_::operator() @ 0x1800979D8 (_lambda_0ae0a8df355d58ae2eb95fe32f873786_--operator().c)
 * Callees:
 *     ??$insert@U?$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@@Z @ 0x1800973B8 (--$insert@U-$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@-$_Has.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@AEBQEAUHMONITOR__@@@Z @ 0x180097AE8 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowMan.c)
 */

__int64 *__fastcall std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  __int64 *v11; // [rsp+70h] [rbp+10h] BYREF

  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
    a1,
    &v11,
    a2);
  v4 = v11;
  if ( v11 == *a1 )
  {
    memset(v7, 0, sizeof(v7));
    v5 = *a2;
    v9 = 0LL;
    v8 = v5;
    v10 = 0LL;
    v4 = *(__int64 **)std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::insert<std::pair<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>>(
                        a1,
                        (__int64)v7,
                        (__int64)&v8);
  }
  return v4 + 3;
}
