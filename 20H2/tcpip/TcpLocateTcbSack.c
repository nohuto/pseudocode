/*
 * XREFs of TcpLocateTcbSack @ 0x1C00016E4
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000A62C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000B6B0 (TcpSackRetransmitTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall TcpLocateTcbSack(__int64 a1, int a2, char *a3)
{
  __int64 *v4; // rcx
  unsigned int v6; // eax
  char v7; // [rsp+18h] [rbp+18h] BYREF

  if ( a3 )
  {
    v4 = *(__int64 **)a3;
    if ( a2 - *(_DWORD *)(*(_QWORD *)a3 + 8LL) < 0 )
    {
      v4 = *(__int64 **)(*(_QWORD *)(a1 + 800) + 24LL);
      *(_QWORD *)a3 = v4;
    }
  }
  else
  {
    a3 = &v7;
    v4 = *(__int64 **)(*(_QWORD *)(a1 + 800) + 24LL);
  }
  while ( 1 )
  {
    if ( a2 - *((_DWORD *)v4 + 2) < 0 )
      return 0LL;
    v6 = (unsigned int)(a2 - *((_DWORD *)v4 + 3)) >> 31;
    *(_QWORD *)a3 = v4;
    if ( (_BYTE)v6 )
      break;
    v4 = (__int64 *)*v4;
    if ( !v4 )
      return 0LL;
  }
  return v4;
}
