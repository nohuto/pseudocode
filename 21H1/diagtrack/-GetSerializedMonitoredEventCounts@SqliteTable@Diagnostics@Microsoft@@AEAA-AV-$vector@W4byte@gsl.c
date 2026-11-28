/*
 * XREFs of ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x18010BD18
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x18010B5A0 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800BA554 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??$_Copy_unchecked@PEBW4byte@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@PEBW4byte@gsl@@0V10@@Z @ 0x1800D8F98 (--$_Copy_unchecked@PEBW4byte@gsl@@V-$back_insert_iterator@V-$vector@W4byte@gsl@@V-$allocator@W4b.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x1800DA2F8 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E70B8 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 **v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE *v9; // rdx
  __int64 v10; // r8
  _BYTE *v11; // rdx
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  _BYTE *v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  int *v19; // [rsp+58h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-18h]
  __int64 v21; // [rsp+68h] [rbp-10h]
  __int64 v22; // [rsp+A0h] [rbp+28h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+30h]
  int v24; // [rsp+B0h] [rbp+38h] BYREF
  char v25; // [rsp+B4h] [rbp+3Ch] BYREF
  __int64 *v26; // [rsp+B8h] [rbp+40h] BYREF

  v23 = a2;
  v22 = a1;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( *(_QWORD *)(a3 + 8) )
  {
    v4 = *(__int64 ***)a3;
    v5 = **(__int64 ***)a3;
    v26 = v5;
    while ( v5 != (__int64 *)v4 )
    {
      v6 = (__int64)(v5 + 4);
      v24 = *((_DWORD *)v5 + 12) + 1;
      v18 = 4LL;
      v19 = &v24;
      std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        &v13,
        &v24,
        &v25,
        a2);
      v9 = (_BYTE *)(v6 + 32);
      v20 = 4LL;
      v21 = v6 + 32;
      if ( v6 == -32
        || (std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
              &v14,
              v9,
              (_BYTE *)(v6 + 36),
              a2),
            gslp::container_to_bytes<std::string>(&v16, v6, v10),
            v16 < 0) )
      {
        _o_terminate(v7, v9, v8);
        __debugbreak();
        JUMPOUT(0x18010BE34LL);
      }
      std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        &v15,
        v17,
        &v17[v16],
        a2);
      LOBYTE(v22) = 0;
      v11 = *(_BYTE **)(a2 + 8);
      if ( *(_BYTE **)(a2 + 16) == v11 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((const void **)a2, v11, &v22);
      }
      else
      {
        *v11 = 0;
        ++*(_QWORD *)(a2 + 8);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v26);
      v5 = v26;
    }
  }
  return a2;
}
