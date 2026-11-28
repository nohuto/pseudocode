/*
 * XREFs of ??0SqlConnection@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003CD94
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003E584 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003F54C (-VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SqlConnection(__int64 a1, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  _QWORD *v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  _QWORD v10[6]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v10);
  v4 = *((_QWORD *)a2 + 2);
  if ( v4 )
  {
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(const unsigned __int16 **)a2;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v10,
                 a2,
                 v4);
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\EventStore.db", 0xEuLL);
  }
  v6 = v10;
  if ( v10[3] >= 8uLL )
    v6 = (_QWORD *)v10[0];
  v7 = sqlite3_open16(v6, a1);
  v8 = Microsoft::Diagnostics::VerifySqlCall(v7, qword_1802D3D58);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      160LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((__int64)v10);
  return a1;
}
