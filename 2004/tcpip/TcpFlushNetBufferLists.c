/*
 * XREFs of TcpFlushNetBufferLists @ 0x1C0064B50
 * Callers:
 *     TcpFlushDelay @ 0x1C0064930 (TcpFlushDelay.c)
 *     TcpInjectFin @ 0x1C01096E4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C01099C8 (TcpInjectReceive.c)
 * Callees:
 *     <none>
 */

char *__fastcall TcpFlushNetBufferLists(unsigned int a1)
{
  char *result; // rax
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx

  result = (char *)qword_1C0209B48;
  v2 = (unsigned __int64)a1 << 6;
  v3 = *(_QWORD *)((char *)qword_1C0209B48 + v2 + 40);
  if ( v3 )
  {
    *(_QWORD *)((char *)qword_1C0209B48 + v2 + 40) = 0LL;
    *(_QWORD *)&result[v2 + 48] = 0LL;
    LOBYTE(v2) = 1;
    return (char *)NetioDereferenceNetBufferListChain(v3, v2);
  }
  return result;
}
