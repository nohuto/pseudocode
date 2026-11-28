/*
 * XREFs of ?StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180053750
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180053A90 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_180053A90.c)
 *     ??A?$map@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@std@@QEAAAEAV?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@1@AEBVStorageBufferType@Diagnostics@Microsoft@@@Z @ 0x1800542FC (--A-$map@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VAsimovEventBuffer@Diagnostics@Micr.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180054368 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBVStorageBufferType@Diagnostics@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall Microsoft::Diagnostics::SqliteEventStore::StoreTenantToken(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5)
{
  __int64 v5; // rbx
  char v6; // si
  unsigned __int8 v7; // di
  __int64 v9; // r15
  unsigned __int64 v10; // rax
  _QWORD *v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  __int64 **v14; // r9
  __int64 *v15; // rax
  __int64 *v16; // rcx
  __int64 v17; // rdi
  __int64 *v18; // rdi
  _QWORD *v19; // rax
  int v20; // r8d
  int result; // eax
  int v22; // [rsp+20h] [rbp-30h]
  _QWORD v23[2]; // [rsp+30h] [rbp-20h] BYREF
  int v24[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  LOBYTE(v5) = a4;
  v6 = a3;
  v7 = a2;
  v9 = (__int64)a5;
  v10 = a5[2];
  if ( !v10 )
    goto LABEL_30;
  v11 = a5;
  if ( a5[3] >= 8uLL )
    v11 = (_QWORD *)*a5;
  *(_QWORD *)v24 = v11;
  *(_QWORD *)&v24[2] = v10;
  if ( v10 >= 2 && !(unsigned int)_o__wcsnicmp(*(_QWORD *)v24, L"o:", 2LL) )
    goto LABEL_30;
  v23[1] = a1 + 8;
  v12 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v12 )
  {
    std::_Throw_C_error(v12);
    goto LABEL_19;
  }
  v13 = *(_QWORD *)(a1 + 104);
  LOBYTE(a5) = v7;
  if ( (_BYTE)v5 )
    goto LABEL_20;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v17 = *(_QWORD *)std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::operator[](
                         v13 + 16,
                         &a5)
          + 168LL;
      goto LABEL_12;
    }
LABEL_29:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x8000FFFFLL,
      v22);
LABEL_30:
    _o_terminate(a1, a2, a3);
    __debugbreak();
    JUMPOUT(0x1800539D1LL);
  }
  v14 = (__int64 **)(v13 + 16);
  v15 = *(__int64 **)(v13 + 16);
  v16 = (__int64 *)v15[1];
  if ( *((_BYTE *)v16 + 25) )
    goto LABEL_10;
  do
  {
    if ( *((_BYTE *)v16 + 32) < v7 )
    {
      v16 = (__int64 *)v16[2];
    }
    else
    {
      v15 = v16;
      v16 = (__int64 *)*v16;
    }
  }
  while ( !*((_BYTE *)v16 + 25) );
  if ( v15 == *v14 || v7 < *((_BYTE *)v15 + 32) )
  {
LABEL_10:
    v23[0] = &a5;
    v15 = *(__int64 **)std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::StorageBufferType const &>,std::tuple<>>(
                         (_DWORD)v14,
                         (unsigned int)v24,
                         (_DWORD)v15,
                         (_DWORD)v14,
                         (__int64)v23);
  }
  v17 = v15[5];
LABEL_12:
  while ( 1 )
  {
    v18 = (__int64 *)(v17 + 64);
    v5 = *v18;
    *(_QWORD *)v24 = v18;
    *(_QWORD *)&v24[2] = 0LL;
    v19 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
    v19[6] = 0LL;
    v19[7] = 0LL;
    *((_OWORD *)v19 + 2) = *(_OWORD *)v9;
    *((_OWORD *)v19 + 3) = *(_OWORD *)(v9 + 16);
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 7LL;
    *(_WORD *)v9 = 0;
    *v19 = v5;
    v19[1] = v5;
    v19[2] = v5;
    *((_WORD *)v19 + 12) = 0;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
      (int)v18,
      (int)v24,
      v20,
      (_DWORD)v19 + 32,
      v19);
    result = _Mtx_unlock((_Mtx_t)(a1 + 8));
    if ( !result )
      return result;
LABEL_19:
    std::_Throw_C_error(result);
LABEL_20:
    if ( (_BYTE)v5 == 1 )
    {
      v17 = *(_QWORD *)std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::operator[](
                         v13 + 16,
                         &a5)
          + 336LL;
    }
    else
    {
      if ( (_BYTE)v5 != 2 )
        goto LABEL_29;
      v17 = *(_QWORD *)std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::operator[](
                         v13 + 16,
                         &a5)
          + 504LL;
    }
  }
}
