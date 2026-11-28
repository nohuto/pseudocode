/*
 * XREFs of ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180236CD0
 * Callers:
 *     ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x180230CA0 (-ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007671C (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801347F8 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearAll(Microsoft::Diagnostics::SqliteTable *this)
{
  __int64 v2; // rax
  _DWORD *v3; // rbx
  int v4; // esi
  _DWORD *v5; // rax
  std::_Ref_count_base *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // rbx
  std::_Ref_count_base ***v11; // rbx
  std::_Ref_count_base **v12; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v13; // rsi
  Microsoft::Diagnostics::AsimovEventBuffer *i; // rdi
  std::_Ref_count_base **v15; // [rsp+38h] [rbp-9h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+40h] [rbp-1h] BYREF
  int v17; // [rsp+50h] [rbp+Fh]
  _DWORD *v18; // [rsp+58h] [rbp+17h]
  __int64 v19; // [rsp+60h] [rbp+1Fh]
  char pData[8]; // [rsp+68h] [rbp+27h] BYREF
  std::_Ref_count_base *v21; // [rsp+70h] [rbp+2Fh]
  char v22; // [rsp+80h] [rbp+3Fh]

  v19 = -2LL;
  v2 = *((_QWORD *)this + 10);
  v3 = *(_DWORD **)v2;
  v4 = *(_DWORD *)(v2 + 8);
  v15 = v16;
  *(_OWORD *)v16 = 0LL;
  if ( v3 )
  {
    v18 = v3;
    v5 = operator new(0x18uLL);
    v18 = v5;
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v5 + 2) = v3;
    v16[0] = (std::_Ref_count_base *)(v5 + 4);
    v6 = v16[1];
    v16[1] = (std::_Ref_count_base *)v5;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
  }
  v17 = v4;
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v16, pData);
  if ( v22 && v21 )
    std::_Ref_count_base::_Decref(v21);
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    TlgWrite(v7, &unk_1802EACCD, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v10 = *((_QWORD *)this + 1);
  *(double *)(v10 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v10)
                        * 100.0
                        / (double)*(int *)(v10 + 8);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 144LL))(*(_QWORD *)this);
  v11 = (std::_Ref_count_base ***)*((_QWORD *)this + 2);
  v12 = *v11;
  v15 = *v11;
  while ( v12 != (std::_Ref_count_base **)v11 )
  {
    v13 = v12[6];
    for ( i = v12[5]; i != v13; i = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)i + 160) )
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(i);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v15);
    v12 = v15;
  }
}
