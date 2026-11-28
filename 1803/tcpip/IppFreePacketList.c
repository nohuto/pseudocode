/*
 * XREFs of IppFreePacketList @ 0x1C015D7F4
 * Callers:
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 */

__int64 __fastcall IppFreePacketList(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = (_QWORD *)a1;
    do
    {
      v1 = (_QWORD *)*v1;
      result = IppFreePacket(a1);
      a1 = (__int64)v1;
    }
    while ( v1 );
  }
  return result;
}
