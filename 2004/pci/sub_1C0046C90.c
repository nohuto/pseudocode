/*
 * XREFs of sub_1C0046C90 @ 0x1C0046C90
 * Callers:
 *     sub_1C00477B0 @ 0x1C00477B0 (sub_1C00477B0.c)
 *     sub_1C00682D0 @ 0x1C00682D0 (sub_1C00682D0.c)
 * Callees:
 *     sub_1C00015E0 @ 0x1C00015E0 (sub_1C00015E0.c)
 *     sub_1C000463C @ 0x1C000463C (sub_1C000463C.c)
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 *     sub_1C000BD28 @ 0x1C000BD28 (sub_1C000BD28.c)
 *     sub_1C000BF48 @ 0x1C000BF48 (sub_1C000BF48.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0046020 @ 0x1C0046020 (sub_1C0046020.c)
 *     sub_1C00462E0 @ 0x1C00462E0 (sub_1C00462E0.c)
 *     sub_1C0047370 @ 0x1C0047370 (sub_1C0047370.c)
 *     sub_1C0047B70 @ 0x1C0047B70 (sub_1C0047B70.c)
 *     sub_1C0049328 @ 0x1C0049328 (sub_1C0049328.c)
 *     sub_1C006A3DC @ 0x1C006A3DC (sub_1C006A3DC.c)
 */

__int64 __fastcall sub_1C0046C90(__int64 a1, char **a2)
{
  char *v4; // r12
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // edi
  unsigned int v8; // r15d
  bool v9; // r11
  _BYTE *v10; // r8
  _WORD *v11; // rax
  unsigned int v12; // edx
  char v13; // r9
  int v14; // ebx
  _WORD *v15; // rax
  char v16; // r10
  unsigned __int8 v17; // dl
  unsigned int v18; // ecx
  unsigned int v19; // r13d
  unsigned int v20; // ebx
  unsigned int v21; // edx
  unsigned int v22; // edi
  __m128 *PoolWithTag; // rax
  __m128 *v24; // r15
  unsigned __int8 v25; // r8
  ULONG v26; // ecx
  unsigned __int8 v27; // al
  _DWORD *v28; // r15
  _WORD *v29; // r9
  _DWORD *v30; // r13
  unsigned __int64 v31; // rsi
  unsigned int v32; // edi
  _WORD *v33; // rbx
  char v34; // cl
  ULONG v35; // esi
  char v36; // bl
  _DWORD *v37; // r15
  int v38; // ecx
  int v39; // ecx
  ULONG v40; // edi
  ULONG v41; // edi
  unsigned int v42; // r8d
  char *v43; // rax
  unsigned int v45; // eax
  int v46; // edx
  char v47; // dl
  unsigned int *v48; // rdi
  __int64 v49; // rsi
  __int16 v50; // dx
  char v51; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v52; // [rsp+31h] [rbp-CFh]
  unsigned __int8 v53; // [rsp+32h] [rbp-CEh]
  unsigned __int8 v54; // [rsp+33h] [rbp-CDh]
  ULONG v55; // [rsp+34h] [rbp-CCh] BYREF
  bool v56; // [rsp+38h] [rbp-C8h]
  ULONG v57; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v58; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v61; // [rsp+58h] [rbp-A8h]
  __m128 *v62; // [rsp+60h] [rbp-A0h]
  char **v63; // [rsp+68h] [rbp-98h]
  __m128 v64; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v65[264]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[16]; // [rsp+190h] [rbp+90h] BYREF

  v63 = a2;
  sub_1C000FAC0(&v64, 0, 0x120uLL);
  v4 = 0LL;
  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 144);
  v6 = *(_DWORD *)(a1 + 32);
  v58 = 0;
  DeviceRegKey = 0LL;
  v7 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v5 + 280), 1u, 0x2001Fu, &DeviceRegKey);
  if ( v7 >= 0 )
  {
    v7 = sub_1C000BCA0((wchar_t *)SourceString, 0x1CuLL, L"DEV_%02x&FUN_%02x", v6 & 0x1F, (unsigned __int8)v6 >> 5);
    if ( v7 >= 0 )
    {
      P = 0LL;
      v57 = 0;
      v7 = sub_1C00462E0(SourceString, (const WCHAR *)L"BiosConfig", DeviceRegKey, 3, (char **)&P, &v57);
      if ( v7 >= 0 )
      {
        sub_1C000F800((char *)&v64, (char *)P, v57);
        ExFreePoolWithTag(P, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = 0;
  v61 = v65;
  v57 = 0;
  v55 = 0;
  if ( *(_DWORD *)(a1 + 1040) )
  {
    if ( (int)sub_1C0047B70(a1, &v55) < 0 )
    {
      v57 = 0;
    }
    else
    {
      v8 = v55;
      v57 = v55;
    }
  }
  v51 = 1;
  if ( !*(_BYTE *)(a1 + 48) && (dword_1C0034400 & 0x8000) == 0 && (unsigned int)sub_1C006A3DC(a1) )
  {
    v51 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 200) + 388LL) = 1;
  }
  v9 = (*(_QWORD *)(a1 + 1400) & 0x2000000000LL) != 0
    || (unsigned int)sub_1C0046020(a1, (const WCHAR *)L"IoNotRequired") == 2;
  v56 = v9;
  v10 = v65;
  v11 = (_WORD *)(a1 + 492);
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_BYTE *)v11 - 3);
    if ( v13 && (*v11 & 0x1000) == 0 && (!v9 || v13 != 1) && v13 != *v10 && *v10 )
      break;
    ++v12;
    v10 += 20;
    v11 += 16;
    if ( v12 >= 0xD )
    {
      if ( (*(_QWORD *)(a1 + 1400) & 0x8000000000LL) == 0 )
        goto LABEL_19;
      break;
    }
  }
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(v12) = 3;
    sub_1C000BF48(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v12, 2, 10, (__int64)&unk_1C002C9F0, a1);
  }
  v61 = (_BYTE *)(a1 + 224);
LABEL_19:
  v14 = 39;
  v15 = (_WORD *)sub_1C000BD28(a1);
  if ( v15 && *v15 )
  {
    v48 = (unsigned int *)(v15 + 2);
    v49 = 6LL;
    do
    {
      v14 += RtlNumberOfSetBitsUlongPtr(*v48++);
      --v49;
    }
    while ( v49 );
    v16 = v51;
  }
  v17 = 1;
  v18 = v14 + v8 + 5;
  v52 = 1;
  if ( *(_DWORD *)(a1 + 1040) == 3 && v8 > 1 )
  {
    v17 = 2;
    v52 = 2;
  }
  if ( !v16 )
  {
    v17 *= 2;
    v52 = v17;
  }
  v54 = v17;
  if ( !v16 && (*(_QWORD *)(a1 + 1424) & 0x200000000000LL) != 0 )
    v54 = v17 >> 1;
  v19 = *(_DWORD *)(a1 + 32);
  v20 = v17;
  LODWORD(DeviceRegKey) = *(_DWORD *)(a1 + 28);
  v21 = v18 * v17;
  if ( !v21 )
    return (unsigned int)-1073741670;
  if ( !v20 )
    return (unsigned int)-1073741670;
  if ( v21 < v20 )
    return (unsigned int)-1073741670;
  v22 = 32 * (v21 - v20) + 8 * (v20 - 1 + 4 * (v20 - 1) + 9);
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)257, v22, 0x42696350u);
  v62 = PoolWithTag;
  if ( (v24 = PoolWithTag) == 0LL )
    return (unsigned int)-1073741670;
  sub_1C000FAC0(PoolWithTag, 0, v22);
  v25 = 0;
  v24->m128_i32[2] = (int)DeviceRegKey;
  v26 = 0;
  v24->m128_i32[1] = 5;
  P = &v24[2];
  v27 = v54;
  v24[1].m128_i32[3] = v20;
  v24->m128_i32[3] = v19;
  v24->m128_i32[0] = v22;
  LODWORD(DeviceRegKey) = 0;
  v53 = 0;
  if ( !v54 )
    goto LABEL_48;
  v28 = P;
  v29 = (_WORD *)(a1 + 492);
  do
  {
    *v28 = 65537;
    v30 = v28 + 2;
    v55 = 0;
    v31 = a1 + 488;
    v32 = 0;
    v33 = v29;
    do
    {
      v34 = *((_BYTE *)v33 - 3);
      if ( v34 && (*v33 & 0x1000) == 0 )
      {
        if ( v56 && v34 == 1 )
        {
          sub_1C00015E0(v30);
          v30 += 8;
          v55 = v46 + 1;
        }
        else if ( *(_BYTE *)(a1 + 48) || !v51 && v25 < (unsigned __int8)(v52 >> 1) || v31 < a1 + 712 )
        {
          v45 = sub_1C0047370(a1, v32, v61, v30);
          v25 = v53;
          v30 += 8 * v45;
          v55 += v45;
        }
      }
      ++v32;
      v31 += 32LL;
      v33 += 16;
    }
    while ( v32 < 0xD );
    v35 = v57;
    v36 = 0;
    v37 = P;
    v4 = 0LL;
    if ( v57 )
    {
      v38 = *(_DWORD *)(a1 + 1040);
      v36 = 1;
      if ( v38 == 3 && (v25 & 1) == 0 && v57 > 1 )
      {
        sub_1C0049328(a1, v57, v30, &v58);
        v30 += 8 * v58;
        v41 = v58 + v55;
        goto LABEL_45;
      }
      v39 = v38 - 2;
      if ( !v39 )
      {
        if ( v57 > 1 )
        {
          sub_1C0049328(a1, v57, v30, &v58);
          v30 += 8;
          v40 = v55 + 1;
        }
        else
        {
          v40 = v55;
        }
        sub_1C0049328(a1, 1LL, v30, &v58);
        if ( v35 > 1 )
          *(_BYTE *)v30 = 8;
        v30 += 8;
        v41 = v40 + 1;
        goto LABEL_41;
      }
      if ( v39 == 1 )
      {
        sub_1C0049328(a1, 1LL, v30, &v58);
        if ( *(_BYTE *)(a1 + 1009) != 2 )
          *(_BYTE *)v30 &= ~1u;
        v30 += 8;
        v41 = v55 + 1;
        goto LABEL_41;
      }
      v36 = 0;
    }
    v41 = v55;
LABEL_41:
    if ( *(_BYTE *)(a1 + 1009) == 2 )
    {
      *(_OWORD *)v30 = *(_OWORD *)(a1 + 1008);
      *((_OWORD *)v30 + 1) = *(_OWORD *)(a1 + 1024);
      if ( v36 )
        *(_BYTE *)v30 = 8;
      v30 += 8;
      ++v41;
    }
LABEL_45:
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && !sub_1C000463C(a1) && (v47 & 8) != 0 )
    {
      *((_BYTE *)v30 + 1) = -127;
      v30[2] = 3;
      v30[3] = 3;
      *((_BYTE *)v30 + 33) = 3;
      *((_WORD *)v30 + 18) = 0;
      *((_QWORD *)v30 + 6) = 655360LL;
      *((_QWORD *)v30 + 7) = 786431LL;
      v30[10] = 0x20000;
      v30[11] = 1;
      *((_BYTE *)v30 + 65) = 1;
      *((_WORD *)v30 + 34) = 32;
      v50 = v47 & 0x10;
      if ( !v50 )
        *((_WORD *)v30 + 34) = 36;
      *((_QWORD *)v30 + 10) = 944LL;
      *((_QWORD *)v30 + 11) = 955LL;
      v30[18] = 12;
      v30[19] = 1;
      *((_WORD *)v30 + 50) = 32;
      *((_BYTE *)v30 + 97) = 1;
      if ( !v50 )
        *((_WORD *)v30 + 50) = 36;
      v30[26] = 32;
      v41 += 4;
      *((_QWORD *)v30 + 14) = 960LL;
      v30[27] = 1;
      *((_QWORD *)v30 + 15) = 991LL;
      v30 += 32;
    }
    v29 = (_WORD *)(a1 + 492);
    v26 = v41 + (_DWORD)DeviceRegKey;
    v27 = v54;
    v25 = v53 + 1;
    v37[1] = v41;
    v28 = v30;
    LODWORD(DeviceRegKey) = v26;
    P = v30;
    v53 = v25;
  }
  while ( v25 < v54 );
  v24 = v62;
LABEL_48:
  v24[1].m128_i32[3] = v27;
  v42 = 32 * v26 + 40 * v27;
  v24->m128_i32[0] = v42;
  if ( v26 )
  {
    v43 = (char *)ExAllocatePoolWithTag(PagedPool, v42, 0x42696350u);
    v4 = v43;
    if ( v43 )
    {
      sub_1C000F800(v43, (char *)v24, v24->m128_u32[0]);
      goto LABEL_51;
    }
    v7 = -1073741670;
    ExFreePoolWithTag(v24, 0x42696350u);
    return (unsigned int)v7;
  }
  else
  {
LABEL_51:
    ExFreePoolWithTag(v24, 0x42696350u);
    *v63 = v4;
    return 0LL;
  }
}
