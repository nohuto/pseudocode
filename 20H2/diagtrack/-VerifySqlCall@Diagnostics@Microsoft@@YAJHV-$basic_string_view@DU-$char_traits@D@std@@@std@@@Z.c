/*
 * XREFs of ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18001FCF0
 * Callers:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18001FC6C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18001FDA4 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x18008D74C (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ?UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E04C (-UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18008F120 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18009D20C (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18009D9F8 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009DC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@W4byte@gsl@@V-$allocator@W4by.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x18009E53C (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z @ 0x18009F060 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F25A4 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$BindImpl@JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180253548 (--$BindImpl@JAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@SqliteStatemen.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18025C628 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x18026B548 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU_tlgWrapperBinary@@@Z @ 0x180009270 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6.c)
 */

__int64 __fastcall Microsoft::Diagnostics::VerifySqlCall(int a1, __int64 *a2)
{
  int v3; // ebx
  const wchar_t *v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  int v10; // [rsp+60h] [rbp+8h] BYREF
  const wchar_t *v11; // [rsp+70h] [rbp+18h] BYREF

  v3 = a1;
  if ( !a1 || (unsigned int)(a1 - 100) <= 1 )
    return 0LL;
  sqlite3_errstr();
  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
  {
    v7 = *a2;
    v9 = a2[1];
    v8 = v7;
    v11 = v5;
    v10 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary>(
      v7,
      byte_18032C9FE,
      (__int64)v5,
      v6,
      (__int64)&v10,
      &v11,
      &v8);
  }
  if ( v3 > 0 )
    return (unsigned __int16)v3 | 0x87AF0000;
  return (unsigned int)v3;
}
