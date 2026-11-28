/*
 * XREFs of FlpEnableWakeupCapabilities @ 0x1C00BC390
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C00BBB58 (FlpOpenAdapterComplete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01AFA40 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1)
{
  unsigned int v2; // r10d
  unsigned int v3; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // edx
  __int16 v7; // r9
  unsigned int v8; // eax
  char v9; // r8
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // ecx
  bool v14; // zf
  unsigned int v15; // eax
  int v16; // eax
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+50h] [rbp-10h]

  v17 = 0LL;
  v2 = -1073741637;
  v18 = 0LL;
  v19 = 0;
  v3 = *(_DWORD *)(a1 + 216);
  if ( v3 > 0x13 )
    return v2;
  v4 = 524801;
  if ( !_bittest(&v4, v3) )
    return v2;
  switch ( *(_DWORD *)(a1 + 1004) )
  {
    case 1:
      goto LABEL_45;
    case 8:
      if ( *(_BYTE *)(a1 + 705) != 2
        || (*(_DWORD *)(a1 + 712) & 1) == 0
        || *(_DWORD *)(a1 + 716) < 0x10u
        || *(_DWORD *)(a1 + 720) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
      {
        goto LABEL_10;
      }
      v14 = (*(_DWORD *)(a1 + 760) & 1) == 0;
      goto LABEL_32;
    case 9:
LABEL_45:
      if ( *(_BYTE *)(a1 + 705) == 2
        && (*(_DWORD *)(a1 + 712) & 1) != 0
        && *(_DWORD *)(a1 + 716) >= 0x10u
        && *(_DWORD *)(a1 + 720) >= 0x4Au
        && (unsigned int)(*(_DWORD *)(a1 + 748) - 3) <= 1
        && (*(_BYTE *)(a1 + 732) & *(_BYTE *)(a1 + 760) & 3) == 3 )
      {
        goto LABEL_46;
      }
      goto LABEL_10;
  }
  if ( *(_DWORD *)(a1 + 1004) != 14 )
    goto LABEL_12;
  if ( *(_BYTE *)(a1 + 705) != 2
    || (*(_DWORD *)(a1 + 712) & 1) == 0
    || *(_DWORD *)(a1 + 716) < 0x10u
    || *(_DWORD *)(a1 + 720) < 0x4Au
    || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
  {
    goto LABEL_10;
  }
  v14 = (*(_BYTE *)(a1 + 732) & 3) != 3 || (*(_BYTE *)(a1 + 756) & 1) == 0;
LABEL_32:
  if ( !v14 )
  {
LABEL_46:
    v5 = 4096;
    goto LABEL_11;
  }
LABEL_10:
  v5 = 0;
LABEL_11:
  *(_DWORD *)(a1 + 1012) = v5 | *(_DWORD *)(a1 + 1012) & 0xFFFFEFFF;
LABEL_12:
  v6 = HIDWORD(v17);
  v7 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v8 = *(_DWORD *)(a1 + 712);
  LODWORD(v17) = 1311360;
  v9 = v8 & 1;
  if ( (v8 & 1) != 0 )
  {
    v6 = HIDWORD(v17) | 1;
    HIDWORD(v17) |= 1u;
  }
  if ( v7 == 2 )
    v10 = v8 >> 2;
  else
    v10 = (unsigned __int8)v8 >> 3;
  if ( (v10 & 1) != 0 )
  {
    v15 = v7 == 2 ? v8 >> 9 : v8 >> 11;
    if ( (v15 & 1) != 0 )
    {
      v16 = 516;
      v9 = 1;
      if ( v7 != 2 )
        v16 = 2056;
      HIDWORD(v17) = v16 | v6;
    }
  }
  if ( v7 == 2 )
  {
    v11 = *(_DWORD *)(a1 + 732) & 1;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 732) & 2) != 0 )
      goto LABEL_27;
    v11 = 0;
  }
  if ( v11 )
  {
LABEL_27:
    v9 = 1;
    LODWORD(v18) = ((v7 != 2) + 1) | v18;
  }
  if ( v9 )
  {
    v2 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265847, (__int64)&v17, 20, 0LL);
    if ( (v2 & 0x80000000) == 0 )
    {
      v12 = *(_DWORD *)(a1 + 1012);
      if ( (v12 & 0x400) == 0 )
      {
        *(_DWORD *)(a1 + 764) = 2;
        *(_DWORD *)(a1 + 1012) = v12 | 0x400;
      }
    }
  }
  return v2;
}
