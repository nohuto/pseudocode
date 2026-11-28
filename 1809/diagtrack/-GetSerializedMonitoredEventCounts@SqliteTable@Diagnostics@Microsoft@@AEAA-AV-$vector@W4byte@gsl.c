/*
 * XREFs of ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x18005ACEC
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x18005B710 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x180056718 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800586A4 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??$copy@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0V10@@Z @ 0x180058704 (--$copy@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@V-$back_insert_iter.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  _BYTE *v8; // rdx
  __int128 v10; // [rsp+30h] [rbp-99h] BYREF
  __int128 v11; // [rsp+40h] [rbp-89h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-79h] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v14[2]; // [rsp+70h] [rbp-59h] BYREF
  __int128 v15; // [rsp+80h] [rbp-49h]
  __int128 v16; // [rsp+90h] [rbp-39h]
  __int128 v17; // [rsp+A0h] [rbp-29h]
  __int128 v18; // [rsp+B0h] [rbp-19h]
  __int128 v19; // [rsp+C0h] [rbp-9h]
  __int128 v20; // [rsp+D0h] [rbp+7h]
  __int64 v21; // [rsp+E0h] [rbp+17h]
  __int64 v22; // [rsp+E8h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+F0h] [rbp+27h] BYREF
  _QWORD v24[5]; // [rsp+F8h] [rbp+2Fh] BYREF
  __int64 v25; // [rsp+130h] [rbp+67h] BYREF
  __int64 v26; // [rsp+138h] [rbp+6Fh]
  int v27; // [rsp+140h] [rbp+77h] BYREF
  __int64 v28; // [rsp+148h] [rbp+7Fh] BYREF

  v26 = a2;
  v25 = a1;
  v21 = -2LL;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( *(_QWORD *)(a3 + 8) )
  {
    v4 = *(__int64 **)a3;
    v5 = **(_QWORD **)a3;
    v28 = v5;
    while ( (__int64 *)v5 != v4 )
    {
      v6 = (_QWORD *)(v5 + 32);
      v27 = *(_DWORD *)(v5 + 48) + 1;
      v12[0] = 4LL;
      v12[1] = &v27;
      *(_QWORD *)&v15 = v12;
      *((_QWORD *)&v15 + 1) = 4LL;
      v10 = v15;
      v16 = (unsigned __int64)v12;
      v11 = (unsigned __int64)v12;
      std::copy<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        &v22,
        &v11,
        &v10,
        a2);
      v13[0] = 4LL;
      v13[1] = v6 + 4;
      if ( v6 == (_QWORD *)-32LL )
      {
        _o_terminate(v7);
        __debugbreak();
      }
      *(_QWORD *)&v17 = v13;
      *((_QWORD *)&v17 + 1) = 4LL;
      v11 = v17;
      v18 = (unsigned __int64)v13;
      v10 = (unsigned __int64)v13;
      std::copy<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        &v23,
        &v10,
        &v11,
        a2);
      gslp::container_to_bytes<std::string>(v14, v6);
      *(_QWORD *)&v19 = v14;
      *((_QWORD *)&v19 + 1) = v14[0];
      v11 = v19;
      v20 = (unsigned __int64)v14;
      v10 = (unsigned __int64)v14;
      std::copy<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        v24,
        &v10,
        &v11,
        a2);
      LOBYTE(v25) = 0;
      v8 = *(_BYTE **)(a2 + 8);
      if ( *(_BYTE **)(a2 + 16) == v8 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((const void **)a2, v8, &v25);
      }
      else
      {
        *v8 = 0;
        ++*(_QWORD *)(a2 + 8);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v28);
      v5 = v28;
    }
  }
  return a2;
}
