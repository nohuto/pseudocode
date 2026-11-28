/*
 * XREFs of ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x18009D3D8
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x18009CC84 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 * Callees:
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x18009BED8 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009DD68 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A05E8 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??$_Copy_unchecked@PEBW4byte@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@PEBW4byte@gsl@@0V10@@Z @ 0x1800C8658 (--$_Copy_unchecked@PEBW4byte@gsl@@V-$back_insert_iterator@V-$vector@W4byte@gsl@@V-$allocator@W4b.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(
        __int64 a1,
        __int64 a2,
        __int64 **a3)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  _BYTE *v10; // rdx
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+20h] [rbp-58h]
  _BYTE v15[8]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v16[8]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-30h]
  __int64 v20; // [rsp+50h] [rbp-28h]
  int *v21; // [rsp+58h] [rbp-20h]
  __int64 v22; // [rsp+60h] [rbp-18h]
  __int64 v23; // [rsp+68h] [rbp-10h]
  __int64 v24; // [rsp+A0h] [rbp+28h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+30h]
  int v26; // [rsp+B0h] [rbp+38h] BYREF
  char v27; // [rsp+B4h] [rbp+3Ch] BYREF
  __int64 v28; // [rsp+B8h] [rbp+40h] BYREF

  v25 = a2;
  v24 = a1;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v12 = 1;
  if ( a3[1] )
  {
    v4 = *a3;
    v5 = **a3;
    v28 = v5;
    while ( (__int64 *)v5 != v4 )
    {
      v6 = v5 + 32;
      v26 = *(_DWORD *)(v5 + 48) + 1;
      v20 = 4LL;
      v21 = &v26;
      std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        v15,
        &v26,
        &v27,
        a2,
        v12);
      v9 = v6 + 32;
      v22 = 4LL;
      v23 = v6 + 32;
      if ( v6 == -32
        || (std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
              v16,
              v9,
              v6 + 36,
              a2,
              v13),
            gslp::container_to_bytes<std::string>(&v18, v6),
            v18 < 0) )
      {
        _o_terminate(v7, v9, v8);
        __debugbreak();
        JUMPOUT(0x18009D4F4LL);
      }
      std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        v17,
        v19,
        v19 + v18,
        a2,
        v14);
      LOBYTE(v24) = 0;
      v10 = *(_BYTE **)(a2 + 8);
      if ( *(_BYTE **)(a2 + 16) == v10 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((const void **)a2, v10, &v24);
      }
      else
      {
        *v10 = 0;
        ++*(_QWORD *)(a2 + 8);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v28);
      v5 = v28;
    }
  }
  return a2;
}
