/*
 * XREFs of ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180050E80
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004C52C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1-sqlite_clos.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004C5DC (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004C8E8 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004CC78 (--4-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18004E174 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x180050A24 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801310BC (--1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180132EFC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180134E6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall wilp::sqlite_close_wrapper(wilp *this, struct sqlite3 *a2)
{
  unsigned int v2; // eax
  int v3; // edx
  const CHAR *v4; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  UINT32 cData; // r10d
  unsigned int v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+70h] [rbp-28h] BYREF

  v2 = sqlite3_close(this, a2);
  v8 = v2;
  if ( v2 )
  {
    if ( v2 - 100 > 1 )
    {
      sqlite3_errstr(v2);
      if ( hProvider > 2u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          v12 = 0;
          v11 = v3 - 28;
          v10 = (int *)&v8;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, v4);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA8CF, v5, v6, cData, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
}
