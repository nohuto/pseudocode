/*
 * XREFs of TcpReenterReceiveDpc @ 0x1C00944D0
 * Callers:
 *     TcpReceive @ 0x1C001B160 (TcpReceive.c)
 *     TcpEnterReceiveDpc @ 0x1C010ED38 (TcpEnterReceiveDpc.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpReenterReceiveDpc(unsigned int *a1, char a2, char a3)
{
  unsigned __int64 MicrosecondCount; // rcx
  __int64 result; // rax

  a1[9] = a2 != 0 ? 3 : 1;
  if ( !a2 )
    ++*((_DWORD *)qword_1C01ECB90 + 16 * (unsigned __int64)*a1);
  MicrosecondCount = TcpQueryMicrosecondCount(*a1, a3);
  result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
  a1[1] = MicrosecondCount / 0x3E8;
  return result;
}
