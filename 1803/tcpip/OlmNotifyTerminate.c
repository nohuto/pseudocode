/*
 * XREFs of OlmNotifyTerminate @ 0x1C0094374
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0062D60 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpSetTcbConnectionObject @ 0x1C006B9F8 (TcpSetTcbConnectionObject.c)
 *     TcpCloseTcb @ 0x1C00F3250 (TcpCloseTcb.c)
 * Callees:
 *     OlmPrecludeOffload @ 0x1C0102570 (OlmPrecludeOffload.c)
 */

__int64 __fastcall OlmNotifyTerminate(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  int v4; // eax

  v2 = *(_QWORD *)(a1 + 704);
  if ( !v2 )
    return 0LL;
  v4 = *(_DWORD *)(v2 + 80);
  if ( (v4 & 2) != 0 )
    return 0LL;
  *(_DWORD *)(v2 + 80) = v4 | 1;
  return OlmPrecludeOffload(v2, a2);
}
