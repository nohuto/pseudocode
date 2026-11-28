/*
 * XREFs of ?DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x180131870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?ThrowIfStepNotDone@@YAXJ@Z @ 0x18004F100 (-ThrowIfStepNotDone@@YAXJ@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180131528 (-ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSce.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180135D14 (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeleteObject(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  const struct _TlgProvider_t *v5; // rcx
  int v6; // edx
  const GUID *v7; // r8
  const GUID *v8; // r9
  Microsoft::Diagnostics::SqliteStatement **v9; // rdi
  Microsoft::Diagnostics::SqliteStatement *v10; // rbx
  Microsoft::Diagnostics::SqliteStatement *v11; // rcx
  signed int v12; // eax
  int v13; // eax
  unsigned __int16 v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  _Mtx_t v16; // [rsp+48h] [rbp-19h] BYREF
  char v17; // [rsp+50h] [rbp-11h]
  __int64 v18; // [rsp+58h] [rbp-9h]
  Microsoft::Diagnostics::SqliteStatement *v19; // [rsp+60h] [rbp-1h]
  char pData[32]; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int16 *v21; // [rsp+88h] [rbp+27h]
  int v22; // [rsp+90h] [rbp+2Fh]
  int v23; // [rsp+94h] [rbp+33h]
  __int64 *v24; // [rsp+98h] [rbp+37h]
  int v25; // [rsp+A0h] [rbp+3Fh]
  int v26; // [rsp+A4h] [rbp+43h]

  v18 = -2LL;
  v15 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
  {
    v14 = a2;
    v21 = &v14;
    v22 = 2;
    v23 = 0;
    v24 = &v15;
    v25 = v6;
    v26 = 0;
    TlgWrite(v5, &unk_1802B3DA9, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToDeleteQuery((__int64)v5, (char *)&v14, a2);
  v9 = (Microsoft::Diagnostics::SqliteStatement **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                                                     a1 + 272,
                                                     &v14);
  v10 = *v9;
  v19 = v10;
  Microsoft::Diagnostics::SqliteStatement::Bind(v10);
  v11 = *v9;
  *((_DWORD *)v11 + 2) = 0;
  v12 = sqlite3_step(*(_QWORD *)v11);
  if ( v12 > 0 )
    v12 = (unsigned __int16)v12 | 0x87AF0000;
  ThrowIfStepNotDone((char *)(unsigned int)v12);
  *((_DWORD *)v10 + 2) = 0;
  sqlite3_reset(*(_QWORD *)v10);
  if ( v17 )
  {
    v13 = _Mtx_unlock(v16);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
}
