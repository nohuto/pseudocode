/*
 * XREFs of ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180059A5C
 * Callers:
 *     ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18004D420 (-ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18004DCE4 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z @ 0x180056070 (--$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x18005AC20 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800704E0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearNormalEvents(
        Microsoft::Diagnostics::SqliteTable *this,
        __int64 a2)
{
  Microsoft::Diagnostics::SqliteStatement *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  signed int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  signed int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 *v12; // rbx
  __int64 v13; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *PreCompressBuffer; // rax
  __int64 v15; // [rsp+20h] [rbp-10h]
  __int64 v16; // [rsp+60h] [rbp+30h] BYREF
  int v17; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::Diagnostics::SqliteStatement *v18; // [rsp+70h] [rbp+40h]
  __int64 v19; // [rsp+78h] [rbp+48h]

  v15 = -2LL;
  v3 = (Microsoft::Diagnostics::SqliteStatement *)*((_QWORD *)this + 9);
  v18 = v3;
  v4 = *((_QWORD *)this + 10);
  v19 = v4;
  LODWORD(v16) = 0;
  v17 = 0;
  Microsoft::Diagnostics::SqliteStatement::BindImpl<long,long>(v3, a2, &v17, (int *)&v16);
  v5 = *((_QWORD *)this + 9);
  *(_DWORD *)(v5 + 8) = 0;
  v6 = sqlite3_step(*(_QWORD *)v5);
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x87AF0000;
  if ( v6 == -2018574236 )
    sqlite3_column_int(**((_QWORD **)this + 9), 0LL);
  LODWORD(v16) = 0;
  v17 = 0;
  Microsoft::Diagnostics::SqliteStatement::BindImpl<long,long>(
    *((Microsoft::Diagnostics::SqliteStatement **)this + 10),
    v7,
    &v17,
    (int *)&v16);
  v8 = *((_QWORD *)this + 10);
  *(_DWORD *)(v8 + 8) = 0;
  v9 = sqlite3_step(*(_QWORD *)v8);
  if ( v9 > 0 )
    v9 = (unsigned __int16)v9 | 0x87AF0000;
  if ( v9 == -2018574235 )
  {
    v11 = *((_QWORD *)this + 1);
    *(double *)(v11 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v11)
                          * 100.0
                          / (double)*(int *)(v11 + 8);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 144LL))(*(_QWORD *)this);
  }
  v12 = (__int64 *)*((_QWORD *)this + 2);
  v13 = *v12;
  v16 = *v12;
  while ( (__int64 *)v13 != v12 )
  {
    LOBYTE(v10) = *(_BYTE *)(v13 + 32);
    PreCompressBuffer = (Microsoft::Diagnostics::AsimovEventBuffer *)Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                                                                       this,
                                                                       0LL,
                                                                       0LL,
                                                                       v10,
                                                                       v15);
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(PreCompressBuffer);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v16);
    v13 = v16;
  }
  *(_DWORD *)(v4 + 8) = 0;
  sqlite3_reset(*(_QWORD *)v4);
  *((_DWORD *)v3 + 2) = 0;
  sqlite3_reset(*(_QWORD *)v3);
}
