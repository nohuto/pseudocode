/*
 * XREFs of OlmNotifyDisconnect @ 0x1C0101B20
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 * Callees:
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 *     OlmPrecludeOffload @ 0x1C0102570 (OlmPrecludeOffload.c)
 */

__int64 __fastcall OlmNotifyDisconnect(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax

  v3 = *(_QWORD *)(a1 + 704);
  if ( !v3 )
    return 0LL;
  v4 = *(_DWORD *)(v3 + 80);
  if ( (v4 & 2) != 0 )
    return 0LL;
  *(_DWORD *)(v3 + 80) = v4 | 0x10;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 504) + 32LL) )
    return OlmPrecludeOffload(v3, a2);
  else
    return DoStateBasedProcessing((__int64 *)v3, a2);
}
