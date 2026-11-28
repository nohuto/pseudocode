/*
 * XREFs of TcpipTraceActivityIDStart @ 0x1C00813E4
 * Callers:
 *     TcpCreateListener @ 0x1C007FAB4 (TcpCreateListener.c)
 *     TcpCreateSynTcb @ 0x1C0145354 (TcpCreateSynTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C01386B4 (EtwEx_tidActivityInfo.c)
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
