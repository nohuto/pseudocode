/*
 * XREFs of ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18005A6C0
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x18004D910 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180055428 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180055A84 (-erase@-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@st.c)
 *     ??$emplace@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@23@@?$_Tree@V?$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@U?$less@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@std@@@std@@@std@@_N@1@$$QEAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@$$QEAW4_enumerated@TriggerPersistence@45@@Z @ 0x180058790 (--$emplace@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@23@@-$_.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059514 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x18005B710 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800704E0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180070570 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800710A4 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1801F6B78 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(__int64 a1, char a2, double a3)
{
  __int64 *v5; // rdi
  __int64 *v6; // rdi
  __int64 v7; // rbx
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  const GUID *v16; // r9
  const GUID *v17; // r8
  const GUID *v18; // r8
  const GUID *v19; // r9
  char v20; // [rsp+30h] [rbp-D0h] BYREF
  char v21; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[16]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h]
  _BYTE v27[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[72]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+D0h] [rbp-30h]
  _DWORD v31[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE pData[32]; // [rsp+100h] [rbp+0h] BYREF
  __int64 *v33; // [rsp+120h] [rbp+20h]
  int v34; // [rsp+128h] [rbp+28h]
  int v35; // [rsp+12Ch] [rbp+2Ch]
  _DWORD *v36; // [rsp+130h] [rbp+30h]
  int v37; // [rsp+138h] [rbp+38h]
  int v38; // [rsp+13Ch] [rbp+3Ch]
  char *v39; // [rsp+140h] [rbp+40h]
  int v40; // [rsp+148h] [rbp+48h]
  int v41; // [rsp+14Ch] [rbp+4Ch]

  v26 = -2LL;
  v24 = 0LL;
  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  *(_QWORD *)&v24 = v5;
  switch ( a2 )
  {
    case 0:
      v6 = *(__int64 **)(a1 + 16);
      v7 = *v6;
      v23 = *v6;
      while ( (__int64 *)v7 != v6 )
      {
        v20 = 0;
        v22 = *(_QWORD *)(v7 + 40);
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          (__int64 *)&v24,
          (__int64)v27,
          &v22,
          &v20);
        v20 = 1;
        v22 = *(_QWORD *)(v7 + 40) + 160LL;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          (__int64 *)&v24,
          (__int64)v25,
          &v22,
          &v20);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v23);
        v7 = v23;
      }
LABEL_13:
      v5 = (__int64 *)v24;
      break;
    case 1:
      v8 = *(__int64 **)(a1 + 16);
      v9 = *v8;
      v23 = *v8;
      while ( (__int64 *)v9 != v8 )
      {
        v20 = 0;
        v22 = *(_QWORD *)(v9 + 40) + 320LL;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          (__int64 *)&v24,
          (__int64)v25,
          &v22,
          &v20);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v23);
        v9 = v23;
      }
      goto LABEL_13;
    case 2:
      v10 = *(__int64 **)(a1 + 16);
      v11 = *v10;
      v23 = *v10;
      while ( (__int64 *)v11 != v10 )
      {
        v20 = 0;
        v22 = *(_QWORD *)(v11 + 40) + 480LL;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          (__int64 *)&v24,
          (__int64)v25,
          &v22,
          &v20);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v23);
        v11 = v23;
      }
      goto LABEL_13;
  }
  v12 = *v5;
  v23 = *v5;
  while ( (__int64 *)v12 != v5 )
  {
    if ( !Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(*(Microsoft::Diagnostics::AsimovEventBuffer **)(v12 + 32)) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Commit(v13, v28);
      LOBYTE(v14) = a2;
      LOBYTE(v15) = *(_BYTE *)(v12 + 40);
      if ( (int)Microsoft::Diagnostics::SqliteTable::TryInsert(a1, v28, v15, v14, *(_QWORD *)&a3) >= 0 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          v22 = v30 - v29;
          v33 = &v22;
          v34 = 8;
          v35 = 0;
          v36 = v31;
          v37 = 4;
          v38 = 0;
          v21 = **(_BYTE **)(v12 + 32);
          v39 = &v21;
          v40 = 1;
          v41 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB04A, v18, v19, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else
      {
        if ( hProvider > 2u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
          {
            v22 = v30 - v29;
            v33 = &v22;
            v34 = 8;
            v35 = 0;
            v36 = v31;
            v37 = 4;
            v38 = 0;
            v20 = **(_BYTE **)(v12 + 32);
            v39 = &v20;
            v40 = 1;
            v41 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AAFE7, v17, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        LOBYTE(v16) = *(_BYTE *)(v12 + 40);
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*(_QWORD *)(a1 + 32), v31[0], v31[1], v16);
      }
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(*(Microsoft::Diagnostics::AsimovEventBuffer **)(v12 + 32));
      Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)v28);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v23);
    v12 = v23;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::erase(
    (__int64 **)&v24,
    &v22,
    *(_QWORD *)v24,
    (__int64 *)v24);
  std::_Deallocate<16,0>((void *)v24, (const struct std::nothrow_t *)0x30);
}
