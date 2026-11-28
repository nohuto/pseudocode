/*
 * XREFs of TcpFlushNetBufferLists @ 0x1C010FBAC
 * Callers:
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C00FB28C (TcpInjectReceive.c)
 *     TcpOffloadReceiveHandler @ 0x1C010C950 (TcpOffloadReceiveHandler.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpFlushNetBufferLists(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rdx
  unsigned __int64 result; // rax
  __int64 v6; // rcx

  v4 = (char *)qword_1C01ECB90;
  result = (unsigned __int64)a1 << 6;
  v6 = *(_QWORD *)((char *)qword_1C01ECB90 + result + 40);
  if ( v6 )
  {
    *(_QWORD *)((char *)qword_1C01ECB90 + result + 40) = 0LL;
    *(_QWORD *)&v4[result + 48] = 0LL;
    LOBYTE(v4) = 1;
    return NetioDereferenceNetBufferListChain(v6, v4, a3, a4);
  }
  return result;
}
