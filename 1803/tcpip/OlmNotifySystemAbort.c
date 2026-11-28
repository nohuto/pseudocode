/*
 * XREFs of OlmNotifySystemAbort @ 0x1C010226C
 * Callers:
 *     TcpSystemAbortTcb @ 0x1C00F85C0 (TcpSystemAbortTcb.c)
 *     TcpUploadComplete @ 0x1C010E2A0 (TcpUploadComplete.c)
 * Callees:
 *     OlmPrecludeOffload @ 0x1C0102570 (OlmPrecludeOffload.c)
 */

__int64 __fastcall OlmNotifySystemAbort(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rcx
  int v4; // eax

  v3 = *(_QWORD *)(a1 + 704);
  if ( !v3 )
    return 0LL;
  v4 = *(_DWORD *)(v3 + 80);
  if ( (v4 & 2) != 0 )
    return 0LL;
  *(_DWORD *)(v3 + 64) = a3;
  *(_DWORD *)(v3 + 80) = v4 | 0x800800;
  return OlmPrecludeOffload(v3, a2);
}
