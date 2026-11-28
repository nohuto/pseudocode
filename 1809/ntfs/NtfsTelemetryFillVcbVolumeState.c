/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x1C01756C8
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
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
    *(_BYTE *)(a1 + 8920) ^= (*(_BYTE *)(a1 + 8920) ^ (*(_WORD *)(v2 + 444) >> 14)) & 1;
    *(_BYTE *)(a1 + 8920) = *(_BYTE *)(a1 + 8920) & 0xFD | (*(_BYTE *)(v2 + 444) != 0 ? 2 : 0);
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL);
  if ( v3 )
    *(_BYTE *)(a1 + 8920) ^= (*(_BYTE *)(a1 + 8920) ^ (*(_DWORD *)(v3 + 48) >> 6)) & 4;
  v4 = *(_BYTE *)(a1 + 8920) & 0xC7 | (8
                                     * (*(_BYTE *)(a1 + 6712) & 1 | (2
                                                                   * (*(_BYTE *)(a1 + 6713) & 1 | (2
                                                                                                 * (*(_BYTE *)(a1 + 6716) & 1))))));
  *(_BYTE *)(a1 + 8920) = v4;
  *(_BYTE *)(a1 + 8920) = v4 ^ (v4 ^ BYTE1(dword_1C0090350)) & 0x40;
  result = (*(_BYTE *)(a1 + 8922) ^ (*(_DWORD *)(a1 + 372) >> 3)) & 2;
  *(_BYTE *)(a1 + 8922) ^= result;
  return result;
}
