/*
 * XREFs of DosGetMessage @ 0x1C005EFB0
 * Callers:
 *     sub_1C00603B0 @ 0x1C00603B0 (sub_1C00603B0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C005EEB0 @ 0x1C005EEB0 (sub_1C005EEB0.c)
 *     sub_1C005F728 @ 0x1C005F728 (sub_1C005F728.c)
 */

__int64 __fastcall DosGetMessage(__int64 a1, __m128 *a2, __m128 *a3, __m128 *a4)
{
  char v5; // al
  _BYTE *v6; // r12
  bool v7; // zf
  int v8; // eax
  __int64 v9; // r15
  int v10; // r13d
  __int64 i; // rdi
  int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rsi
  int v19; // r14d
  _QWORD *v20; // r8
  __int64 v21; // rcx
  __m128 *v22; // rdx
  unsigned int j; // r13d
  __m128 *v25; // rsi
  __m128 *v26; // r12
  __m128 *v27; // rdi
  __int64 v28; // r15
  __int64 v29; // rax
  unsigned __int64 *v30; // r14
  __int8 *v31; // rdx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v32; // rcx
  ULONGLONG v33; // rax
  ULONGLONG v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r10
  unsigned __int64 v38; // r11
  unsigned __int64 v39; // rdx
  int v40; // eax
  unsigned __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rax
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rdx
  __m128 v48; // xmm1
  __m128 v49; // xmm0
  __m128 v50; // xmm1
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rcx
  __m128 v55; // xmm1
  __m128 v56; // xmm1
  __m128 v57; // xmm1
  __m128 v58; // xmm1
  __m128 v59; // xmm0
  __m128 v60; // xmm1
  __m128 v61; // xmm0
  __m128 v62; // xmm1
  __m128 v63; // xmm0
  __m128 v64; // xmm1
  __m128 v65; // xmm0
  __m128 v66; // xmm1
  __m128 v67; // xmm0
  __m128 v68; // xmm1
  __m128 v69; // xmm0
  __m128 v70; // xmm1
  __m128 v71; // xmm0
  __m128 v72; // xmm1
  __m128 v73; // xmm0
  __m128 v74; // xmm1
  __m128 v75; // xmm0
  __m128 v76; // xmm1
  __m128 v77; // xmm0
  __m128 v78; // xmm1
  __m128 v79; // xmm0
  __m128 v80; // xmm1
  int v81; // [rsp+30h] [rbp-D0h]
  unsigned __int64 *v82; // [rsp+38h] [rbp-C8h]
  __m128 v86; // [rsp+60h] [rbp-A0h] BYREF
  __m128 v87; // [rsp+70h] [rbp-90h]
  __m128 v88; // [rsp+80h] [rbp-80h] BYREF
  __m128 v89; // [rsp+90h] [rbp-70h]
  __m128 v90; // [rsp+A0h] [rbp-60h] BYREF
  __m128 v91; // [rsp+B0h] [rbp-50h]
  __m128 v92; // [rsp+C0h] [rbp-40h]
  __m128 v93; // [rsp+D0h] [rbp-30h]
  __m128 v94; // [rsp+E0h] [rbp-20h]
  __m128 v95; // [rsp+F0h] [rbp-10h]
  __m128 v96; // [rsp+100h] [rbp+0h] BYREF
  __m128 v97; // [rsp+110h] [rbp+10h]
  __m128 v98; // [rsp+120h] [rbp+20h]
  __m128 v99; // [rsp+130h] [rbp+30h]
  __m128 v100; // [rsp+140h] [rbp+40h]
  __m128 v101; // [rsp+150h] [rbp+50h]
  __m128 v102; // [rsp+160h] [rbp+60h]
  __m128 v103; // [rsp+170h] [rbp+70h]
  __m128 v104; // [rsp+180h] [rbp+80h]
  __m128 v105; // [rsp+190h] [rbp+90h]
  __m128 v106; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128 v107; // [rsp+1B0h] [rbp+B0h]
  __m128 v108; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128 v109; // [rsp+1D0h] [rbp+D0h]
  __m128 v110; // [rsp+1E0h] [rbp+E0h] BYREF
  __m128 v111; // [rsp+1F0h] [rbp+F0h]
  __m128 v112; // [rsp+200h] [rbp+100h]
  __m128 v113; // [rsp+210h] [rbp+110h]
  __m128 v114; // [rsp+220h] [rbp+120h]
  __m128 v115; // [rsp+230h] [rbp+130h]
  __m128 v116[2]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v117; // [rsp+268h] [rbp+168h]
  __m128 v118[10]; // [rsp+2E0h] [rbp+1E0h] BYREF

  sub_1C000FAC0(&v86, 0, 0xA0uLL);
  sub_1C000FAC0(&v96, 0, 0xA0uLL);
  sub_1C000FAC0(v116, 0, 0xA0uLL);
  sub_1C000FAC0(v118, 0, 0xA0uLL);
  v5 = v88.m128_i8[0];
  v6 = (_BYTE *)(a1 + 48);
  v7 = *(_BYTE *)(a1 + 48) == 0;
  v91.m128_u64[0] = 1LL;
  if ( !v7 )
    v5 = 1;
  v87 = (__m128)1uLL;
  v88.m128_i8[0] = v5;
  v8 = *(_DWORD *)(a1 + 916);
  v89 = (__m128)1uLL;
  v91.m128_u64[1] = 0LL;
  v101 = (__m128)1uLL;
  v97 = (__m128)1uLL;
  v99 = (__m128)1uLL;
  if ( (v8 & 4) != 0 )
  {
    v90.m128_i8[0] = 1;
    v100.m128_i8[0] = 1;
  }
  v9 = *(_QWORD *)a1;
  v10 = 0;
  v81 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v9 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v9 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    v12 = sub_1C005F728(a1, i, v116, v118);
    if ( v12 < 0 )
    {
      KeSetEvent((PRKEVENT)(v9 + 168), 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)v12;
    }
    v13 = *(_QWORD *)(i + 200);
    if ( v13 && *(_WORD *)(v13 + 376) )
    {
      if ( *(_BYTE *)(a1 + 16) && v116[0].m128_u64[1] )
      {
        *(_BYTE *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0x100000LL;
        *(_QWORD *)(a1 + 32) = 0x100000LL;
      }
      if ( *v6 && v117 )
      {
        *v6 = 0;
        *(_QWORD *)(a1 + 56) = 0x100000LL;
        *(_QWORD *)(a1 + 64) = 0x100000LL;
      }
    }
    v81 = ++v10;
    sub_1C005EEB0(a1, &v86, v116, 1);
    sub_1C005EEB0(a1, &v96, v118, 1);
  }
  KeSetEvent((PRKEVENT)(v9 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v106 = v86;
  v107 = v87;
  v108 = v88;
  v109 = v89;
  v110 = v90;
  v111 = v91;
  v112 = v92;
  v113 = v93;
  v114 = v94;
  v115 = v95;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v14 = *(_QWORD *)(v9 + 120);
  if ( v14 )
  {
    do
    {
      v15 = *(_QWORD *)(v14 + 144);
      if ( v15 )
      {
        v16 = *(_QWORD *)(v14 + 144);
        if ( *(_BYTE *)(a1 + 16) && !*(_BYTE *)(v15 + 16) )
        {
          *(_BYTE *)(a1 + 16) = 0;
          v16 = *(_QWORD *)(v14 + 144);
        }
        v17 = v16;
        if ( *v6 && !*(_BYTE *)(v16 + 48) )
        {
          *v6 = 0;
          v17 = *(_QWORD *)(v14 + 144);
        }
        v18 = (_QWORD *)v17;
        v19 = *(_DWORD *)(a1 + 916) & 4;
        if ( !v19 && *(_BYTE *)(a1 + 80) && !*(_BYTE *)(v17 + 80) )
        {
          *(_BYTE *)(a1 + 80) = 0;
          v18 = *(_QWORD **)(v14 + 144);
        }
        ++v10;
        sub_1C005EEB0(a1, &v86, v18 + 22, 0);
        sub_1C005EEB0(a1, &v106, v18 + 42, 0);
        v20 = v18 + 62;
        v21 = a1;
        if ( v19 )
        {
          v22 = &v96;
        }
        else
        {
          sub_1C005EEB0(a1, &v86, v20, 0);
          v22 = &v106;
          v21 = a1;
        }
        sub_1C005EEB0(v21, v22, v20, 0);
      }
      v14 = *(_QWORD *)(v14 + 112);
    }
    while ( v14 );
    v81 = v10;
  }
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  for ( j = 0; j < 3; ++j )
  {
    if ( j )
    {
      if ( j == 1 )
      {
        v26 = a2;
        v25 = &v86;
        v27 = &v106;
        v29 = 656LL;
        v28 = a1 + 16;
        v30 = &v86.m128_u64[1];
        v31 = &v106.m128_i8[8];
      }
      else
      {
        v25 = &v88;
        v26 = a2 + 2;
        v27 = &v108;
        v28 = a1 + 48;
        v29 = 676LL;
        v30 = &v88.m128_u64[1];
        v31 = &v108.m128_i8[8];
      }
      v82 = (unsigned __int64 *)v31;
    }
    else
    {
      v26 = a2 + 4;
      v82 = &v110.m128_u64[1];
      v25 = &v90;
      v29 = 696LL;
      v27 = &v110;
      v28 = a1 + 80;
      v30 = &v90.m128_u64[1];
    }
    v32 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v29 + a1);
    if ( *(_BYTE *)v28 )
    {
      v25->m128_i8[0] = 1;
      v27->m128_i8[0] = 1;
    }
    else
    {
      v25->m128_i8[0] = 0;
      v27->m128_i8[0] = 0;
      if ( v32->Type )
      {
        if ( v32->u.Generic.Length )
        {
          v33 = RtlCmDecodeMemIoResource(v32, 0LL);
          v34 = v33;
          if ( *v30 > v33 )
            v34 = *v30;
          v35 = v27->m128_u64[1];
          v25->m128_u64[1] = v34;
          if ( v35 > v33 )
            v33 = v35;
          v27->m128_u64[1] = v33;
        }
        else
        {
          *v30 = 0LL;
          v27->m128_u64[1] = 0LL;
        }
      }
      v36 = *(_QWORD *)(v28 + 16);
      v37 = v25[1].m128_u64[0];
      v38 = v27[1].m128_u64[0];
      v39 = v25->m128_u64[1];
      if ( v37 <= v36 )
        v37 = *(_QWORD *)(v28 + 16);
      v25[1].m128_u64[0] = v37;
      if ( v38 <= v36 )
        v38 = v36;
      v27[1].m128_u64[0] = v38;
      if ( v39 || (v40 = v81, v41 = 0LL, !v81) )
      {
        if ( v39 <= *(_QWORD *)(v28 + 8) )
          v39 = *(_QWORD *)(v28 + 8);
        v25->m128_u64[1] = v39;
        if ( v36 )
        {
          v42 = ~(v36 - 1);
          v43 = v39 + v36 - 1;
        }
        else
        {
          v42 = v39 + v37 - 1;
          v43 = ~(v37 - 1);
        }
        v41 = v43 & v42;
        v40 = v81;
        *v30 = v41;
      }
      v44 = v27->m128_u64[1];
      v45 = 0LL;
      if ( v44 || !v40 )
      {
        if ( v44 <= *(_QWORD *)(v28 + 8) )
          v44 = *(_QWORD *)(v28 + 8);
        v27->m128_u64[1] = v44;
        if ( v36 )
        {
          v46 = v44 + v36 - 1;
          v47 = v36 - 1;
        }
        else
        {
          v46 = v38 + v44 - 1;
          v47 = v38 - 1;
        }
        v45 = v46 & ~v47;
        *v82 = v45;
      }
      if ( v41 < v26->m128_u64[1] && v37 <= v26[1].m128_u64[0] )
      {
        v48 = v25[1];
        *v27 = *v25;
        v49 = *v26;
        v27[1] = v48;
        v50 = v26[1];
        v45 = v27->m128_u64[1];
        *v25 = v49;
        v25[1] = v50;
        v41 = *v30;
      }
      if ( v41 )
      {
        v51 = v25[1].m128_u64[1];
        if ( v51 )
        {
          v52 = (v51 + v25[1].m128_u64[0] - 1) & ~(v25[1].m128_u64[0] - 1);
          if ( v52 > v41 )
            v52 = v41;
          v25[1].m128_u64[1] = v52;
        }
      }
      if ( v45 )
      {
        v53 = v27[1].m128_u64[1];
        if ( v53 )
        {
          v54 = (v53 + v27[1].m128_u64[0] - 1) & ~(v27[1].m128_u64[0] - 1);
          if ( v54 > v45 )
            v54 = v45;
          v27[1].m128_u64[1] = v54;
        }
      }
    }
  }
  v55 = v87;
  *a2 = v86;
  a2[1] = v55;
  v56 = v89;
  a2[2] = v88;
  a2[3] = v56;
  v57 = v91;
  a2[4] = v90;
  a2[5] = v57;
  v58 = v93;
  a2[6] = v92;
  v59 = v94;
  a2[7] = v58;
  v60 = v95;
  a2[8] = v59;
  v61 = v106;
  a2[9] = v60;
  v62 = v107;
  *a3 = v61;
  v63 = v108;
  a3[1] = v62;
  v64 = v109;
  a3[2] = v63;
  v65 = v110;
  a3[3] = v64;
  v66 = v111;
  a3[4] = v65;
  v67 = v112;
  a3[5] = v66;
  v68 = v113;
  a3[6] = v67;
  v69 = v114;
  a3[7] = v68;
  v70 = v115;
  a3[8] = v69;
  v71 = v96;
  a3[9] = v70;
  v72 = v97;
  *a4 = v71;
  v73 = v98;
  a4[1] = v72;
  v74 = v99;
  a4[2] = v73;
  v75 = v100;
  a4[3] = v74;
  v76 = v101;
  a4[4] = v75;
  v77 = v102;
  a4[5] = v76;
  v78 = v103;
  a4[6] = v77;
  v79 = v104;
  a4[7] = v78;
  v80 = v105;
  a4[8] = v79;
  a4[9] = v80;
  *(_DWORD *)(a1 + 920) |= 2u;
  return 0LL;
}
