/*
 * XREFs of _lambda_9e0747a0c94f8629abbd85344693bc41_::operator() @ 0x18003D7C8
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003DD24 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

__int64 __fastcall lambda_9e0747a0c94f8629abbd85344693bc41_::operator()(LPCSTR **a1)
{
  LPCSTR *v1; // rdx
  LPCSTR v3; // r8
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = *a1;
  v3 = **a1;
  if ( v3 )
  {
    if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v8, **a1);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A112, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v1 = *a1;
    }
    v3 = *v1;
  }
  return sqlite3_free(v3);
}
