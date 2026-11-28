/*
 * XREFs of _lambda_9207734c8e0b24e1fd1f6be9dcb0006c_::operator() @ 0x180132924
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180132DA8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

__int64 __fastcall lambda_9207734c8e0b24e1fd1f6be9dcb0006c_::operator()(__int64 **a1)
{
  __int64 *v1; // r10
  __int64 v3; // r9
  const CHAR *v4; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = *a1;
  v3 = **a1;
  if ( v3 )
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v9, v4);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E28ED, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v1 = *a1;
    }
    v3 = *v1;
  }
  return sqlite3_free(v3);
}
