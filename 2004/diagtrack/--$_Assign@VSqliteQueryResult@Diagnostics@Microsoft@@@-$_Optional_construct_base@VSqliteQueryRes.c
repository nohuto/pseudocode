/*
 * XREFs of ??$_Assign@VSqliteQueryResult@Diagnostics@Microsoft@@@?$_Optional_construct_base@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAAX$$QEAVSqliteQueryResult@Diagnostics@Microsoft@@@Z @ 0x180252388
 * Callers:
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x18025BA2C (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 * Callees:
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A2AE8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 */

__int64 __fastcall std::_Optional_construct_base<Microsoft::Diagnostics::SqliteQueryResult>::_Assign<Microsoft::Diagnostics::SqliteQueryResult>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    if ( a1 != a2 )
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        (_QWORD *)a1,
        (__int64 *)a2);
    *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
    result = *(unsigned int *)(a2 + 20);
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
    result = *(unsigned int *)(a2 + 20);
    *(_BYTE *)(a1 + 24) = 1;
  }
  *(_DWORD *)(a1 + 20) = result;
  return result;
}
