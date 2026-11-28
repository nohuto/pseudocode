/*
 * XREFs of ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180231048
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180231A88 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z @ 0x180232420 (-SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801347F8 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x180136E90 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013781C (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180236FB8 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize(
        Microsoft::Diagnostics::SqlConnection **this)
{
  Microsoft::Diagnostics::SqliteEventStore *v1; // rbx
  unsigned int v2; // edi
  char v3; // si
  Microsoft::Diagnostics::SqlConnection *v4; // rcx
  unsigned int i; // eax
  __int64 v6; // rbx
  wil::ResultException *v7; // rbx
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // [rsp+30h] [rbp-68h] BYREF
  Microsoft::Diagnostics::SqlConnection **v11; // [rsp+38h] [rbp-60h]
  __int64 v12; // [rsp+40h] [rbp-58h]
  wil::ResultException *v13; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v14[5]; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = -2LL;
  v1 = (Microsoft::Diagnostics::SqliteEventStore *)this;
  v11 = this;
  v2 = *((_DWORD *)this + 36) >> 12;
  v3 = this[16] == 0LL;
  v4 = this[12];
  try
  {
    for ( i = Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(v4, v2, v3);
          i > v2;
          i = Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
                *((Microsoft::Diagnostics::SqlConnection **)v1 + 12),
                v2,
                v3) )
    {
      do
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(*((_QWORD *)v1 + 13), 3LL) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            165LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)0x87C52300LL);
      }
      while ( (unsigned int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(*((Microsoft::Diagnostics::SqlConnection **)v1
                                                                                           + 12)) > v2 );
      Microsoft::Diagnostics::SqlConnection::Vacuum(*((Microsoft::Diagnostics::SqlConnection **)v1 + 12));
    }
  }
  catch ( wil::ResultException *v13 )
  {
    v7 = v13;
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)v11,
      v13);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      v10 = *((_DWORD *)v7 + 7);
      v14[4] = &v10;
      v15 = 4;
      v16 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EAA6A, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v14);
    }
    v1 = (Microsoft::Diagnostics::SqliteEventStore *)v11;
  }
  v6 = *((_QWORD *)v1 + 12);
  *(double *)(v6 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v6)
                       * 100.0
                       / (double)*(int *)(v6 + 8);
}
