/*
 * XREFs of ?Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x180048D20
 * Callers:
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18003E2E0 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResul.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18002D2D8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18003F910 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 *     ??$_Assign_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1800448C4 (--$_Assign_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x1800473DC (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@PEBEJ@Z @ 0x180048458 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 *     ?_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180049E18 (-_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::Read(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::SqliteStatement *v5; // rbx
  int v6; // eax
  unsigned int v7; // esi
  _BYTE *v8; // rax
  size_t v9; // rdi
  size_t v10; // r8
  _BYTE *v11; // rax
  unsigned int v12; // edi
  const unsigned __int8 *v13; // rax
  __int64 v14; // rcx
  __int64 *DeserializedMonitoredEventMap; // r14
  __int64 *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *v19; // rdi
  int v20; // eax
  unsigned int v21; // eax
  char v22; // dl
  void *v24[8]; // [rsp+28h] [rbp-40h] BYREF
  __int16 v25; // [rsp+78h] [rbp+10h] BYREF

  v5 = *(Microsoft::Diagnostics::SqliteStatement **)(a1 + 40);
  Microsoft::Diagnostics::SqliteStatement::Bind(v5);
  v6 = sqlite3_step(**(_QWORD **)(a1 + 40));
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x87AF0000;
  if ( v7 == -2018574236 )
  {
    *(_DWORD *)(a3 + 112) = sqlite3_column_int(**(_QWORD **)(a1 + 40), 0LL);
    *(_BYTE *)a3 = (unsigned int)sqlite3_column_int(**(_QWORD **)(a1 + 40), 1LL) != 0;
    v8 = (_BYTE *)sqlite3_column_text(**(_QWORD **)(a1 + 40), 2LL);
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( v8[v10] );
    std::string::assign((void **)(a3 + 8), v8, v10);
    v11 = (_BYTE *)sqlite3_column_text(**(_QWORD **)(a1 + 40), 3LL);
    do
      ++v9;
    while ( v11[v9] );
    std::string::assign((void **)(a3 + 40), v11, v9);
    v12 = sqlite3_column_bytes(**(_QWORD **)(a1 + 40), 4LL);
    v13 = (const unsigned __int8 *)sqlite3_column_blob(**(_QWORD **)(a1 + 40), 4LL);
    DeserializedMonitoredEventMap = (__int64 *)Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
                                                 v14,
                                                 (__int64)v24,
                                                 v13,
                                                 v12);
    v16 = (__int64 *)(a3 + 72);
    if ( (__int64 *)(a3 + 72) != DeserializedMonitoredEventMap )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear((_QWORD *)(a3 + 72));
      v17 = *v16;
      *v16 = *DeserializedMonitoredEventMap;
      *DeserializedMonitoredEventMap = v17;
      v18 = *(_QWORD *)(a3 + 80);
      *(_QWORD *)(a3 + 80) = DeserializedMonitoredEventMap[1];
      DeserializedMonitoredEventMap[1] = v18;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear(v24);
    std::_Deallocate((char *)v24[0], 1uLL, 0x48uLL);
    v19 = (char *)sqlite3_column_blob(**(_QWORD **)(a1 + 40), 5LL);
    v20 = sqlite3_column_bytes(**(_QWORD **)(a1 + 40), 5LL);
    std::vector<unsigned char>::_Assign_range<unsigned char const *>(a3 + 88, v19, (__int64)&v19[v20]);
    *(_DWORD *)(a3 + 116) = sqlite3_column_int(**(_QWORD **)(a1 + 40), 6LL);
    *(_QWORD *)(a3 + 120) = sqlite3_column_int64(**(_QWORD **)(a1 + 40), 7LL);
    v21 = sqlite3_column_int(**(_QWORD **)(a1 + 40), 8LL);
    v22 = *(_BYTE *)Microsoft::Diagnostics::StorageBufferType::_from_integral(&v25, v21);
    LOBYTE(v25) = 1;
    HIBYTE(v25) = v22;
    *(_WORD *)(a3 + 128) = v25;
  }
  sqlite3_reset(*(_QWORD *)v5);
  return v7;
}
