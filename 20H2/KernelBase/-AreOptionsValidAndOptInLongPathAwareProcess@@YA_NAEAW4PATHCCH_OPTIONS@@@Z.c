/*
 * XREFs of ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x1800398C8
 * Callers:
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180038BDC (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800783CC (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x18003993C (RtlAreLongPathsEnabled.c)
 */

char __fastcall AreOptionsValidAndOptInLongPathAwareProcess(enum PATHCCH_OPTIONS *a1)
{
  int v1; // r8d
  __int64 v3; // rdx
  BOOLEAN v4; // al
  int v5; // ecx
  enum PATHCCH_OPTIONS v6; // ecx

  v1 = *a1;
  v3 = *a1 & 6;
  if ( (*a1 & 1) != 0 )
  {
    if ( !(_DWORD)v3 )
      goto LABEL_3;
    if ( ((v3 - 1) & (unsigned int)v3) != 0 )
      return 0;
  }
  if ( (_DWORD)v3 && (*a1 & 1) == 0 )
    return 0;
LABEL_3:
  if ( (v1 & 0x11) != 0 && (((v1 & 0x11) - 1LL) & v1 & 0x11) != 0 )
    return 0;
  if ( (v1 & 7) == 1 )
  {
    v4 = RtlAreLongPathsEnabled();
    v5 = *a1;
    if ( v4 )
      v6 = v5 | 2;
    else
      v6 = v5 | 4;
    *a1 = v6;
  }
  return 1;
}
