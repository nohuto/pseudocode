/*
 * XREFs of _lambda_fd8e35e7e4f3d407221c09051f135d7e_::operator() @ 0x180041834
 * Callers:
 *     ?StopAllRunnersMain@@YAXXZ @ 0x18004450C (-StopAllRunnersMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_fd8e35e7e4f3d407221c09051f135d7e_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 4;
      TlgWrite(v0, &unk_1802AA4BD, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
