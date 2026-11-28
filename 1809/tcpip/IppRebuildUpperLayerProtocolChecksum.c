/*
 * XREFs of IppRebuildUpperLayerProtocolChecksum @ 0x1C0180504
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C017F860 (IppInspectBuildHeaders.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C00CC624 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1C00D8758 (IppFillChecksumAtOffset.c)
 *     IppChecksumNetBufferList @ 0x1C017EEB8 (IppChecksumNetBufferList.c)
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
