/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x1C017C1AC
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryFillVcbVolumeState(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char v4; // dl
  char v5; // cl
  char result; // al

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_BYTE *)(a1 + 8928) ^= (*(_BYTE *)(a1 + 8928) ^ (*(_WORD *)(v2 + 444) >> 14)) & 1;
    *(_BYTE *)(a1 + 8928) = *(_BYTE *)(a1 + 8928) & 0xFD | (*(_BYTE *)(v2 + 444) != 0 ? 2 : 0);
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL);
  if ( v3 )
    v4 = *(_BYTE *)(a1 + 8928) ^ (*(_BYTE *)(a1 + 8928) ^ (*(_DWORD *)(v3 + 48) >> 6)) & 4;
  else
    v4 = *(_BYTE *)(a1 + 8928);
  v5 = v4 & 0xC7 | (8
                  * (*(_BYTE *)(a1 + 6712) & 1 | (2 * (*(_BYTE *)(a1 + 6713) & 1 | (2 * (*(_BYTE *)(a1 + 6716) & 1))))));
  *(_BYTE *)(a1 + 8928) = v5;
  *(_BYTE *)(a1 + 8928) = v5 ^ (v5 ^ BYTE1(dword_1C008F250)) & 0x40;
  result = (*(_BYTE *)(a1 + 8930) ^ (*(_DWORD *)(a1 + 380) >> 3)) & 2;
  *(_BYTE *)(a1 + 8930) ^= result;
  return result;
}
