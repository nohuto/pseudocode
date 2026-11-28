/*
 * XREFs of _lambda_d8d613b89ed805ea29266b8d35770f5e_::operator() @ 0x18004CDF8
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004D4B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

__int64 __fastcall lambda_d8d613b89ed805ea29266b8d35770f5e_::operator()(__int64 **a1)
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
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA991, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v1 = *a1;
    }
    v3 = *v1;
  }
  return sqlite3_free(v3);
}
