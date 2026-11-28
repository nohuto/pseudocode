/*
 * XREFs of NtfsSetVcbDirtyFlag @ 0x1C024B608
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C0059ACC (NtfsPostVcbIsCorrupt.c)
 *     NtfsMarkVolumeDirty @ 0x1C01E23F0 (NtfsMarkVolumeDirty.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsForceFullChkdsk @ 0x1C01C7828 (NtfsForceFullChkdsk.c)
 */

void __fastcall NtfsSetVcbDirtyFlag(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, unsigned __int16 a6)
{
  int v6; // eax
  unsigned __int16 v9; // di
  __int16 v10; // dx

  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 8) != 0 )
  {
    if ( *(_BYTE *)(a2 + 5480) )
      return;
    v9 = a6;
    v10 = a6 & 0x40;
    if ( (a6 & 0x40) == 0 )
      return;
  }
  else
  {
    v9 = a6;
    v10 = a6 & 0x40;
  }
  if ( (v6 & 0x2000000) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 8u);
    *(_BYTE *)(a2 + 5480) = v10 != 0;
    NtfsForceFullChkdsk(a1, a5 != 0 ? 0x802 : 0, a3, a4 | 0x10000000);
    if ( v9 )
      NtfsSetVolumeInformationFlags(a1, a2, v9, v9, 0, 0LL);
  }
}
