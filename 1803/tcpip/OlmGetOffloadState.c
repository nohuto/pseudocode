/*
 * XREFs of OlmGetOffloadState @ 0x1C01015C8
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x1C005E4B4 (TcpGetTcbConnectionObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmGetOffloadState(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 704);
  if ( !v1 || (*(_DWORD *)(v1 + 80) & 2) != 0 )
    return 0LL;
  else
    return *(unsigned int *)(v1 + 16);
}
