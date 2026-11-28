/*
 * XREFs of ??$BindImpl@JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180250540
 * Callers:
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x180258AD0 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18008E98C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18008EA10 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<long,std::wstring const &>(
        Microsoft::Diagnostics::SqliteStatement *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned int v9; // eax
  __int64 result; // rax
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::SqliteStatement::BindCol(a1);
  v6 = a4[2];
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  v7 = *(_QWORD *)a1;
  v8 = &qword_18037EB50;
  if ( (unsigned __int64)qword_18037EB68 >= 0x10 )
    v8 = (__int64 *)qword_18037EB50;
  v11[0] = (__int64)v8;
  v11[1] = qword_18037EB60;
  v9 = sqlite3_bind_text16(v7, 2LL, a4, 2 * v6, -1LL);
  result = Microsoft::Diagnostics::VerifySqlCall(v9, v11);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result);
    __debugbreak();
  }
  return result;
}
