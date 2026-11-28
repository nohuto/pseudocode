/*
 * XREFs of ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18006C68C
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x18006C5D0 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000190C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18003CD64 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C358 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18006D128 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18006D160 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006D1D4 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18006D624 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D98C8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180105450 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_K@1@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@@Z @ 0x180122440 (--$_Insert_nohint@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tre.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x180141EF0 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(__int64 a1, char a2, double a3)
{
  __int64 *v5; // r15
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rax
  int v10; // r8d
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  __int64 *v13; // rbx
  __int64 v15; // rcx
  __int64 **v16; // rax
  __int64 *j; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r14
  _QWORD *v24; // rax
  int v25; // r8d
  __int64 v26; // rbx
  __int64 v27; // r14
  _QWORD *v28; // rax
  int v29; // r8d
  _QWORD *v30; // rbx
  _QWORD *v31; // rax
  __int64 v32; // rdi
  _QWORD *v33; // rax
  int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 *i; // rax
  char v38; // [rsp+48h] [rbp-C0h] BYREF
  char v39; // [rsp+49h] [rbp-BFh] BYREF
  _QWORD *v40; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v41[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v43[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v44[3]; // [rsp+80h] [rbp-88h] BYREF
  char v45[8]; // [rsp+98h] [rbp-70h] BYREF
  char *v46; // [rsp+A0h] [rbp-68h] BYREF
  char *v47; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-20h]
  unsigned int v50; // [rsp+F8h] [rbp-10h]
  unsigned int v51; // [rsp+FCh] [rbp-Ch]
  _BYTE v52[16]; // [rsp+108h] [rbp+0h] BYREF

  v41[1] = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *v5 = (__int64)v5;
  v5[1] = (__int64)v5;
  v5[2] = (__int64)v5;
  *((_WORD *)v5 + 12) = 257;
  v41[0] = v5;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v30 = *(_QWORD **)(a1 + 16);
      v31 = (_QWORD *)*v30;
      v40 = (_QWORD *)*v30;
      while ( v31 != v30 )
      {
        v32 = v31[5];
        v33 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
        v33[4] = v32 + 336;
        *((_BYTE *)v33 + 40) = 0;
        *v33 = v5;
        v33[1] = v5;
        v33[2] = v5;
        *((_WORD *)v33 + 12) = 0;
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          (unsigned int)v41,
          (unsigned int)v43,
          v34,
          (_DWORD)v33 + 32,
          (__int64)v33);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v40);
        v5 = (__int64 *)v41[0];
        v31 = v40;
      }
    }
    else if ( a2 == 2 )
    {
      v6 = *(_QWORD **)(a1 + 16);
      v7 = (_QWORD *)*v6;
      v40 = (_QWORD *)*v6;
      while ( v7 != v6 )
      {
        v8 = v7[5];
        v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
        v9[4] = v8 + 504;
        *((_BYTE *)v9 + 40) = 0;
        *v9 = v5;
        v9[1] = v5;
        v9[2] = v5;
        *((_WORD *)v9 + 12) = 0;
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          (unsigned int)v41,
          (unsigned int)v43,
          v10,
          (_DWORD)v9 + 32,
          (__int64)v9);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v40);
        v5 = (__int64 *)v41[0];
        v7 = v40;
      }
    }
  }
  else
  {
    v11 = *(_QWORD **)(a1 + 16);
    v12 = (_QWORD *)*v11;
    v40 = (_QWORD *)*v11;
    while ( v12 != v11 )
    {
      v23 = v12[5];
      v24 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
      v24[4] = v23;
      *((_BYTE *)v24 + 40) = 0;
      *v24 = v5;
      v24[1] = v5;
      v24[2] = v5;
      *((_WORD *)v24 + 12) = 0;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        (unsigned int)v41,
        (unsigned int)v43,
        v25,
        (_DWORD)v24 + 32,
        (__int64)v24);
      v26 = v12[5];
      v27 = v41[0];
      v28 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
      v28[4] = v26 + 168;
      *((_BYTE *)v28 + 40) = 1;
      *v28 = v27;
      v28[1] = v27;
      v28[2] = v27;
      *((_WORD *)v28 + 12) = 0;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        (unsigned int)v41,
        (unsigned int)v44,
        v29,
        (_DWORD)v28 + 32,
        (__int64)v28);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v40);
      v5 = (__int64 *)v41[0];
      v12 = v40;
    }
  }
  v13 = (__int64 *)*v5;
  while ( v13 != v5 )
  {
    if ( !Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)v13[4]) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Commit(v15, v45);
      LOBYTE(v18) = a2;
      LOBYTE(v19) = *((_BYTE *)v13 + 40);
      if ( (int)Microsoft::Diagnostics::SqliteTable::TryInsert(a1, v45, v19, v18, *(_QWORD *)&a3) < 0 )
      {
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
        {
          v38 = *(_BYTE *)v13[4];
          LOBYTE(v35) = v38;
          LODWORD(v42) = v50;
          v44[0] = v49 - v48;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v35,
            (int)&unk_180332768,
            v36,
            v22,
            (__int64)v44,
            (__int64)&v42,
            (__int64)&v38);
        }
        LOBYTE(v22) = *((_BYTE *)v13 + 40);
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*(_QWORD *)(a1 + 32), v50, v51, v22);
      }
      else if ( *(_DWORD *)&CallbackContext > 4u
             && (qword_18037A250 & 0x20) != 0
             && (qword_18037A258 & 0x20) == qword_18037A258 )
      {
        v39 = *(_BYTE *)v13[4];
        LOBYTE(v20) = v39;
        LODWORD(v40) = v50;
        v43[0] = v49 - v48;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v20,
          (int)&unk_18033270B,
          v21,
          v22,
          (__int64)v43,
          (__int64)&v40,
          (__int64)&v39);
      }
      Microsoft::Diagnostics::AsimovEventBuffer::Clear((Microsoft::Diagnostics::AsimovEventBuffer *)v13[4]);
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
        v52,
        v52);
      std::vector<unsigned char>::_Tidy(&v48);
      std::string::_Tidy_deallocate(&v47);
      std::string::_Tidy_deallocate(&v46);
    }
    v16 = (__int64 **)v13[2];
    if ( *((_BYTE *)v16 + 25) )
    {
      for ( i = (__int64 *)v13[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v13 = i;
      v13 = i;
    }
    else
    {
      v13 = (__int64 *)v13[2];
      for ( j = *v16; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v13 = j;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
    (__int64)v41,
    (__int64)v41,
    *(__int64 **)(v41[0] + 8LL));
  return std::_Deallocate<16,0>(v41[0], 48LL);
}
