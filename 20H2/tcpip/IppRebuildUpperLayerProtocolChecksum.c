/*
 * XREFs of IppRebuildUpperLayerProtocolChecksum @ 0x1C015E930
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
 * Callees:
 *     IppFillChecksumAtOffset @ 0x1C00A27B0 (IppFillChecksumAtOffset.c)
 *     IppChecksumDatagram @ 0x1C00A2F80 (IppChecksumDatagram.c)
 *     IppChecksumNetBufferList @ 0x1C015D0B8 (IppChecksumNetBufferList.c)
 */

void __fastcall IppRebuildUpperLayerProtocolChecksum(char a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // di
  _QWORD *i; // rbx
  unsigned __int16 v7; // ax

  v3 = 6;
  switch ( a1 )
  {
    case 6:
      v3 = 16;
      goto LABEL_7;
    case 17:
LABEL_7:
      for ( i = *(_QWORD **)(*(_QWORD *)(a3 + 8) + 8LL); i; i = (_QWORD *)*i )
        IppFillChecksumAtOffset(0, v3, (__int64)i);
      v7 = IppChecksumDatagram(
             0LL,
             0,
             **(_QWORD **)(*(_QWORD *)(a3 + 216) + 16LL),
             a3 + 224,
             *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 6LL),
             *(_DWORD *)(a3 + 32),
             0);
      IppChecksumNetBufferList(a2, v7, v3, a3, 0);
      return;
    case 1:
    case 58:
      v3 = 2;
      goto LABEL_7;
  }
}
