/*
 * XREFs of build_tree @ 0x1800F4990
 * Callers:
 *     _tr_flush_block @ 0x1800F4570 (_tr_flush_block.c)
 *     build_bl_tree @ 0x1800F5228 (build_bl_tree.c)
 * Callees:
 *     gen_bitlen @ 0x1800F4FA0 (gen_bitlen.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

__int16 __fastcall build_tree(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  int v4; // esi
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // r10
  int v11; // ecx
  int v12; // edx
  __int64 v13; // r14
  int v14; // r10d
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rbp
  bool v18; // cc
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned __int16 v21; // ax
  __int64 v22; // r8
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  __int64 v25; // r11
  int v26; // ebp
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // ecx
  int v31; // r10d
  unsigned __int8 v32; // dl
  int v33; // eax
  bool v34; // cc
  __int64 v35; // r9
  __int64 v36; // r8
  unsigned __int16 v37; // ax
  __int64 v38; // r8
  unsigned __int16 v39; // ax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int16 v42; // cx
  __int16 v43; // cx
  __int16 v44; // cx
  __int16 v45; // cx
  __int16 v46; // cx
  __int16 v47; // cx
  __int16 v48; // cx
  unsigned int v49; // eax
  __int64 i; // r9
  __int64 v51; // rdx
  unsigned int v52; // r8d
  unsigned int v53; // eax
  int v54; // ecx
  __int64 v55; // rcx
  int *v56; // r8
  int v57; // eax
  int v58; // ecx
  __int64 v59; // r14
  int v60; // r9d
  bool v61; // cc
  __int64 v62; // rbp
  __int64 v63; // r11
  unsigned __int16 v64; // ax
  __int64 v65; // rbp
  unsigned __int16 v66; // ax
  __int64 v67; // rax
  int v68; // eax
  int v69; // ecx
  unsigned __int16 v71[1]; // [rsp+20h] [rbp-68h]
  __int16 v72; // [rsp+22h] [rbp-66h]
  __int16 v73; // [rsp+24h] [rbp-64h]
  __int16 v74; // [rsp+26h] [rbp-62h]
  __int16 v75; // [rsp+28h] [rbp-60h]
  __int16 v76; // [rsp+2Ah] [rbp-5Eh]
  __int16 v77; // [rsp+2Ch] [rbp-5Ch]
  __int16 v78; // [rsp+2Eh] [rbp-5Ah]
  __int16 v79; // [rsp+30h] [rbp-58h]
  __int16 v80; // [rsp+32h] [rbp-56h]
  __int16 v81; // [rsp+34h] [rbp-54h]
  __int16 v82; // [rsp+36h] [rbp-52h]
  __int16 v83; // [rsp+38h] [rbp-50h]
  __int16 v84; // [rsp+3Ah] [rbp-4Eh]
  __int16 v85; // [rsp+3Ch] [rbp-4Ch]
  __int16 v86; // [rsp+3Eh] [rbp-4Ah]

  v2 = (__int64 *)a2[2];
  v3 = *a2;
  v4 = -1;
  v7 = 0;
  v8 = 0LL;
  v9 = *((int *)v2 + 5);
  v10 = *v2;
  *(_DWORD *)(a1 + 5276) = 0;
  *(_DWORD *)(a1 + 5280) = 573;
  if ( (int)v9 <= 0 )
    goto LABEL_67;
  do
  {
    if ( *(_WORD *)(v3 + 4 * v8) )
    {
      v55 = *(int *)(a1 + 5276);
      v4 = v7;
      *(_DWORD *)(a1 + 5276) = v55 + 1;
      *(_DWORD *)(a1 + 4 * v55 + 2988) = v7;
      *(_BYTE *)(v8 + a1 + 5284) = 0;
    }
    else
    {
      *(_WORD *)(v3 + 4 * v8 + 2) = 0;
    }
    ++v7;
    ++v8;
  }
  while ( v8 < v9 );
  LODWORD(v8) = *(_DWORD *)(a1 + 5276);
  if ( (int)v8 < 2 )
  {
LABEL_67:
    do
    {
      v68 = v4 + 1;
      v69 = v4 + 1;
      if ( v4 >= 2 )
      {
        v68 = v4;
        v69 = 0;
      }
      v4 = v68;
      *(_DWORD *)(a1 + 5276) = v8 + 1;
      *(_DWORD *)(a1 + 4LL * (int)v8 + 2988) = v69;
      *(_WORD *)(v3 + 4LL * v69) = 1;
      *(_BYTE *)(v69 + a1 + 5284) = 0;
      --*(_DWORD *)(a1 + 5888);
      if ( v10 )
        *(_DWORD *)(a1 + 5892) -= *(unsigned __int16 *)(v10 + 4LL * v69 + 2);
      LODWORD(v8) = *(_DWORD *)(a1 + 5276);
    }
    while ( (int)v8 < 2 );
  }
  *((_DWORD *)a2 + 2) = v4;
  v11 = *(_DWORD *)(a1 + 5276);
  v12 = v11 / 2;
  if ( v11 / 2 >= 1 )
  {
    v56 = (int *)(a1 + 2984 + 4LL * (v11 / 2));
    do
    {
      v57 = *(_DWORD *)(a1 + 5276);
      v58 = 2 * v12;
      v59 = *v56;
      v60 = v12;
      v61 = 2 * v12 < v57;
      if ( 2 * v12 <= v57 )
      {
        do
        {
          if ( v61 )
          {
            v62 = *(int *)(a1 + 4LL * v58 + 2984);
            v63 = *(int *)(a1 + 4LL * v58 + 2988);
            v64 = *(_WORD *)(v3 + 4 * v63);
            if ( v64 < *(_WORD *)(v3 + 4 * v62)
              || v64 == *(_WORD *)(v3 + 4 * v62) && *(_BYTE *)(v63 + a1 + 5284) <= *(_BYTE *)(a1 + v62 + 5284) )
            {
              ++v58;
            }
          }
          v65 = *(int *)(a1 + 4LL * v58 + 2984);
          v66 = *(_WORD *)(v3 + 4 * v59);
          if ( v66 < *(_WORD *)(v3 + 4 * v65)
            || v66 == *(_WORD *)(v3 + 4 * v65) && *(_BYTE *)(v59 + a1 + 5284) <= *(_BYTE *)(v65 + a1 + 5284) )
          {
            break;
          }
          v67 = v60;
          v60 = v58;
          v58 *= 2;
          *(_DWORD *)(a1 + 4 * v67 + 2984) = v65;
          LODWORD(v67) = *(_DWORD *)(a1 + 5276);
          v61 = v58 < (int)v67;
        }
        while ( v58 <= (int)v67 );
      }
      --v12;
      --v56;
      *(_DWORD *)(a1 + 4LL * v60 + 2984) = v59;
    }
    while ( v12 >= 1 );
    v11 = *(_DWORD *)(a1 + 5276);
  }
  do
  {
    v13 = *(int *)(a1 + 2988);
    v14 = 1;
    *(_DWORD *)(a1 + 2988) = *(_DWORD *)(a1 + 4LL * v11 + 2984);
    v15 = 2;
    v16 = *(_DWORD *)(a1 + 5276) - 1;
    *(_DWORD *)(a1 + 5276) = v16;
    v17 = *(int *)(a1 + 2988);
    if ( v16 >= 2 )
    {
      v18 = v16 > 2;
      do
      {
        if ( v18 )
        {
          v19 = *(int *)(a1 + 4LL * v15 + 2984);
          v20 = *(int *)(a1 + 4LL * v15 + 2988);
          v21 = *(_WORD *)(v3 + 4 * v20);
          if ( v21 < *(_WORD *)(v3 + 4 * v19)
            || v21 == *(_WORD *)(v3 + 4 * v19) && *(_BYTE *)(v20 + a1 + 5284) <= *(_BYTE *)(v19 + a1 + 5284) )
          {
            ++v15;
          }
        }
        v22 = *(int *)(a1 + 4LL * v15 + 2984);
        v23 = *(_WORD *)(v3 + 4 * v17);
        if ( v23 < *(_WORD *)(v3 + 4 * v22)
          || v23 == *(_WORD *)(v3 + 4 * v22) && *(_BYTE *)(v17 + a1 + 5284) <= *(_BYTE *)(v22 + a1 + 5284) )
        {
          break;
        }
        v24 = v14;
        v14 = v15;
        v15 *= 2;
        *(_DWORD *)(a1 + 4 * v24 + 2984) = v22;
        LODWORD(v24) = *(_DWORD *)(a1 + 5276);
        v18 = v15 < (int)v24;
      }
      while ( v15 <= (int)v24 );
    }
    v25 = (int)v9;
    *(_DWORD *)(a1 + 4LL * v14 + 2984) = v17;
    v26 = v9;
    v27 = *(int *)(a1 + 5280);
    v28 = *(int *)(a1 + 2988);
    *(_DWORD *)(a1 + 5280) = v27 - 1;
    *(_DWORD *)(a1 + 4 * v27 + 2980) = v13;
    v29 = *(int *)(a1 + 5280);
    *(_DWORD *)(a1 + 5280) = v29 - 1;
    *(_DWORD *)(a1 + 4 * v29 + 2980) = v28;
    v30 = 2;
    *(_WORD *)(v3 + 4LL * (int)v9) = *(_WORD *)(v3 + 4 * v28) + *(_WORD *)(v3 + 4 * v13);
    v31 = 1;
    v32 = *(_BYTE *)(v13 + a1 + 5284);
    if ( v32 < *(_BYTE *)(v28 + a1 + 5284) )
      v32 = *(_BYTE *)(v28 + a1 + 5284);
    *(_BYTE *)((int)v9 + a1 + 5284) = v32 + 1;
    *(_WORD *)(v3 + 4 * v28 + 2) = v9;
    *(_WORD *)(v3 + 4 * v13 + 2) = v9;
    *(_DWORD *)(a1 + 2988) = v9;
    LODWORD(v9) = v9 + 1;
    v33 = *(_DWORD *)(a1 + 5276);
    if ( v33 >= 2 )
    {
      v34 = v33 > 2;
      do
      {
        if ( v34 )
        {
          v35 = *(int *)(a1 + 4LL * v30 + 2984);
          v36 = *(int *)(a1 + 4LL * v30 + 2988);
          v37 = *(_WORD *)(v3 + 4 * v36);
          if ( v37 < *(_WORD *)(v3 + 4 * v35)
            || v37 == *(_WORD *)(v3 + 4 * v35) && *(_BYTE *)(v36 + a1 + 5284) <= *(_BYTE *)(v35 + a1 + 5284) )
          {
            ++v30;
          }
        }
        v38 = *(int *)(a1 + 4LL * v30 + 2984);
        v39 = *(_WORD *)(v3 + 4 * v25);
        if ( v39 < *(_WORD *)(v3 + 4 * v38)
          || v39 == *(_WORD *)(v3 + 4 * v38) && *(_BYTE *)(v25 + a1 + 5284) <= *(_BYTE *)(v38 + a1 + 5284) )
        {
          break;
        }
        v40 = v31;
        v31 = v30;
        v30 *= 2;
        *(_DWORD *)(a1 + 4 * v40 + 2984) = v38;
        LODWORD(v40) = *(_DWORD *)(a1 + 5276);
        v34 = v30 < (int)v40;
      }
      while ( v30 <= (int)v40 );
    }
    *(_DWORD *)(a1 + 4LL * v31 + 2984) = v26;
    v11 = *(_DWORD *)(a1 + 5276);
  }
  while ( v11 >= 2 );
  v41 = *(int *)(a1 + 5280);
  *(_DWORD *)(a1 + 5280) = v41 - 1;
  *(_DWORD *)(a1 + 4 * v41 + 2980) = *(_DWORD *)(a1 + 2988);
  gen_bitlen(a1, a2);
  v42 = 2 * *(_WORD *)(a1 + 2952) + *(_WORD *)(a1 + 2954);
  v72 = 2 * *(_WORD *)(a1 + 2952);
  v42 *= 2;
  LOWORD(v49) = v42 + *(_WORD *)(a1 + 2956);
  v73 = v42;
  LOWORD(v49) = 2 * v49;
  v43 = v49 + *(_WORD *)(a1 + 2958);
  v74 = v49;
  v43 *= 2;
  LOWORD(v49) = v43 + *(_WORD *)(a1 + 2960);
  v75 = v43;
  LOWORD(v49) = 2 * v49;
  v44 = v49 + *(_WORD *)(a1 + 2962);
  v76 = v49;
  v44 *= 2;
  LOWORD(v49) = v44 + *(_WORD *)(a1 + 2964);
  v77 = v44;
  LOWORD(v49) = 2 * v49;
  v45 = v49 + *(_WORD *)(a1 + 2966);
  v78 = v49;
  v45 *= 2;
  LOWORD(v49) = v45 + *(_WORD *)(a1 + 2968);
  v79 = v45;
  LOWORD(v49) = 2 * v49;
  v46 = v49 + *(_WORD *)(a1 + 2970);
  v80 = v49;
  v46 *= 2;
  LOWORD(v49) = v46 + *(_WORD *)(a1 + 2972);
  v81 = v46;
  LOWORD(v49) = 2 * v49;
  v47 = v49 + *(_WORD *)(a1 + 2974);
  v82 = v49;
  v47 *= 2;
  LOWORD(v49) = v47 + *(_WORD *)(a1 + 2976);
  v83 = v47;
  LOWORD(v49) = 2 * v49;
  v48 = v49 + *(_WORD *)(a1 + 2978);
  v84 = v49;
  LOWORD(v49) = *(_WORD *)(a1 + 2980);
  v85 = 2 * v48;
  LOWORD(v49) = 2 * (2 * v48 + v49);
  v86 = v49;
  if ( v4 >= 0 )
  {
    for ( i = 0LL; i <= v4; ++i )
    {
      v51 = *(unsigned __int16 *)(v3 + 4 * i + 2);
      LOWORD(v49) = v51 - 1;
      if ( (unsigned int)(v51 - 1) <= 0xE )
      {
        v52 = v71[v51];
        v71[v51] = v52 + 1;
        v53 = 0;
        do
        {
          LODWORD(v51) = v51 - 1;
          v54 = v52 & 1;
          v52 >>= 1;
          v53 = 2 * (v54 | v53);
        }
        while ( (int)v51 > 0 );
        v49 = v53 >> 1;
        *(_WORD *)(v3 + 4 * i) = v49;
      }
    }
  }
  return v49;
}
