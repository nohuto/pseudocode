/*
 * XREFs of NtfsCollateNames @ 0x1C0152370
 * Callers:
 *     NtfsCompareAttributes @ 0x1C0050040 (NtfsCompareAttributes.c)
 *     NtfsSortFileNames @ 0x1C00524F8 (NtfsSortFileNames.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x1C00DD560 (NtfsFindInFileRecord.c)
 *     TxfGetNextIsoStream @ 0x1C0152EB4 (TxfGetNextIsoStream.c)
 *     TxfCheckNamePair @ 0x1C0154D98 (TxfCheckNamePair.c)
 *     TxfMatchIsoNames @ 0x1C016E460 (TxfMatchIsoNames.c)
 *     TxfCompareIsoNames @ 0x1C016F080 (TxfCompareIsoNames.c)
 *     TxfPositionStreamIsoInformation @ 0x1C025C268 (TxfPositionStreamIsoInformation.c)
 * Callees:
 *     <none>
 */

__int64 NtfsCollateNames(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        char a6,
        ...)
{
  unsigned __int16 v6; // r11
  unsigned __int16 v8; // bx
  unsigned int v10; // r10d
  unsigned int v11; // r10d
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v15; // r12
  __int64 v16; // rdi
  __int64 v17; // r8

  v6 = *a3;
  v8 = *a4;
  v10 = *a3;
  if ( *a3 >= *a4 )
    v10 = *a4;
  v11 = v10 >> 1;
  v12 = 0LL;
  if ( v11 )
  {
    v15 = *((_QWORD *)a3 + 1);
    do
    {
      v16 = *(unsigned __int16 *)(*((_QWORD *)a4 + 1) + 2 * v12);
      v17 = *(unsigned __int16 *)(v15 + 2 * v12);
      if ( a6 )
      {
        if ( (unsigned int)v16 < a2 )
          LOWORD(v16) = *(_WORD *)(a1 + 2 * v16);
        if ( (unsigned int)v17 < a2 )
          LOWORD(v17) = *(_WORD *)(a1 + 2 * v17);
      }
      if ( (unsigned __int16)v17 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v17) & 8) != 0 )
        return a5;
      if ( (unsigned __int16)v17 > (unsigned __int16)v16 )
        return 1LL;
      if ( (unsigned __int16)v17 < (unsigned __int16)v16 )
        return 0xFFFFFFFFLL;
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < v11 );
  }
  if ( v6 < v8 )
    return 0xFFFFFFFFLL;
  if ( v6 > v8 )
  {
    v13 = *(unsigned __int16 *)(*((_QWORD *)a3 + 1) + 2 * v12);
    if ( (unsigned int)v13 >= 0x40 || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v13) & 8) == 0 )
      return 1LL;
    return a5;
  }
  return 0LL;
}
