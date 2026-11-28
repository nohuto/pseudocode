/*
 * XREFs of TcpReenterReceiveDpc @ 0x1C0064CB0
 * Callers:
 *     TcpEnterReceiveDpc @ 0x1C0064BA0 (TcpEnterReceiveDpc.c)
 *     TcpReceive @ 0x1C0066460 (TcpReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpReenterReceiveDpc(unsigned int *a1, char a2)
{
  __int64 v2; // r8
  _DWORD *v4; // rax
  unsigned __int64 MicrosecondCount; // r8
  __int64 result; // rax

  v2 = *a1;
  v4 = qword_1C0209B48;
  a1[5] = 1;
  ++v4[16 * v2];
  MicrosecondCount = TcpQueryMicrosecondCount(*a1, a2);
  result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
  a1[1] = MicrosecondCount / 0x3E8;
  return result;
}
