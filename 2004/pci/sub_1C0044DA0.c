/*
 * XREFs of sub_1C0044DA0 @ 0x1C0044DA0
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00462E0 @ 0x1C00462E0 (sub_1C00462E0.c)
 *     sub_1C0046A2C @ 0x1C0046A2C (sub_1C0046A2C.c)
 */

__int64 __fastcall sub_1C0044DA0(__int64 a1, __int64 *a2, __int64 *a3, char *a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  _DEVICE_OBJECT *v10; // rcx
  int v11; // esi
  __int64 v12; // xmm0_8
  __int16 v13; // ax
  __int64 v14; // xmm0_8
  char v15; // al
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // r15
  _DEVICE_OBJECT *v19; // rcx
  int v20; // esi
  __int16 v21; // ax
  __int16 v22; // ax
  __int16 v23; // cx
  int v24; // r9d
  __int64 v26; // rcx
  __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // r8d
  char *v30; // rdx
  char *v31; // r9
  char *v32; // rdx
  char *v33; // r8
  int v34; // r9d
  __int64 v35; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v36[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v37; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v38; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v41; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  int v43; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v44; // [rsp+64h] [rbp-9Ch] BYREF
  int v45; // [rsp+74h] [rbp-8Ch]
  __int64 v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+88h] [rbp-78h]
  __int16 v49; // [rsp+8Ch] [rbp-74h]
  __int64 v50; // [rsp+8Eh] [rbp-72h] BYREF
  __int16 v51; // [rsp+96h] [rbp-6Ah]
  __m128 v52; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int8 v53; // [rsp+1B6h] [rbp+B6h]
  char v54; // [rsp+1B7h] [rbp+B7h]
  WCHAR SourceString[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR v56[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  sub_1C000FAC0((__m128 *)&v47, 0, 0x120uLL);
  v8 = *(_QWORD *)(a1 + 144);
  v9 = *(_DWORD *)(a1 + 32);
  *(_WORD *)v36 = 0;
  v45 = 0;
  v10 = *(_DEVICE_OBJECT **)(v8 + 280);
  DeviceRegKey = 0LL;
  v44 = 0LL;
  v11 = IoOpenDeviceRegistryKey(v10, 1u, 0x2001Fu, &DeviceRegKey);
  if ( v11 >= 0 )
  {
    v11 = sub_1C000BCA0((wchar_t *)SourceString, 0x1CuLL, L"DEV_%02x&FUN_%02x", v9 & 0x1F, (unsigned __int8)v9 >> 5);
    if ( v11 >= 0 )
    {
      v41 = 0LL;
      v37 = 0;
      v11 = sub_1C00462E0(SourceString, (__int64)&v41, (__int64)&v37);
      if ( v11 >= 0 )
      {
        sub_1C000F800((char *)&v47, (char *)v41, v37);
        ExFreePoolWithTag(v41, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v11 >= 0 && sub_1C000AEF0(a1, (__int64)&v47) )
  {
    if ( BYTE4(v50) != *((_BYTE *)a3 + 4) )
      sub_1C000A2E0(v26, (unsigned __int8 *)&v50 + 4, 0x3Cu, 1u);
    v15 = 0;
  }
  else
  {
    v12 = *a2;
    v48 = *((_DWORD *)a2 + 2);
    v49 = *((_WORD *)a2 + 6);
    v13 = *((_WORD *)a3 + 4);
    v47 = v12;
    v14 = *a3;
    v51 = v13;
    v15 = 1;
    v50 = v14;
  }
  *a4 = v15;
  v16 = *(_QWORD *)(a1 + 144);
  v17 = *(_DWORD *)(a1 + 32);
  v43 = 1572865;
  v18 = 0LL;
  v46 = 0LL;
  v19 = *(_DEVICE_OBJECT **)(v16 + 280);
  Handle = 0LL;
  v20 = IoOpenDeviceRegistryKey(v19, 1u, 0x2001Fu, &Handle);
  if ( v20 >= 0 )
  {
    LODWORD(v35) = (unsigned __int8)v17 >> 5;
    v20 = sub_1C000BCA0((wchar_t *)v56, 0x1CuLL, L"DEV_%02x&FUN_%02x", v17 & 0x1F, v35);
    if ( v20 >= 0 )
    {
      P = 0LL;
      v38 = 0;
      v20 = sub_1C00462E0(v56, (__int64)&P, (__int64)&v38);
      if ( v20 >= 0 )
      {
        sub_1C000F800((char *)&v43, (char *)P, v38);
        ExFreePoolWithTag(P, 0x42696350u);
        v18 = v46;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v20 >= 0 )
  {
    if ( (dword_1C0034400 & 0x30000) == 0 && sub_1C000AEF0(a1, (__int64)&v44) )
      *(_QWORD *)(a1 + 216) = v18;
  }
  else
  {
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v21 = v51;
  *(_QWORD *)(a1 + 1080) = v50;
  *(_WORD *)(a1 + 1088) = v21;
  v22 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v23 = *(_WORD *)(a1 + 1080);
    if ( v23 != v22 )
    {
      *(_WORD *)(a1 + 1080) = v22 | v23;
      *a4 = 1;
    }
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u )
  {
    if ( (*(_BYTE *)(a1 + 1400) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 1088) = *((_BYTE *)a3 + 8);
      *(_BYTE *)(a1 + 1089) = *((_BYTE *)a3 + 9);
    }
    *(_WORD *)v36 = HIWORD(v50);
    if ( (v50 & 0x8000000000000LL) != 0 )
    {
      if ( (v50 & 0x10000000000000LL) == 0 )
      {
        *(_WORD *)v36 = HIWORD(v50) | 0x10;
        sub_1C000A2E0(a1, v36, 0x3Eu, 2u);
        sub_1C000AB60(a1, v36, 0x3Eu, 2u);
      }
    }
    else if ( (v50 & 0x10000000000000LL) != 0 )
    {
      *(_WORD *)v36 = HIWORD(v50) & 0xFFEF;
      sub_1C000A2E0(a1, v36, 0x3Eu, 2u);
    }
    *(_WORD *)(a1 + 1086) = *(_WORD *)v36;
  }
  if ( (v50 & 7) == 0 && !BYTE2(v50) && (!BYTE3(v50) || *(_BYTE *)(a1 + 54) && BYTE3(v50) == 64) )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x400000000uLL);
  sub_1C000FAC0(&v52, 0, 0x120uLL);
  if ( dword_1C0034738 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u )
    {
      v32 = (char *)Address;
      v33 = (char *)Address + 12 * (unsigned int)dword_1C0034738;
      if ( Address >= v33 )
        return 0LL;
      while ( 1 )
      {
        if ( (*(_QWORD *)(a1 + 1400) & 2LL) != 0 )
        {
          v34 = *((_DWORD *)v32 + 1);
          if ( ((v34 ^ *(_DWORD *)(a1 + 28)) & 0xFFFF00) == 0
            && (unsigned __int8)v34 >= (unsigned int)(unsigned __int8)v51
            && (unsigned __int8)v34 <= (unsigned int)HIBYTE(v51)
            && (_BYTE)v51
            && HIBYTE(v51) )
          {
            break;
          }
        }
        v32 += 12;
        if ( v32 >= v33 )
          return 0LL;
      }
    }
    else
    {
      v27 = *(_QWORD *)(a1 + 144);
      v28 = *(_DWORD **)(v27 + 144);
      if ( v28 )
      {
        if ( (int)sub_1C0046A2C(
                    *(_QWORD *)(*(_QWORD *)v28 + 104LL),
                    v28[2],
                    (unsigned int)L"BiosConfig",
                    v24,
                    (__int64)&v52) < 0
          || !v53
          || !v54 )
        {
          return 0LL;
        }
        v29 = v53 | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL) >> 8) << 8);
      }
      else
      {
        v29 = *(_DWORD *)(v27 + 292);
      }
      v30 = (char *)Address;
      v31 = (char *)Address + 12 * (unsigned int)dword_1C0034738;
      if ( Address >= v31 )
        return 0LL;
      while ( *((_DWORD *)v30 + 1) != v29 || *((_DWORD *)v30 + 2) != *(_DWORD *)(a1 + 32) )
      {
        v30 += 12;
        if ( v30 >= v31 )
          return 0LL;
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 4uLL);
    if ( !*(_BYTE *)(a1 + 48) )
      *(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) |= 0x2000000u;
  }
  return 0LL;
}
