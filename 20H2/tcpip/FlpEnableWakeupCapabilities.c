/*
 * XREFs of FlpEnableWakeupCapabilities @ 0x1C01A0924
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C01A12F8 (FlpOpenAdapterComplete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01A24E0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0098FEC (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // r10d
  int v4; // ecx
  bool v5; // zf
  int v6; // ecx
  int v7; // edx
  __int16 v8; // r9
  unsigned int v9; // eax
  char v10; // r8
  unsigned int v11; // ecx
  unsigned int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int v17; // [rsp+40h] [rbp-28h] BYREF
  __int128 v18; // [rsp+44h] [rbp-24h]

  v1 = *(_DWORD *)(a1 + 216);
  v3 = -1073741637;
  v18 = 0LL;
  if ( v1 > 0x13 )
    return v3;
  v4 = 524801;
  if ( !_bittest(&v4, v1) )
    return v3;
  if ( *(_DWORD *)(a1 + 1004) == 1 )
    goto LABEL_26;
  if ( *(_DWORD *)(a1 + 1004) != 8 )
  {
    if ( *(_DWORD *)(a1 + 1004) != 9 )
    {
      if ( *(_DWORD *)(a1 + 1004) != 14 )
        goto LABEL_16;
      if ( *(_BYTE *)(a1 + 705) != 2
        || (*(_DWORD *)(a1 + 712) & 1) == 0
        || *(_DWORD *)(a1 + 716) < 0x10u
        || *(_DWORD *)(a1 + 720) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
      {
        goto LABEL_14;
      }
      v5 = (*(_BYTE *)(a1 + 732) & 3) != 3 || (*(_BYTE *)(a1 + 756) & 1) == 0;
      goto LABEL_13;
    }
LABEL_26:
    if ( *(_BYTE *)(a1 + 705) != 2
      || (*(_DWORD *)(a1 + 712) & 1) == 0
      || *(_DWORD *)(a1 + 716) < 0x10u
      || *(_DWORD *)(a1 + 720) < 0x4Au
      || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1
      || (*(_BYTE *)(a1 + 732) & *(_BYTE *)(a1 + 760) & 3) != 3 )
    {
      goto LABEL_14;
    }
LABEL_32:
    v6 = 4096;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(a1 + 705) != 2
    || (*(_DWORD *)(a1 + 712) & 1) == 0
    || *(_DWORD *)(a1 + 716) < 0x10u
    || *(_DWORD *)(a1 + 720) < 0x4Au
    || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
  {
    goto LABEL_14;
  }
  v5 = (*(_DWORD *)(a1 + 760) & 1) == 0;
LABEL_13:
  if ( !v5 )
    goto LABEL_32;
LABEL_14:
  v6 = 0;
LABEL_15:
  *(_DWORD *)(a1 + 1012) = v6 | *(_DWORD *)(a1 + 1012) & 0xFFFFEFFF;
LABEL_16:
  v7 = v18;
  v8 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v9 = *(_DWORD *)(a1 + 712);
  v17 = 1311360;
  v10 = v9 & 1;
  if ( (v9 & 1) != 0 )
  {
    v7 = v18 | 1;
    LODWORD(v18) = v18 | 1;
  }
  if ( v8 == 2 )
    v11 = v9 >> 2;
  else
    v11 = (unsigned __int8)v9 >> 3;
  if ( (v11 & 1) != 0 )
  {
    v12 = v8 == 2 ? v9 >> 9 : v9 >> 11;
    if ( (v12 & 1) != 0 )
    {
      v13 = 516;
      v10 = 1;
      if ( v8 != 2 )
        v13 = 2056;
      LODWORD(v18) = v13 | v7;
    }
  }
  if ( v8 == 2 )
  {
    v14 = *(_DWORD *)(a1 + 732) & 1;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 732) & 2) != 0 )
    {
LABEL_47:
      v10 = 1;
      DWORD1(v18) |= (v8 != 2) + 1;
      goto LABEL_48;
    }
    v14 = 0;
  }
  if ( v14 )
    goto LABEL_47;
LABEL_48:
  if ( v10 )
  {
    v3 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265847, (__int64)&v17, 20, 0LL);
    if ( (v3 & 0x80000000) == 0 )
    {
      v15 = *(_DWORD *)(a1 + 1012);
      if ( (v15 & 0x400) == 0 )
      {
        *(_DWORD *)(a1 + 764) = 2;
        *(_DWORD *)(a1 + 1012) = v15 | 0x400;
      }
    }
  }
  return v3;
}
