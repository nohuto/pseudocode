/*
 * XREFs of NtfsComputeTrimLimitsForVolume @ 0x1C01A37C8
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1C0235900 (NtfsUpdateTrimLimitsVolumeSetting.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsComputeTrimLimitsForVolume(_DWORD *a1)
{
  int v2; // ecx
  unsigned __int64 result; // rax
  int v4; // r9d
  unsigned int v5; // ecx
  int v6; // edx
  unsigned __int64 v7; // r11

  v2 = 992;
  result = 16LL * (unsigned int)a1[380] - 1;
  if ( result <= 0x3DE )
    v2 = 16 * a1[380];
  if ( a1[382] != v2 )
    a1[382] = v2;
  v4 = -1;
  if ( NtfsMaxTrimTotalSize == -1 )
  {
    v5 = -1;
  }
  else
  {
    result = (unsigned int)NtfsMaxTrimTotalSize / a1[89];
    v5 = (unsigned int)NtfsMaxTrimTotalSize / a1[89];
  }
  v6 = a1[381];
  if ( v6 )
  {
    if ( v6 == -1 )
    {
      if ( a1[1677] != 16 )
        v4 = v5;
      v5 = v4;
    }
    else
    {
      v7 = (unsigned int)(v6 * a1[91]);
      if ( (v7 <= (unsigned int)NtfsMaxTrimTotalSize
         || NtfsMaxTrimTotalSize == -1
         || a1[1677] == 16
         || (dword_1C0096350 & 0x40000000) != 0)
        && v7 >= (unsigned int)NtfsMinTrimTotalSize )
      {
        result = v7 / (unsigned int)a1[89];
        v5 = result;
      }
    }
  }
  a1[383] = v5;
  return result;
}
