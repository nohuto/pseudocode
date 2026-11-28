/*
 * XREFs of FlpEnableWakeupCapabilities @ 0x1C01942C0
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C0194820 (FlpOpenAdapterComplete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C0195AF0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1)
{
  unsigned int v2; // r10d
  unsigned int v3; // eax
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
      goto LABEL_31;
    case 8:
      if ( *(_BYTE *)(a1 + 705) != 2
        || (*(_DWORD *)(a1 + 712) & 1) == 0
        || *(_DWORD *)(a1 + 716) < 0x10u
        || *(_DWORD *)(a1 + 720) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
      {
        goto LABEL_14;
      }
      v5 = (*(_DWORD *)(a1 + 760) & 1) == 0;
      goto LABEL_13;
    case 9:
LABEL_31:
      if ( *(_BYTE *)(a1 + 705) != 2
        || (*(_DWORD *)(a1 + 712) & 1) == 0
        || *(_DWORD *)(a1 + 716) < 0x10u
        || *(_DWORD *)(a1 + 720) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1
        || (*(_BYTE *)(a1 + 732) & *(_BYTE *)(a1 + 760) & 3) != 3 )
      {
        goto LABEL_14;
      }
      goto LABEL_32;
    case 0xE:
      if ( *(_BYTE *)(a1 + 705) != 2
        || (*(_DWORD *)(a1 + 712) & 1) == 0
        || *(_DWORD *)(a1 + 716) < 0x10u
        || *(_DWORD *)(a1 + 720) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
      {
        goto LABEL_14;
      }
      v5 = (*(_BYTE *)(a1 + 732) & 3) != 3 || (*(_BYTE *)(a1 + 756) & 1) == 0;
LABEL_13:
      if ( v5 )
      {
LABEL_14:
        v6 = 0;
LABEL_15:
        *(_DWORD *)(a1 + 1012) = v6 | *(_DWORD *)(a1 + 1012) & 0xFFFFEFFF;
        break;
      }
LABEL_32:
      v6 = 4096;
      goto LABEL_15;
  }
  v7 = HIDWORD(v17);
  v8 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v9 = *(_DWORD *)(a1 + 712);
  LODWORD(v17) = 1311360;
  v10 = v9 & 1;
  if ( (v9 & 1) != 0 )
  {
    v7 = HIDWORD(v17) | 1;
    HIDWORD(v17) |= 1u;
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
      HIDWORD(v17) = v13 | v7;
    }
  }
  v14 = *(_DWORD *)(a1 + 732);
  if ( v8 != 2 )
    v14 = (unsigned __int8)v14 >> 1;
  if ( (v14 & 1) != 0 )
  {
    v10 = 1;
    LODWORD(v18) = ((v8 != 2) + 1) | v18;
  }
  if ( v10 )
  {
    v2 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265847, (__int64)&v17, 20, 0LL);
    if ( (v2 & 0x80000000) == 0 )
    {
      v15 = *(_DWORD *)(a1 + 1012);
      if ( (v15 & 0x400) == 0 )
      {
        *(_DWORD *)(a1 + 764) = 2;
        *(_DWORD *)(a1 + 1012) = v15 | 0x400;
      }
    }
  }
  return v2;
}
