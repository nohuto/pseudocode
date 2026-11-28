/*
 * XREFs of ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x180056718
 * Callers:
 *     ??$copy@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0V10@@Z @ 0x180058704 (--$copy@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@V-$back_insert_iter.c)
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x18005ACEC (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180124F04 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18012513C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18005C32C (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x18005C488 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 */

char *__fastcall std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(
        const void **a1,
        _BYTE *a2,
        _BYTE *a3)
{
  signed __int64 v6; // rsi
  signed __int64 v7; // rax
  signed __int64 v8; // r12
  const struct std::nothrow_t *v9; // r15
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  _BYTE *v12; // r8
  _BYTE *v13; // rdx
  char *v14; // rcx
  size_t v15; // r8
  char *result; // rax
  void *v17; // [rsp+68h] [rbp+10h]

  v6 = a2 - (_BYTE *)*a1;
  v7 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (const struct std::nothrow_t *)std::vector<enum gsl::byte>::_Calculate_growth(a1, v7 + 1);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>((size_t)v9);
  v11 = v10;
  v17 = v10;
  try
  {
    *((_BYTE *)v10 + v6) = *a3;
    v12 = a1[1];
    v13 = *a1;
    v14 = (char *)v10;
    if ( a2 == v12 )
    {
      v15 = v12 - v13;
    }
    else
    {
      memmove_0(v10, v13, a2 - (_BYTE *)*a1);
      v14 = (char *)v11 + v6 + 1;
      v15 = (_BYTE *)a1[1] - a2;
      v13 = a2;
    }
    memmove_0(v14, v13, v15);
    std::vector<enum gsl::byte>::_Change_array(a1, v11, v8, v9, -2LL);
    result = (char *)*a1 + v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v17, v9);
    throw;
  }
  return result;
}
