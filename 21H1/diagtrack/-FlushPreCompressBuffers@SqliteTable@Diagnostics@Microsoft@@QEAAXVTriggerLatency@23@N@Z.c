/*
 * XREFs of ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800E814C
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x1800E8090 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000190C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180012C8C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CCCF8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E7E18 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800E8C20 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800E8C20.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800E8C94 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E90E4 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x18010B5A0 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_K@1@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@@Z @ 0x1801247BC (--$_Insert_nohint@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tre.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x180148400 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(__int64 a1, char a2, double a3)
{
  char *v5; // r15
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rax
  int v10; // r8d
  __int64 *v11; // rdi
  __int64 *v12; // rbx
  char *v13; // rbx
  __int64 v14; // rcx
  char **v15; // rax
  char *j; // rcx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r14
  _QWORD *v23; // rax
  int v24; // r8d
  __int64 v25; // rbx
  char *v26; // r14
  _QWORD *v27; // rax
  int v28; // r8d
  __int64 *v29; // rbx
  __int64 *v30; // rax
  __int64 v31; // rdi
  _QWORD *v32; // rax
  int v33; // r8d
  __int64 v34; // rcx
  __int64 v35; // r8
  char *i; // rax
  char v37; // [rsp+48h] [rbp-C0h] BYREF
  char v38; // [rsp+49h] [rbp-BFh] BYREF
  __int64 *v39; // [rsp+50h] [rbp-B8h] BYREF
  char *v40[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v42[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v43[3]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v44[8]; // [rsp+98h] [rbp-70h] BYREF
  char *v45; // [rsp+A0h] [rbp-68h] BYREF
  char *v46; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-20h]
  unsigned int v49; // [rsp+F8h] [rbp-10h]
  unsigned int v50; // [rsp+FCh] [rbp-Ch]
  _BYTE v51[16]; // [rsp+108h] [rbp+0h] BYREF

  v40[1] = 0LL;
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *(_QWORD *)v5 = v5;
  *((_QWORD *)v5 + 1) = v5;
  *((_QWORD *)v5 + 2) = v5;
  *((_WORD *)v5 + 12) = 257;
  v40[0] = v5;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v29 = *(__int64 **)(a1 + 16);
      v30 = (__int64 *)*v29;
      v39 = (__int64 *)*v29;
      while ( v30 != v29 )
      {
        v31 = v30[5];
        v32 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
        v32[4] = v31 + 336;
        *((_BYTE *)v32 + 40) = 0;
        *v32 = v5;
        v32[1] = v5;
        v32[2] = v5;
        *((_WORD *)v32 + 12) = 0;
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          (unsigned int)v40,
          (unsigned int)v42,
          v33,
          (_DWORD)v32 + 32,
          (__int64)v32);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v39);
        v5 = v40[0];
        v30 = v39;
      }
    }
    else if ( a2 == 2 )
    {
      v6 = *(__int64 **)(a1 + 16);
      v7 = (__int64 *)*v6;
      v39 = (__int64 *)*v6;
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
          (unsigned int)v40,
          (unsigned int)v42,
          v10,
          (_DWORD)v9 + 32,
          (__int64)v9);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v39);
        v5 = v40[0];
        v7 = v39;
      }
    }
  }
  else
  {
    v11 = *(__int64 **)(a1 + 16);
    v12 = (__int64 *)*v11;
    v39 = (__int64 *)*v11;
    while ( v12 != v11 )
    {
      v22 = v12[5];
      v23 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
      v23[4] = v22;
      *((_BYTE *)v23 + 40) = 0;
      *v23 = v5;
      v23[1] = v5;
      v23[2] = v5;
      *((_WORD *)v23 + 12) = 0;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        (unsigned int)v40,
        (unsigned int)v42,
        v24,
        (_DWORD)v23 + 32,
        (__int64)v23);
      v25 = v12[5];
      v26 = v40[0];
      v27 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
      v27[4] = v25 + 168;
      *((_BYTE *)v27 + 40) = 1;
      *v27 = v26;
      v27[1] = v26;
      v27[2] = v26;
      *((_WORD *)v27 + 12) = 0;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        (unsigned int)v40,
        (unsigned int)v43,
        v28,
        (_DWORD)v27 + 32,
        (__int64)v27);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v39);
      v5 = v40[0];
      v12 = v39;
    }
  }
  v13 = *(char **)v5;
  while ( v13 != v5 )
  {
    if ( !Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(*((Microsoft::Diagnostics::AsimovEventBuffer **)v13 + 4)) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Commit(v14, v44);
      LOBYTE(v17) = a2;
      LOBYTE(v18) = v13[40];
      if ( (int)Microsoft::Diagnostics::SqliteTable::TryInsert(a1, v44, v18, v17, *(_QWORD *)&a3) < 0 )
      {
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
        {
          v37 = **((_BYTE **)v13 + 4);
          LOBYTE(v34) = v37;
          LODWORD(v41) = v49;
          v43[0] = v48 - v47;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v34,
            (int)&unk_180331096,
            v35,
            v21,
            (__int64)v43,
            (__int64)&v41,
            (__int64)&v37);
        }
        LOBYTE(v21) = v13[40];
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*(_QWORD *)(a1 + 32), v49, v50, v21);
      }
      else if ( *(_DWORD *)&CallbackContext > 4u
             && (qword_180378218 & 0x20) != 0
             && (qword_180378220 & 0x20) == qword_180378220 )
      {
        v38 = **((_BYTE **)v13 + 4);
        LOBYTE(v19) = v38;
        LODWORD(v39) = v49;
        v42[0] = v48 - v47;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v19,
          (int)&unk_180331039,
          v20,
          v21,
          (__int64)v42,
          (__int64)&v39,
          (__int64)&v38);
      }
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(*((Microsoft::Diagnostics::AsimovEventBuffer **)v13 + 4));
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
        v51,
        v51);
      std::vector<unsigned char>::_Tidy(&v47);
      std::string::_Tidy_deallocate(&v46);
      std::string::_Tidy_deallocate(&v45);
    }
    v15 = (char **)*((_QWORD *)v13 + 2);
    if ( *((_BYTE *)v15 + 25) )
    {
      for ( i = (char *)*((_QWORD *)v13 + 1); !i[25] && v13 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
        v13 = i;
      v13 = i;
    }
    else
    {
      v13 = (char *)*((_QWORD *)v13 + 2);
      for ( j = *v15; !j[25]; j = *(char **)j )
        v13 = j;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
    (__int64)v40,
    (__int64)v40,
    *((__int64 **)v40[0] + 1));
  std::_Deallocate<16,0>(v40[0], (const struct std::nothrow_t *)0x30);
}
