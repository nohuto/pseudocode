/*
 * XREFs of ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180137C80
 * Callers:
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130340 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x1801307DC (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     ??$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilder@@@Z @ 0x180130888 (--$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilde.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180131D40 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180132C20 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801347F8 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x180137478 (-UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013781C (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1802369C0 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@W4byte@gsl@@V-$allocator@W4by.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180236A48 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180236FB8 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::VerifySqlCall(int a1, __int64 *a2)
{
  const CHAR *v3; // r9
  __int64 v4; // rax
  LPCGUID v5; // r8
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v9; // [rsp+60h] [rbp+7h]
  int v10; // [rsp+68h] [rbp+Fh]
  int v11; // [rsp+6Ch] [rbp+13h]
  _BYTE v12[16]; // [rsp+70h] [rbp+17h] BYREF
  GUID *p_pRelatedActivityId; // [rsp+80h] [rbp+27h]
  int v14; // [rsp+88h] [rbp+2Fh]
  int v15; // [rsp+8Ch] [rbp+33h]
  __int64 v16; // [rsp+90h] [rbp+37h]
  GUID pRelatedActivityId; // [rsp+98h] [rbp+3Fh] BYREF

  v7 = a1;
  if ( !a1 || (unsigned int)(a1 - 100) <= 1 )
    return 0LL;
  sqlite3_errstr();
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
  {
    v11 = 0;
    v9 = &v7;
    v10 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v12, v3);
    v4 = *a2;
    v15 = 0;
    v16 = v4;
    LODWORD(v4) = 2 * *((_DWORD *)a2 + 2);
    p_pRelatedActivityId = &pRelatedActivityId;
    *(_DWORD *)&pRelatedActivityId.Data2 = 0;
    pRelatedActivityId.Data1 = v4;
    v14 = 2;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1802E2A33,
      v5,
      &pRelatedActivityId,
      6u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  result = (unsigned int)v7;
  if ( v7 > 0 )
    return (unsigned __int16)v7 | 0x87AF0000;
  return result;
}
