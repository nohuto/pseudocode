/*
 * XREFs of TcpipTraceActivityIDStart @ 0x1C007FB64
 * Callers:
 *     TcpCreateListener @ 0x1C007F838 (TcpCreateListener.c)
 *     TcpCreateSynTcb @ 0x1C010FC74 (TcpCreateSynTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C01003CC (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall TcpipTraceActivityIDStart(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = 0LL;
    v2[0] = a1;
    return EtwEx_tidActivityInfo(a1, &ActivityStart, v2);
  }
  return result;
}
