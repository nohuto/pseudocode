/*
 * XREFs of ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x1801F3308
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801F073C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1-sqlite_clos.c)
 *     ??R?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801F0D34 (--R-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnosti.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z @ 0x1800097E4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 */

void __fastcall wilp::sqlite_close_wrapper(wilp *this, struct sqlite3 *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  const wchar_t *v5; // r8
  __int64 v6; // r9
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sqlite3_close(this, a2);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 - 100 > 1 )
    {
      sqlite3_errstr(v2);
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
      {
        v8 = v5;
        v7 = v3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v4,
          byte_180329E0E,
          (__int64)v5,
          v6,
          (__int64)&v7,
          &v8);
      }
    }
  }
}
