/*
 * XREFs of ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800598E8
 * Callers:
 *     ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18004D3A0 (-ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18004DCE4 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800704E0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearAll(Microsoft::Diagnostics::SqliteTable *this)
{
  _QWORD *v2; // rsi
  signed int v3; // eax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rbx
  __int64 *v8; // rbx
  __int64 v9; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v10; // rbp
  Microsoft::Diagnostics::AsimovEventBuffer *i; // rdi
  signed int v12; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13[2]; // [rsp+38h] [rbp-50h] BYREF
  char pData[32]; // [rsp+48h] [rbp-40h] BYREF
  signed int *v15; // [rsp+68h] [rbp-20h]
  int v16; // [rsp+70h] [rbp-18h]
  int v17; // [rsp+74h] [rbp-14h]

  v13[1] = -2LL;
  v2 = (_QWORD *)*((_QWORD *)this + 11);
  v13[0] = (__int64)v2;
  *((_DWORD *)v2 + 2) = 0;
  v3 = sqlite3_step(*v2);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x87AF0000;
  v12 = v3;
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
  {
    v15 = &v12;
    v16 = 4;
    v17 = 0;
    TlgWrite(v4, &unk_1802AAE97, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = *((_QWORD *)this + 1);
  *(double *)(v7 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v7)
                       * 100.0
                       / (double)*(int *)(v7 + 8);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 144LL))(*(_QWORD *)this);
  v8 = (__int64 *)*((_QWORD *)this + 2);
  v9 = *v8;
  v13[0] = *v8;
  while ( (__int64 *)v9 != v8 )
  {
    v10 = *(Microsoft::Diagnostics::AsimovEventBuffer **)(v9 + 48);
    for ( i = *(Microsoft::Diagnostics::AsimovEventBuffer **)(v9 + 40);
          i != v10;
          i = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)i + 160) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(i);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v13);
    v9 = v13[0];
  }
  *((_DWORD *)v2 + 2) = 0;
  sqlite3_reset(*v2);
}
