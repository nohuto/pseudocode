/*
 * XREFs of ?Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18005B3BC
 * Callers:
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18004DDD0 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResul.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180050580 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$_Assign_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@0Uforward_iterator_tag@1@@Z @ 0x1800560B0 (--$_Assign_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18005AA74 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 *     ?_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18005C600 (-_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::Read(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::SqliteStatement *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // esi
  _BYTE *v9; // rax
  size_t v10; // rdi
  size_t v11; // r8
  _BYTE *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 *DeserializedMonitoredEventMap; // r15
  __int64 *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  char *v20; // rdi
  __int64 v21; // r8
  unsigned int v22; // eax
  char v23; // al
  __int128 v25; // [rsp+30h] [rbp-20h] BYREF
  __int128 v26; // [rsp+40h] [rbp-10h] BYREF
  __int16 v27; // [rsp+88h] [rbp+38h] BYREF

  v5 = *(Microsoft::Diagnostics::SqliteStatement **)(a1 + 40);
  Microsoft::Diagnostics::SqliteStatement::Bind(v5);
  v6 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(v6 + 8) = 0;
  v7 = sqlite3_step(*(_QWORD *)v6);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x87AF0000;
  if ( v8 != -2018574236 )
    goto LABEL_14;
  *(_DWORD *)(a3 + 112) = sqlite3_column_int(**(_QWORD **)(a1 + 40), 0LL);
  *(_BYTE *)a3 = (unsigned int)sqlite3_column_int(**(_QWORD **)(a1 + 40), 1LL) != 0;
  v9 = (_BYTE *)sqlite3_column_text(**(_QWORD **)(a1 + 40), 2LL);
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( v9[v11] );
  std::string::assign((void **)(a3 + 8), v9, v11);
  v12 = (_BYTE *)sqlite3_column_text(**(_QWORD **)(a1 + 40), 3LL);
  do
    ++v10;
  while ( v12[v10] );
  std::string::assign((void **)(a3 + 40), v12, v10);
  v13 = (int)sqlite3_column_bytes(**(_QWORD **)(a1 + 40), 4LL);
  v14 = sqlite3_column_blob(**(_QWORD **)(a1 + 40), 4LL);
  *(_QWORD *)&v25 = v13;
  if ( (int)v13 >= 0 )
  {
    *((_QWORD *)&v25 + 1) = v14;
    if ( v14 || !(_DWORD)v13 )
    {
      v26 = v25;
      DeserializedMonitoredEventMap = Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
                                        v15,
                                        (__int64 *)&v25,
                                        (unsigned int *)&v26);
      v17 = (__int64 *)(a3 + 72);
      if ( (__int64 *)(a3 + 72) != DeserializedMonitoredEventMap )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear((_QWORD *)(a3 + 72));
        v18 = *v17;
        *v17 = *DeserializedMonitoredEventMap;
        *DeserializedMonitoredEventMap = v18;
        v19 = *(_QWORD *)(a3 + 80);
        *(_QWORD *)(a3 + 80) = DeserializedMonitoredEventMap[1];
        DeserializedMonitoredEventMap[1] = v19;
      }
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear(&v25);
      std::_Deallocate<16,0>((void *)v25, (const struct std::nothrow_t *)0x48);
      v20 = (char *)sqlite3_column_blob(**(_QWORD **)(a1 + 40), 5LL);
      v21 = (__int64)&v20[(int)sqlite3_column_bytes(**(_QWORD **)(a1 + 40), 5LL)];
      std::vector<enum gsl::byte>::_Assign_range<enum gsl::byte const *>((void **)(a3 + 88), v20, v21);
      *(_DWORD *)(a3 + 116) = sqlite3_column_int(**(_QWORD **)(a1 + 40), 6LL);
      *(_QWORD *)(a3 + 120) = sqlite3_column_int64(**(_QWORD **)(a1 + 40), 7LL);
      v22 = sqlite3_column_int(**(_QWORD **)(a1 + 40), 8LL);
      v23 = *(_BYTE *)Microsoft::Diagnostics::StorageBufferType::_from_integral(&v27, v22);
      LOBYTE(v27) = 1;
      HIBYTE(v27) = v23;
      *(_WORD *)(a3 + 128) = v27;
      *(_DWORD *)(a3 + 132) = sqlite3_column_int(**(_QWORD **)(a1 + 40), 11LL);
LABEL_14:
      *((_DWORD *)v5 + 2) = 0;
      sqlite3_reset(*(_QWORD *)v5);
      return v8;
    }
  }
  _o_terminate(v15);
  return Microsoft::Diagnostics::SqliteTable::Read_::_1_::dtor_0();
}
