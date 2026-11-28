/*
 * XREFs of IppComputeChecksumForLoopbackPacket @ 0x1C008ED44
 * Callers:
 *     IppLbIndicatePackets @ 0x1C00580F0 (IppLbIndicatePackets.c)
 *     IppProcessDeliverList @ 0x1C007B200 (IppProcessDeliverList.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C008EE10 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1C00C23F8 (IppFillChecksumAtOffset.c)
 */

void __fastcall IppComputeChecksumForLoopbackPacket(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // r8
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // ax

  if ( (a2 == 17 || a2 == 6) && (*(_BYTE *)(a3 + 178) & 8) != 0 )
  {
    v6 = *(_QWORD *)(a3 + 8);
    v7 = 16;
    if ( a2 != 6 )
      v7 = 6;
    IppFillChecksumAtOffset(0LL, v7, *(_QWORD *)(v6 + 8));
    v8 = IppChecksumDatagram(
           *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL),
           **(_QWORD **)(*(_QWORD *)(a3 + 216) + 16LL),
           (int)a3 + 224,
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
           a2,
           0);
    IppFillChecksumAtOffset(v8, v7, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL));
    *(_BYTE *)(a3 + 178) &= ~8u;
  }
}
