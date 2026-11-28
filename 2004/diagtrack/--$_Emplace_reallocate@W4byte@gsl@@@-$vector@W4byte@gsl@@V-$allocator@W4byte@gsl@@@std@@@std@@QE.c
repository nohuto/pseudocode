/*
 * XREFs of ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x1800C8048
 * Callers:
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800C73D0 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180105BC8 (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 *     ?push_back@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX$$QEAW4byte@gsl@@@Z @ 0x18013596C (-push_back@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX$$QEAW4byte@gsl@@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180027DB4 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x1800C6C40 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

char *__fastcall std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(
        const void **a1,
        _BYTE *a2,
        _BYTE *a3)
{
  signed __int64 v6; // r15
  signed __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  const struct std::nothrow_t *v11; // rbx
  _QWORD *v12; // rsi
  _BYTE *v13; // r8
  _BYTE *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8

  v6 = a2 - (_BYTE *)*a1;
  v7 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  v10 = v9 >> 1;
  if ( v9 > 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = (const struct std::nothrow_t *)v8;
  }
  else
  {
    v11 = (const struct std::nothrow_t *)(v10 + v9);
    if ( v10 + v9 < v8 )
      v11 = (const struct std::nothrow_t *)v8;
  }
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>((size_t)v11);
  *((_BYTE *)v12 + v6) = *a3;
  v13 = a1[1];
  v14 = *a1;
  v15 = (char *)v12;
  if ( a2 == v13 )
  {
    v16 = v13 - v14;
  }
  else
  {
    try
    {
      memmove_0(v12, v14, a2 - (_BYTE *)*a1);
      v15 = (char *)v12 + v6 + 1;
      v16 = (_BYTE *)a1[1] - a2;
      v14 = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>((char *)v12, v11);
      throw;
    }
  }
  memmove_0(v15, v14, v16);
  std::vector<enum gsl::byte>::_Change_array((__int64)a1, (__int64)v12, v8, (__int64)v11);
  return (char *)*a1 + v6;
}
