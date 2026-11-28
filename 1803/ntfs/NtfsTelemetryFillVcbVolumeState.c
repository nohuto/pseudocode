/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x1C015C2E4
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryFillVcbVolumeState(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char v4; // cl
  char result; // al

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_BYTE *)(a1 + 8640) ^= (*(_BYTE *)(a1 + 8640) ^ (*(_WORD *)(v2 + 444) >> 14)) & 1;
    *(_BYTE *)(a1 + 8640) = *(_BYTE *)(a1 + 8640) & 0xFD | (*(_BYTE *)(v2 + 444) != 0 ? 2 : 0);
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL);
  if ( v3 )
    *(_BYTE *)(a1 + 8640) ^= (*(_BYTE *)(a1 + 8640) ^ (*(_DWORD *)(v3 + 48) >> 6)) & 4;
  v4 = *(_BYTE *)(a1 + 8640) & 0xC7 | (8
                                     * (*(_BYTE *)(a1 + 6432) & 1 | (2
                                                                   * (*(_BYTE *)(a1 + 6433) & 1 | (2
                                                                                                 * (*(_BYTE *)(a1 + 6436) & 1))))));
  *(_BYTE *)(a1 + 8640) = v4;
  *(_BYTE *)(a1 + 8640) = v4 ^ (v4 ^ BYTE1(dword_1C0087210)) & 0x40;
  result = (*(_BYTE *)(a1 + 8642) ^ (*(_DWORD *)(a1 + 372) >> 3)) & 2;
  *(_BYTE *)(a1 + 8642) ^= result;
  return result;
}
