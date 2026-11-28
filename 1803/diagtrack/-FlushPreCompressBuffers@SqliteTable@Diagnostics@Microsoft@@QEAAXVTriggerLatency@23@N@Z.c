/*
 * XREFs of ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18004801C
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x18003DF20 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180043FCC (-erase@-$_Tree@V-$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U-$less@K@std@@V-$alloca.c)
 *     ??$emplace@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@23@@?$_Tree@V?$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@U?$less@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@std@@@std@@@std@@_N@1@$$QEAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@$$QEAW4_enumerated@TriggerPersistence@45@@Z @ 0x180046094 (--$emplace@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@23@@-$_.c)
 *     ??$make_unique@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@$0A@@std@@YA?AV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEAVAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x1800463B4 (--$make_unique@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@$0A@@std@@YA-AV-$unique_pt.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047110 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180049A3C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E5B0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x18005E624 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005EFA4 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x18019B2C8 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(
        Microsoft::Diagnostics::SqliteTable *a1,
        __int64 a2,
        double a3)
{
  char v3; // r14
  _QWORD *v5; // rsi
  void **v6; // rdi
  void **v7; // rbx
  void **v8; // rbx
  void **v9; // rax
  void **v10; // rbx
  void **v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  const GUID *v16; // r8
  const GUID *v17; // r9
  unsigned int *v18; // rbx
  char v21; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+31h] [rbp-CFh] BYREF
  void *Block; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  void *v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  _QWORD v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v29[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[128]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD *v32; // [rsp+130h] [rbp+30h]
  int v33; // [rsp+138h] [rbp+38h]
  int v34; // [rsp+13Ch] [rbp+3Ch]
  int *v35; // [rsp+140h] [rbp+40h]
  int v36; // [rsp+148h] [rbp+48h]
  int v37; // [rsp+14Ch] [rbp+4Ch]
  char *v38; // [rsp+150h] [rbp+50h]
  int v39; // [rsp+158h] [rbp+58h]
  int v40; // [rsp+15Ch] [rbp+5Ch]

  v29[2] = -2LL;
  v3 = a2;
  *(_OWORD *)v25 = 0LL;
  v5 = (_QWORD *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode(
                   a1,
                   a2);
  v25[0] = v5;
  switch ( v3 )
  {
    case 0:
      v6 = (void **)*((_QWORD *)a1 + 1);
      v7 = (void **)*v6;
      Block = *v6;
      while ( v7 != v6 )
      {
        v21 = 0;
        v24 = (__int64)v7[5];
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          (__int64 **)v25,
          (__int64)v28,
          &v24,
          &v21);
        v21 = 1;
        v24 = (__int64)v7[5] + 160;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          (__int64 **)v25,
          (__int64)v29,
          &v24,
          &v21);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&Block);
        v7 = (void **)Block;
      }
LABEL_13:
      v5 = v25[0];
      break;
    case 1:
      v8 = (void **)*((_QWORD *)a1 + 1);
      v9 = (void **)*v8;
      Block = *v8;
      while ( v9 != v8 )
      {
        v21 = 0;
        v24 = (__int64)v9[5] + 320;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          (__int64 **)v25,
          (__int64)v28,
          &v24,
          &v21);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&Block);
        v9 = (void **)Block;
      }
      goto LABEL_13;
    case 2:
      v10 = (void **)*((_QWORD *)a1 + 1);
      v11 = (void **)*v10;
      Block = *v10;
      while ( v11 != v10 )
      {
        v21 = 0;
        v24 = (__int64)v11[5] + 480;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
          (__int64 **)v25,
          (__int64)v28,
          &v24,
          &v21);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&Block);
        v11 = (void **)Block;
      }
      goto LABEL_13;
  }
  v12 = *v5;
  v24 = *v5;
  while ( (_QWORD *)v12 != v5 )
  {
    if ( !Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(*(Microsoft::Diagnostics::AsimovEventBuffer **)(v12 + 32)) )
    {
      v14 = Microsoft::Diagnostics::AsimovEventBuffer::Commit(v13, v30);
      std::make_unique<Microsoft::Diagnostics::AsimovConstantEventBuffer,Microsoft::Diagnostics::AsimovConstantEventBuffer,0>(
        &Block,
        v14);
      Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)v30);
      v15 = Microsoft::Diagnostics::SqliteTable::TryInsert(a1, *(__int64 *)&a3);
      v18 = (unsigned int *)Block;
      if ( v15 >= 0 )
      {
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
        {
          v28[0] = *((_QWORD *)Block + 10) - *((_QWORD *)Block + 9);
          v32 = v28;
          v33 = 8;
          v34 = 0;
          v27 = *((_DWORD *)Block + 24);
          v35 = &v27;
          v36 = 4;
          v37 = 0;
          v22 = **(_BYTE **)(v12 + 32);
          v38 = &v22;
          v39 = 1;
          v40 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A751, v16, v17, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else
      {
        if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
        {
          v29[0] = *((_QWORD *)Block + 10) - *((_QWORD *)Block + 9);
          v32 = v29;
          v33 = 8;
          v34 = 0;
          v26 = *((_DWORD *)Block + 24);
          v35 = &v26;
          v36 = 4;
          v37 = 0;
          v21 = **(_BYTE **)(v12 + 32);
          v38 = &v21;
          v39 = 1;
          v40 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A7AE, v16, v17, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        LOBYTE(v17) = *(_BYTE *)(v12 + 40);
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)a1 + 3), v18[24], v18[25], v17);
      }
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(*(Microsoft::Diagnostics::AsimovEventBuffer **)(v12 + 32));
      if ( v18 )
      {
        Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)v18);
        operator delete(v18);
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v24);
    v12 = v24;
  }
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::erase(
    (_QWORD **)v25,
    v28,
    *(_QWORD **)v25[0],
    (_QWORD *)v25[0]);
  std::_Deallocate((char *)v25[0], 1uLL, 0x30uLL);
}
