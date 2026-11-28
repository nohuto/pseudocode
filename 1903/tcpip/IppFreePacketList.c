/*
 * XREFs of IppFreePacketList @ 0x1C0188434
 * Callers:
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C0021600 (IppFreePacket.c)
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
