/*
 * XREFs of NtfsCollateNames @ 0x1C00EA644
 * Callers:
 *     NtfsCompareAttributes @ 0x1C004BF88 (NtfsCompareAttributes.c)
 *     NtfsSortFileNames @ 0x1C004E338 (NtfsSortFileNames.c)
 *     NtfsFindInFileRecord @ 0x1C00C1D70 (NtfsFindInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     TxfGetNextIsoStream @ 0x1C012735C (TxfGetNextIsoStream.c)
 *     TxfCheckNamePair @ 0x1C01278D8 (TxfCheckNamePair.c)
 *     TxfMatchIsoNames @ 0x1C013EF40 (TxfMatchIsoNames.c)
 *     TxfCompareIsoNames @ 0x1C013FBB0 (TxfCompareIsoNames.c)
 *     TxfPositionStreamIsoInformation @ 0x1C0225DDC (TxfPositionStreamIsoInformation.c)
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
  unsigned __int16 v13; // dx
  __int64 v15; // r12
  unsigned __int16 v16; // di
  unsigned __int16 v17; // r8

  v6 = *a3;
  v8 = *a4;
  v10 = *a3;
  if ( *a3 >= *a4 )
    v10 = v8;
  v11 = v10 >> 1;
  v12 = 0LL;
  if ( v11 )
  {
    v15 = *((_QWORD *)a3 + 1);
    do
    {
      v16 = *(_WORD *)(*((_QWORD *)a4 + 1) + 2 * v12);
      v17 = *(_WORD *)(v15 + 2 * v12);
      if ( a6 )
      {
        if ( v16 < a2 )
          v16 = *(_WORD *)(a1 + 2LL * v16);
        if ( v17 < a2 )
          v17 = *(_WORD *)(a1 + 2LL * v17);
      }
      if ( v17 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v17) & 8) != 0 )
        return a5;
      if ( v17 > v16 )
        return 1LL;
      if ( v17 < v16 )
        return 0xFFFFFFFFLL;
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < v11 );
  }
  if ( v6 < v8 )
    return 0xFFFFFFFFLL;
  if ( v6 > v8 )
  {
    v13 = *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v12);
    if ( v13 >= 0x40u || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v13) & 8) == 0 )
      return 1LL;
    return a5;
  }
  return 0LL;
}
