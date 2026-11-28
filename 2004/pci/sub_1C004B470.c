/*
 * XREFs of sub_1C004B470 @ 0x1C004B470
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C004BBBC @ 0x1C004BBBC (sub_1C004BBBC.c)
 *     sub_1C004BE74 @ 0x1C004BE74 (sub_1C004BE74.c)
 *     sub_1C004C00C @ 0x1C004C00C (sub_1C004C00C.c)
 *     sub_1C0063D0C @ 0x1C0063D0C (sub_1C0063D0C.c)
 */

__int64 __fastcall sub_1C004B470(__int64 a1, unsigned int a2)
{
  char *PoolWithTag; // rax
  _DWORD *v5; // rdi
  int v6; // r14d
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // edx
  __int64 v11; // r8
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // edx
  int v16; // edx
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rdx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  unsigned __int64 v33; // rcx
  unsigned __int8 v35; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v36; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int8 v37[14]; // [rsp+32h] [rbp-CEh] BYREF
  __m128 v38; // [rsp+40h] [rbp-C0h] BYREF
  void (__fastcall *v39)(unsigned __int64); // [rsp+58h] [rbp-A8h]
  __int128 v40; // [rsp+60h] [rbp-A0h]
  __int128 v41; // [rsp+70h] [rbp-90h]
  __int128 v42; // [rsp+80h] [rbp-80h]
  __int128 v43; // [rsp+90h] [rbp-70h]
  __int128 v44; // [rsp+A0h] [rbp-60h]
  __int128 v45; // [rsp+B0h] [rbp-50h]
  __int128 v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+D0h] [rbp-30h]
  __int128 v48; // [rsp+D8h] [rbp-28h]
  __int128 v49; // [rsp+E8h] [rbp-18h]
  __int128 v50; // [rsp+F8h] [rbp-8h]
  __int128 v51; // [rsp+108h] [rbp+8h]
  __int128 v52; // [rsp+118h] [rbp+18h]
  __int128 v53; // [rsp+128h] [rbp+28h]
  __int128 v54; // [rsp+138h] [rbp+38h]
  __int128 v55; // [rsp+148h] [rbp+48h]
  __int128 v56; // [rsp+158h] [rbp+58h]
  __int128 v57; // [rsp+168h] [rbp+68h]
  char v58; // [rsp+178h] [rbp+78h]
  char v59; // [rsp+179h] [rbp+79h]
  __int16 v60; // [rsp+182h] [rbp+82h]
  unsigned __int8 v61; // [rsp+187h] [rbp+87h]
  unsigned __int8 v62; // [rsp+188h] [rbp+88h]
  int v63; // [rsp+18Ch] [rbp+8Ch]
  int v64; // [rsp+190h] [rbp+90h]
  __int64 v65; // [rsp+198h] [rbp+98h]
  __int64 v66; // [rsp+1A0h] [rbp+A0h]
  unsigned int v67; // [rsp+1A8h] [rbp+A8h]
  int v68; // [rsp+578h] [rbp+478h]
  __int64 v69; // [rsp+598h] [rbp+498h]
  __int64 v70; // [rsp+5A0h] [rbp+4A0h]
  __int64 v71; // [rsp+5B0h] [rbp+4B0h]
  __int64 v72; // [rsp+5B8h] [rbp+4B8h]
  __int64 v73; // [rsp+5C0h] [rbp+4C0h]
  __int64 v74; // [rsp+5C8h] [rbp+4C8h]

  v36 = 0;
  v37[0] = 0;
  v35 = 0;
  sub_1C000FAC0(&v38, 0, 0x590uLL);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x3E0uLL, 0x42696350u);
  *(_QWORD *)(a1 + 144) = PoolWithTag;
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
    goto LABEL_57;
  }
  sub_1C000FAC0((__m128 *)(PoolWithTag + 12), 0, 0x3D4uLL);
  *(_QWORD *)v5 = a1;
  v5[2] = a2;
  sub_1C00094B0(*(_QWORD *)(a1 + 104), a2, &v36, 0xBu, 1u);
  sub_1C00094B0(*(_QWORD *)(*(_QWORD *)v5 + 104LL), v5[2], v37, 0xAu, 1u);
  sub_1C00094B0(*(_QWORD *)(*(_QWORD *)v5 + 104LL), v5[2], &v35, 0xEu, 1u);
  v35 &= ~0x80u;
  if ( (unsigned __int8)(v35 - 1) > 1u )
    goto LABEL_55;
  *((_BYTE *)v5 + 12) = v35;
  v6 = sub_1C004BE74(*(_QWORD *)(a1 + 144), &v38);
  if ( v6 < 0 )
  {
LABEL_56:
    ExFreePoolWithTag(v5, 0x42696350u);
    *(_QWORD *)(a1 + 144) = 0LL;
LABEL_57:
    v33 = v38.m128_u64[1];
    if ( !v38.m128_u64[1] )
      return (unsigned int)v6;
    goto LABEL_35;
  }
  *((_QWORD *)v5 + 119) = v38.m128_u64[1];
  v5[229] ^= (v5[229] ^ (4 * v67)) & 4;
  v7 = v5[229] ^ ((unsigned __int8)v67 ^ (unsigned __int8)v5[229]) & 2;
  v5[229] = v7;
  v8 = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v67 >> 2)) & 1;
  v5[229] = v8;
  v5[229] = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(v67 >> 22)) & 8;
  if ( (v67 & 0x800) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x20uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFDFuLL);
  if ( (v67 & 0x20000) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x400000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFBFFFFFuLL);
  *((_OWORD *)v5 + 1) = v48;
  *((_OWORD *)v5 + 2) = v49;
  *((_OWORD *)v5 + 3) = v50;
  *((_OWORD *)v5 + 4) = v51;
  *((_OWORD *)v5 + 5) = v52;
  *((_OWORD *)v5 + 6) = v53;
  *((_OWORD *)v5 + 7) = v54;
  *((_OWORD *)v5 + 8) = v55;
  *((_OWORD *)v5 + 9) = v56;
  *((_OWORD *)v5 + 10) = v57;
  *((_OWORD *)v5 + 41) = v40;
  *((_OWORD *)v5 + 42) = v41;
  *((_OWORD *)v5 + 43) = v42;
  *((_OWORD *)v5 + 44) = v43;
  *((_OWORD *)v5 + 45) = v44;
  *((_OWORD *)v5 + 46) = v45;
  *((_OWORD *)v5 + 47) = v46;
  *((_QWORD *)v5 + 96) = v47;
  *((_BYTE *)v5 + 924) = v58;
  *((_BYTE *)v5 + 925) = v59;
  v9 = v5[230] ^ (v5[230] ^ (v67 >> 2)) & 0x2000;
  v5[230] = v9;
  v5[230] = v9 ^ (v67 ^ v9) & 0x1000000;
  v10 = v67;
  *(_DWORD *)(a1 + 744) = v68;
  if ( (v10 & 0x4000000) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000000000uLL);
    v10 = v67;
  }
  if ( (v10 & 8) == 0 )
  {
LABEL_55:
    v6 = -1073741808;
    goto LABEL_56;
  }
  v11 = *(_QWORD *)(a1 + 104);
  v12 = (unsigned __int16)(*(_DWORD *)(v11 + 292) >> 8) << 8;
  *(_DWORD *)(a1 + 292) = v12 | v61;
  *(_DWORD *)(a1 + 296) = v12 | v62;
  if ( (v10 & 0x10) != 0 || (v13 = *(_QWORD *)(v11 + 144)) != 0 && (*(_DWORD *)(v13 + 920) & 0x10) != 0 )
  {
    v5[230] |= 0x10u;
    v10 = v67;
  }
  if ( (v10 & 0x20) != 0
    || (v14 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 144LL)) != 0 && (*(_DWORD *)(v14 + 920) & 0x20) != 0 )
  {
    v5[230] |= 0x20u;
    v10 = v67;
  }
  v15 = v5[230] ^ (v5[230] ^ (v10 >> 1)) & 0x40;
  v5[230] = v15;
  v16 = ((unsigned __int8)v15 ^ (unsigned __int8)(v67 >> 1)) & 0x80 ^ v15;
  v5[230] = v16;
  v5[230] = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(v67 >> 2)) & 0x1000;
  if ( (v67 & 0x40) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFEFuLL);
  v17 = v5[230] ^ (v5[230] ^ (v67 >> 2)) & 0x4000;
  v5[230] = v17;
  if ( v60 )
  {
    v5[230] = v17 | 0x800000;
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x20000000uLL);
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 104);
    if ( v18 )
    {
      v19 = *(_QWORD *)(v18 + 144);
      if ( v19 )
        v5[230] = v17 ^ (v17 ^ *(_DWORD *)(v19 + 920)) & 0x800000;
    }
  }
  *(_DWORD *)(a1 + 740) = v64;
  *((_QWORD *)v5 + 120) = v71;
  *((_QWORD *)v5 + 123) = v74;
  *(_QWORD *)(a1 + 952) = v65;
  v20 = *(_QWORD *)(a1 + 144) + 496LL;
  *(_BYTE *)(v20 + 64) = 0;
  *(_BYTE *)v20 = 0;
  *(_BYTE *)(v20 + 32) = 0;
  *(_QWORD *)(v20 + 72) = 0LL;
  *(_QWORD *)(v20 + 8) = 0LL;
  *(_QWORD *)(v20 + 40) = 0LL;
  *(_QWORD *)(v20 + 80) = 1LL;
  *(_QWORD *)(v20 + 16) = 1LL;
  *(_QWORD *)(v20 + 48) = 1LL;
  *(_QWORD *)(v20 + 88) = 0LL;
  *(_QWORD *)(v20 + 24) = 0LL;
  *(_QWORD *)(v20 + 56) = 0LL;
  v21 = *(_QWORD *)(a1 + 104);
  v22 = *(_QWORD *)(v21 + 144);
  if ( v22 && ((*(_DWORD *)(v22 + 920) & 0x8000) == 0 || *(_DWORD *)(v21 + 288) != 3) )
  {
LABEL_26:
    if ( !*((_BYTE *)v5 + 925) || !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) && (dword_1C0034400 & 0x80u) == 0 )
      goto LABEL_29;
    v25 = v5[230] ^ (v5[230] ^ (v67 >> 1)) & 0x100;
    v5[230] = v25;
    v26 = ((unsigned __int16)v25 ^ (unsigned __int16)(v67 >> 1)) & 0x200 ^ v25;
    v5[230] = v26;
    v27 = ((unsigned __int16)v26 ^ (unsigned __int16)(v67 >> 2)) & 0x400 ^ v26;
    v5[230] = v27;
    v28 = ((unsigned __int16)v27 ^ (unsigned __int16)(v67 >> 2)) & 0x800 ^ v27;
    v5[230] = v28;
    v29 = (v28 ^ (v67 >> 1)) & 0x20000 ^ v28;
    v5[230] = v29;
    v30 = (v29 ^ (v67 >> 1)) & 0x40000 ^ v29;
    v5[230] = v30;
    v31 = (v30 ^ (v67 >> 1)) & 0x80000 ^ v30;
    v5[230] = v31;
    v32 = (v31 ^ (v67 >> 1)) & 0x100000 ^ v31;
    v5[230] = v32;
    v5[230] = v32 ^ (v32 ^ (v67 >> 1)) & 0x200000;
    *((_QWORD *)v5 + 121) = v72;
    *((_QWORD *)v5 + 122) = v73;
    v6 = sub_1C004C00C(v5, &v38, v5 + 232);
    if ( v6 >= 0 )
      goto LABEL_29;
    goto LABEL_56;
  }
  v23 = v5[230] | 0x8000;
  v5[230] = v23;
  v24 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 144LL);
  if ( v24 && (*(_DWORD *)(v24 + 920) & 0x10000) != 0 )
  {
LABEL_25:
    v5[230] = v23 | 0x10000;
    goto LABEL_26;
  }
  if ( *((_BYTE *)v5 + 925) )
  {
    if ( v63 != 4 )
      goto LABEL_26;
    goto LABEL_25;
  }
LABEL_29:
  v5[230] ^= (v5[230] ^ (v67 >> 1)) & 0x400000;
  *((_QWORD *)v5 + 117) = v69;
  *((_QWORD *)v5 + 118) = v70;
  if ( (v67 & 0x4000000) == 0 && v66 )
    sub_1C0063D0C(a1);
  if ( (*(_DWORD *)(a1 + 1200) & 1) == 0 )
    sub_1C004BBBC(v5, v5 + 44, v5 + 84);
  v33 = v38.m128_u64[1];
LABEL_35:
  v39(v33);
  return (unsigned int)v6;
}
