/*
 * XREFs of ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004763C
 * Callers:
 *     ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003DC90 (-ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000DA30 (-UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z @ 0x1800447D8 (--$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x1800485C0 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ?OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004879C (-OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E5B0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearNormalEvents(
        Microsoft::Diagnostics::SqliteTable *this,
        __int64 a2)
{
  Microsoft::Diagnostics::SqliteStatement *v3; // rdi
  _QWORD *v4; // rsi
  signed int v5; // eax
  __int64 v6; // rdx
  signed int v7; // eax
  __int64 v8; // r9
  __int64 *v9; // rbx
  __int64 v10; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *PreCompressBuffer; // rax
  __int64 v12; // [rsp+20h] [rbp-10h]
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::Diagnostics::SqliteStatement *v15; // [rsp+70h] [rbp+40h]
  _QWORD *v16; // [rsp+78h] [rbp+48h]

  v12 = -2LL;
  v15 = (Microsoft::Diagnostics::SqliteStatement *)*((_QWORD *)this + 8);
  v3 = v15;
  v4 = (_QWORD *)*((_QWORD *)this + 9);
  v16 = v4;
  LODWORD(v13) = 0;
  v14 = 0;
  Microsoft::Diagnostics::SqliteStatement::BindImpl<long,long>(v15, a2, &v14, (int *)&v13);
  v5 = sqlite3_step(**((_QWORD **)this + 8));
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x87AF0000;
  if ( v5 == -2018574236 )
    sqlite3_column_int(**((_QWORD **)this + 8), 0LL);
  LODWORD(v13) = 0;
  v14 = 0;
  Microsoft::Diagnostics::SqliteStatement::BindImpl<long,long>(
    *((Microsoft::Diagnostics::SqliteStatement **)this + 9),
    v6,
    &v14,
    (int *)&v13);
  v7 = sqlite3_step(**((_QWORD **)this + 9));
  if ( v7 > 0 )
    v7 = (unsigned __int16)v7 | 0x87AF0000;
  if ( v7 == -2018574235 )
  {
    Microsoft::Diagnostics::SqlConnection::UpdatePercentageFull(*(Microsoft::Diagnostics::SqlConnection **)this);
    Microsoft::Diagnostics::SqliteTable::OnUsageChange(this);
  }
  v9 = (__int64 *)*((_QWORD *)this + 1);
  v10 = *v9;
  v13 = *v9;
  while ( (__int64 *)v10 != v9 )
  {
    LOBYTE(v8) = *(_BYTE *)(v10 + 32);
    PreCompressBuffer = (Microsoft::Diagnostics::AsimovEventBuffer *)Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                                                                       this,
                                                                       0LL,
                                                                       0LL,
                                                                       v8,
                                                                       v12);
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(PreCompressBuffer);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v13);
    v10 = v13;
  }
  sqlite3_reset(*v4);
  sqlite3_reset(*(_QWORD *)v3);
}
