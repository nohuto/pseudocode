/*
 * XREFs of NtfsComputeTrimLimitsForVolume @ 0x1C015CD34
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1C01D9A50 (NtfsUpdateTrimLimitsVolumeSetting.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsComputeTrimLimitsForVolume(_DWORD *a1)
{
  int v2; // ecx
  unsigned __int64 v3; // rcx
  int v4; // edx
  _DWORD *result; // rax
  unsigned __int64 v6; // r10

  v2 = 992;
  if ( 16 * (unsigned __int64)(unsigned int)a1[376] - 1 <= 0x3DE )
    v2 = 16 * a1[376];
  if ( a1[378] != v2 )
    a1[378] = v2;
  if ( NtfsMaxTrimTotalSize == -1 )
    LODWORD(v3) = -1;
  else
    LODWORD(v3) = (unsigned int)NtfsMaxTrimTotalSize / a1[87];
  v4 = a1[377];
  if ( !v4 )
    goto LABEL_8;
  if ( v4 != -1 )
  {
    v6 = (unsigned int)(v4 * a1[89]);
    if ( (v6 <= (unsigned int)NtfsMaxTrimTotalSize
       || NtfsMaxTrimTotalSize == -1
       || a1[1589] == 16
       || (dword_1C0087210 & 0x40000000) != 0)
      && v6 >= (unsigned int)NtfsMinTrimTotalSize )
    {
      v3 = v6 / (unsigned int)a1[87];
    }
LABEL_8:
    result = a1 + 379;
    goto LABEL_9;
  }
  result = a1 + 379;
  if ( a1[1589] == 16 )
    LODWORD(v3) = -1;
LABEL_9:
  *result = v3;
  return result;
}
