/*
 * XREFs of NtfsSetVcbCorruptionHandlingFlags @ 0x1C013E560
 * Callers:
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0128180 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbCorruptionHandlingFlags(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // ecx
  __int64 result; // rax
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  __int64 v7; // r8
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx

  if ( (dword_1C0086F14 & 1) == 0
    && (v2 = *(_DWORD *)(a1 + 4), (v2 & 0x8000823) == 1)
    && (v2 & 0x12000004) == 0x10000000
    && *(_BYTE *)(a1 + 762) >= 3u
    && ((v7 = *(_QWORD *)(a1 + 176)) != 0 || *(_QWORD *)(a1 + 168)) )
  {
    if ( (dword_1C0086F14 & 2) != 0 || !v7 )
      *(_DWORD *)(a1 + 6552) |= 0x2000u;
    else
      *(_DWORD *)(a1 + 6552) &= ~0x2000u;
    v8 = *(_DWORD *)(a1 + 6552);
    if ( (dword_1C0086F14 & 4) != 0 || !v7 )
      v9 = v8 | 0x4000;
    else
      v9 = v8 & 0xFFFFBFFF;
    *(_DWORD *)(a1 + 6552) = v9;
    if ( (dword_1C0086F14 & 8) != 0 || !*(_QWORD *)(a1 + 168) )
      v3 = v9 | 0x8000;
    else
      v3 = v9 & 0xFFFF7FFF;
    *(_DWORD *)(a1 + 6552) = v3;
  }
  else
  {
    *(_DWORD *)(a1 + 6552) |= 0x1000u;
    v3 = *(_DWORD *)(a1 + 6552);
  }
  result = (unsigned int)dword_1C0086F18;
  if ( (dword_1C0086F18 & 1) != 0 )
  {
    v5 = v3 | 0x600;
    *(_DWORD *)(a1 + 6552) = v5;
  }
  else
  {
    if ( (dword_1C0086F18 & 2) != 0 )
      v10 = v3 | 0x200;
    else
      v10 = v3 & 0xFFFFFDFF;
    *(_DWORD *)(a1 + 6552) = v10;
    if ( (dword_1C0086F18 & 4) != 0 )
      v5 = v10 | 0x400;
    else
      v5 = v10 & 0xFFFFFBFF;
    *(_DWORD *)(a1 + 6552) = v5;
    result = (unsigned int)dword_1C0086F18;
    if ( (dword_1C0086F18 & 8) == 0 )
    {
      v6 = v5 & 0xFFFFF7FF;
      goto LABEL_7;
    }
  }
  v6 = v5 | 0x800;
LABEL_7:
  *(_DWORD *)(a1 + 6552) = v6;
  return result;
}
