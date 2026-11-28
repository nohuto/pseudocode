/*
 * XREFs of Allocate_time_for_endpoint @ 0x1C001D840
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001D66C (USB2LIB_AllocUsb2BusTime.c)
 *     Promote_endpoint_periods @ 0x1C001D7B0 (Promote_endpoint_periods.c)
 * Callees:
 *     Compute_nonsplit_overhead @ 0x1C001D9C4 (Compute_nonsplit_overhead.c)
 *     Allocate_HS @ 0x1C0031A80 (Allocate_HS.c)
 *     Allocate_check @ 0x1C0031EA8 (Allocate_check.c)
 *     Compute_last_isoch_time @ 0x1C0031F24 (Compute_last_isoch_time.c)
 *     Deallocate_endpoint_budget @ 0x1C00321CC (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C00327EC (Move_ep.c)
 *     OK_to_insert @ 0x1C0032924 (OK_to_insert.c)
 */

__int64 __fastcall Allocate_time_for_endpoint(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  int v3; // ebp
  int v4; // eax
  _QWORD *v6; // rdi
  unsigned int v8; // r15d
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // r10d
  unsigned int v12; // eax
  __int16 v13; // ax
  unsigned int v14; // r11d
  int v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  unsigned int *v18; // r10
  unsigned int v19; // ecx
  unsigned int i; // r10d
  _DWORD *v22; // r9
  __int64 v23; // r11
  unsigned int *v24; // rax
  unsigned int v25; // r10d
  __int16 v26; // ax
  __int64 v27; // rdx
  __int16 v28; // ax
  __int64 v29; // r9
  unsigned int v30; // r11d
  char v31; // r8
  unsigned int v32; // ebp
  __int64 v33; // rdx
  bool v34; // zf
  int v35; // r11d
  _DWORD *v36; // r10
  unsigned int j; // r8d
  _DWORD *v38; // rdx
  __int64 v39; // r9
  __int16 v40; // ax
  unsigned int k; // edx
  char v42; // al
  int v43; // r15d
  __int16 v44; // dx
  __int16 v45; // dx
  __int16 v46; // cx
  int v47; // r14d
  unsigned __int8 v48; // al
  int v49; // r13d
  unsigned int v50; // r10d
  int v51; // edx
  int v52; // r12d
  __int64 v53; // rcx
  __int64 v54; // r14
  __int64 v55; // rbp
  __int64 v56; // rdx
  unsigned int isoch_time; // ecx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  _QWORD *v61; // rax
  unsigned int v62; // r10d
  unsigned int v63; // r15d
  int v64; // eax
  __int64 v65; // rdx
  unsigned int v66; // eax
  __int64 v67; // r14
  __int64 v68; // r12
  __int64 v69; // rbp
  __int64 v70; // r11
  __int64 v71; // r13
  __int64 v72; // rcx
  int v73; // ebp
  __int64 v74; // rcx
  __int64 v75; // r9
  __int64 v76; // r14
  int v77; // r15d
  int v78; // ecx
  int v79; // eax
  _QWORD *v80; // rdx
  __int64 v81; // rcx
  unsigned int v82; // r13d
  __int64 v83; // rbp
  int v84; // r14d
  int v85; // edx
  unsigned int v86; // ecx
  int v87; // r14d
  int v88; // eax
  __int64 v89; // r12
  __int64 v90; // rax
  __int64 v91; // r13
  __int64 v92; // r11
  __int64 v93; // rbp
  int v94; // r14d
  unsigned int v95; // r10d
  int v96; // eax
  _WORD *v97; // rcx
  __int64 v98; // [rsp+30h] [rbp-58h] BYREF
  int v99; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v100; // [rsp+3Ch] [rbp-4Ch]
  unsigned int v101; // [rsp+40h] [rbp-48h]
  unsigned __int8 v102; // [rsp+90h] [rbp+8h]
  unsigned int v103; // [rsp+90h] [rbp+8h]
  int v104; // [rsp+A8h] [rbp+20h]

  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v3 = 1;
  v4 = *(_DWORD *)(a1 + 24);
  v104 = 1;
  v6 = (_QWORD *)a2;
  *(_WORD *)(a1 + 30) = 0;
  v8 = 1;
  if ( (_WORD)v4 )
    return 0LL;
  v9 = *(unsigned int *)(a1 + 8);
  if ( (*(_DWORD *)(a1 + 8) & 0x60) == 0x40 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    v11 = **(_DWORD **)(v10 + 3072);
    if ( *(_WORD *)(a1 + 6) > 0x100u )
      *(_WORD *)(a1 + 28) = 256;
    else
      *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 6);
    v12 = 1;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 3072) + 4 * ((v12 & 7) + 8 * ((unsigned __int64)v12 >> 3))) < v11 )
        {
          v11 = *(_DWORD *)(*(_QWORD *)(v10 + 3072) + 4 * ((v12 & 7) + 8 * ((unsigned __int64)v12 >> 3)));
          *(_BYTE *)(a1 + 30) = v12 >> 3;
          *(_BYTE *)(a1 + 31) = v12 & 7;
        }
        ++v12;
        a2 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v12 < (unsigned int)a2 );
    }
    v13 = Compute_nonsplit_overhead(a1, a2);
    v15 = *(char *)(a1 + 31);
    *(_WORD *)(a1 + 24) = v13 + *(_DWORD *)(a1 + 4) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4);
    v16 = v15 + 8 * *(unsigned __int8 *)(a1 + 30);
    if ( v16 < v14 )
    {
      do
      {
        v17 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v18 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)
                             + 4 * ((v16 & 7) + 8 * ((unsigned __int64)v16 >> 3)));
        v19 = v17 + *v18;
        if ( v19 < v17 || (*v18 = v19, v19 > 0x1B58) )
          v8 = 0;
        v16 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v16 < v14 );
      if ( !v8 )
      {
        for ( i = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30);
              i < v14;
              i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        {
          v22 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * ((i & 7) + 8 * ((unsigned __int64)i >> 3)));
          *v22 -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
    }
    return v8;
  }
  v23 = *(_QWORD *)(a1 + 16);
  v24 = *(unsigned int **)(v23 + 3072);
  if ( v24[260] != 2 )
  {
    v25 = *v24;
    if ( *(_WORD *)(a1 + 6) <= 0x20u )
      v26 = *(_WORD *)(a1 + 6);
    else
      v26 = 32;
    *(_WORD *)(a1 + 28) = v26;
    v27 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        if ( *(_DWORD *)(32LL * (unsigned int)v27 + *(_QWORD *)(v23 + 3072)) < v25 )
        {
          v25 = *(_DWORD *)(32LL * (unsigned int)v27 + *(_QWORD *)(v23 + 3072));
          *(_BYTE *)(a1 + 30) = v27;
        }
        v27 = (unsigned int)(v27 + 1);
      }
      while ( (unsigned int)v27 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    v28 = Compute_nonsplit_overhead(a1, v27);
    v30 = *(unsigned __int8 *)(a1 + 30);
    if ( (v31 & 0x60) == 0 )
      v3 = 8;
    v32 = (unsigned __int16)*(_DWORD *)(a1 + 4) * v3;
    *(_WORD *)(a1 + 24) = v28 + v32 + (v32 >> 4);
    if ( v30 < 0x20 )
    {
      do
      {
        v33 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        LODWORD(v98) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 32LL * v30);
        v34 = (unsigned int)Allocate_check(&v98, v33, 1157LL, v29) == 0;
        *v36 = v98;
        if ( v34 )
          v8 = 0;
        v30 = (unsigned __int16)*(_DWORD *)(a1 + 28) + v35;
      }
      while ( v30 < 0x20 );
      if ( !v8 )
      {
        for ( j = *(unsigned __int8 *)(a1 + 30); j < 0x20; j += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        {
          v38 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 32LL * j);
          *v38 -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
    }
    return v8;
  }
  v39 = (unsigned __int16)*(_DWORD *)(v23 + 2048);
  if ( *(_WORD *)(a1 + 6) <= 0x20u )
    v40 = *(_WORD *)(a1 + 6);
  else
    v40 = 32;
  *(_WORD *)(a1 + 28) = v40;
  for ( k = 1; k < (unsigned __int16)*(_DWORD *)(a1 + 28); ++k )
  {
    if ( (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v23) < (unsigned int)v39 )
    {
      v39 = (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v23);
      *(_BYTE *)(a1 + 30) = k;
    }
  }
  v42 = v9 & 0x60;
  v43 = (int)((_DWORD)v9 << 28) >> 28;
  if ( v43 == 3 )
  {
    if ( v42 != 32 )
      return 0LL;
    v44 = *(_WORD *)(v23 + 3080) + 9;
  }
  else
  {
    v45 = *(_WORD *)(v23 + 3080);
    if ( v42 == 32 )
      v44 = v45 + 13;
    else
      v44 = v45 + 117;
  }
  if ( (v9 & 0x60) == 0 )
    LOWORD(v3) = 8;
  v46 = *(_WORD *)(a1 + 4) * v3;
  v47 = 36;
  v48 = *(_BYTE *)(a1 + 30);
  v49 = 0;
  v100 = 36;
  v102 = v48;
  *(_WORD *)(a1 + 24) = v44 + v46;
  if ( v48 < 0x20u )
  {
    v50 = *(_DWORD *)(a1 + 28);
    v51 = BYTE2(v50);
    v99 = BYTE2(v50);
    v101 = v50;
    while ( 1 )
    {
      v52 = *(unsigned __int8 *)(a1 + 30);
      v53 = 32LL * (unsigned int)(v52 + v49);
      if ( v43 == 3 )
        v54 = *(_QWORD *)(v53 + v23 + 2064);
      else
        v54 = *(_QWORD *)(v53 + v23 + 2072);
      v55 = *(_QWORD *)(v54 + 40);
      if ( *(_QWORD *)(32LL * (unsigned int)(v51 + v49) + v23 + 2056)
        && (unsigned __int16)*(_DWORD *)(a1 + 24) >= 0x243u )
      {
        return 0LL;
      }
      if ( v55 )
      {
        do
        {
          if ( (unsigned int)OK_to_insert(v55, a1, v9, v39) )
            break;
          v54 = v55;
          v55 = *(_QWORD *)(v55 + 40);
        }
        while ( v55 );
        LOWORD(v50) = v101;
      }
      v56 = (unsigned int)(v52 + v49);
      if ( v55 )
        break;
      v58 = 32LL * (int)v56;
      if ( v43 != 3 )
        goto LABEL_70;
      v59 = *(_QWORD *)(v58 + v23 + 2056);
      if ( v59 )
        isoch_time = *(unsigned __int16 *)(v59 + 26) + (unsigned __int16)*(_DWORD *)(v59 + 24);
      else
        isoch_time = 6;
LABEL_77:
      v47 = v100;
      if ( isoch_time > v100 )
        v47 = isoch_time;
      v49 += (unsigned __int16)v50;
      v100 = v47;
      if ( v49 + (unsigned int)v102 >= 0x20 )
        goto LABEL_81;
      v51 = v99;
    }
    if ( v43 == 3 )
    {
      isoch_time = *(unsigned __int16 *)(v55 + 26) + (unsigned __int16)*(_DWORD *)(v55 + 24);
      goto LABEL_77;
    }
    v58 = 32LL * (int)v56;
LABEL_70:
    if ( v54 == *(_QWORD *)(v58 + v23 + 2072) )
      isoch_time = Compute_last_isoch_time(a1, v56, v9, v39);
    else
      isoch_time = *(unsigned __int16 *)(v54 + 26) + (unsigned __int16)*(_DWORD *)(v54 + 24);
    goto LABEL_77;
  }
LABEL_81:
  *(_WORD *)(a1 + 26) = v47;
  if ( (unsigned __int16)v47 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
  {
    *(_WORD *)(a1 + 24) = 0;
    return 0LL;
  }
  LODWORD(v60) = 0;
  if ( *v6 )
  {
    v61 = v6;
    do
    {
      v60 = (unsigned int)(v60 + 1);
      *(_DWORD *)(*v61 + 8LL) &= ~0x80u;
      v61 = &v6[v60];
    }
    while ( *v61 );
  }
  v62 = 0;
  v63 = -*(unsigned __int8 *)(a1 + 30);
  v103 = 0;
  v101 = v63;
  while ( 1 )
  {
    v64 = *(unsigned __int8 *)(a1 + 30);
    if ( (*(_DWORD *)(a1 + 8) & 0xF) != 3 )
    {
      v89 = *(_QWORD *)(a1 + 16);
      v90 = v63 + v64;
      v91 = (unsigned int)v90;
      v92 = *(_QWORD *)(32 * v90 + v89 + 2072);
      v93 = *(_QWORD *)(v92 + 40);
      if ( v93 )
      {
        while ( !(unsigned int)OK_to_insert(v93, a1, v9, v39) )
        {
          v92 = v93;
          v93 = *(_QWORD *)(v93 + 40);
          if ( !v93 )
            goto LABEL_132;
        }
        v9 = v47 + (unsigned __int16)*(_DWORD *)(a1 + 24) - (unsigned int)*(unsigned __int16 *)(v93 + 26);
      }
      else
      {
LABEL_132:
        v9 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
      v94 = 0;
      v95 = v63 % (unsigned __int16)*(_DWORD *)(a1 + 28);
      if ( v95 )
        v94 = v9;
      if ( v94 <= 0 )
      {
        v82 = v104;
      }
      else
      {
        LODWORD(v98) = (unsigned __int16)*(_DWORD *)(32 * (v91 + 64) + v89);
        v82 = v104;
        if ( !(unsigned int)Allocate_check(&v98, (unsigned int)v94, 1157LL, v39) )
          v82 = 0;
        v104 = v82;
      }
      if ( v93 == a1 )
        goto LABEL_128;
      if ( !v95 )
      {
        if ( !v63 )
          *(_QWORD *)(a1 + 40) = v93;
        *(_QWORD *)(v92 + 40) = a1;
      }
      if ( v94 <= 0 || !v93 )
        goto LABEL_128;
      do
      {
        v96 = Move_ep(v93, v94, (_DWORD)v6, v39, *a3, (__int64)&v99);
        if ( !v99 )
          v82 = 0;
        if ( !v96 )
          break;
        v93 = *(_QWORD *)(v93 + 40);
      }
      while ( v93 );
      v62 = v103;
      v104 = v82;
      goto LABEL_154;
    }
    v65 = *(_QWORD *)(a1 + 16);
    v66 = v63 + v64;
    v67 = v65 + 32LL * v66;
    v68 = v66;
    v98 = v65;
    v69 = *(_QWORD *)(v67 + 2064);
    v70 = v69;
    v71 = v69;
    v72 = *(_QWORD *)(v69 + 40);
    if ( v72 )
    {
      do
      {
        if ( (unsigned int)OK_to_insert(v72, a1, v9, v39) )
          break;
        v70 = v72;
        v72 = *(_QWORD *)(v72 + 40);
      }
      while ( v72 );
      v65 = v98;
      v62 = v103;
    }
    if ( v70 == v69 )
    {
      if ( v72 )
      {
        v74 = *(_QWORD *)(*(_QWORD *)(v67 + 2072) + 40LL);
        if ( !v74 )
        {
          v73 = 0;
          goto LABEL_102;
        }
        v73 = v100 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v74 + 26);
      }
      else
      {
        v73 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
    }
    else
    {
      v73 = v100 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v70 + 26);
    }
    if ( v73 > 0 )
    {
      LODWORD(v98) = (unsigned __int16)*(_DWORD *)(32 * (v68 + 64) + v65);
      if ( !(unsigned int)Allocate_check(&v98, (unsigned int)v73, 1157LL, v39) )
      {
        v75 = v62;
        goto LABEL_163;
      }
    }
LABEL_102:
    v76 = *(_QWORD *)(v71 + 40);
    if ( v76 )
    {
      v77 = v104;
      do
      {
        if ( (unsigned int)OK_to_insert(v76, a1, v9, v39) )
          break;
        if ( v73 > 0 )
        {
          v79 = Move_ep(v78, v73, (_DWORD)v6, v39, *a3, (__int64)&v99);
          if ( !v99 )
            v77 = 0;
          if ( !v79 )
            break;
        }
        v71 = v76;
        v76 = *(_QWORD *)(v76 + 40);
      }
      while ( v76 );
      v62 = v103;
      v104 = v77;
      v63 = v101;
    }
    if ( v76 == a1 )
    {
      v82 = v104;
    }
    else
    {
      if ( !(v63 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        if ( (unsigned __int16)*(_DWORD *)(a1 + 24) < 0x243u )
        {
          if ( !v63 )
            *(_QWORD *)(a1 + 40) = v76;
          *(_QWORD *)(v71 + 40) = a1;
        }
        else
        {
          *(_QWORD *)(32LL * (v63 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = a1;
        }
      }
      v80 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL * (v63 + *(unsigned __int8 *)(a1 + 30)));
      v9 = v80[258];
      v81 = *(_QWORD *)(v9 + 40);
      if ( !v81 )
      {
        v81 = v80[258];
        if ( v80[257] )
          v81 = v80[257];
      }
      v82 = v104;
      v83 = *(_QWORD *)(v80[259] + 40LL);
      if ( v83 )
      {
        v84 = *(_DWORD *)(v81 + 24);
        v85 = *(unsigned __int16 *)(v81 + 26);
        v86 = *(unsigned __int16 *)(v83 + 26);
        if ( (unsigned int)(unsigned __int16)v84 + v85 > v86 )
        {
          v87 = v85 + (unsigned __int16)v84 - v86;
          do
          {
            v88 = Move_ep(v83, v87, (_DWORD)v6, v39, *a3, (__int64)&v99);
            if ( !v99 )
              v82 = 0;
            v104 = v82;
            if ( !v88 )
              break;
            v83 = *(_QWORD *)(v83 + 40);
          }
          while ( v83 );
LABEL_128:
          v62 = v103;
        }
      }
    }
LABEL_154:
    if ( !(v63 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      v34 = (unsigned int)Allocate_HS(a1, v63, v9, v39) == 0;
      v62 = v103;
      if ( v34 )
        v82 = 0;
      v104 = v82;
      v97 = (_WORD *)(*(_QWORD *)(a1 + 16) + 32 * (v63 + *(unsigned __int8 *)(a1 + 30) + 64LL));
      *v97 += *(_WORD *)(a1 + 24);
    }
    if ( !v82 )
      break;
    ++v63;
    ++v62;
    v101 = v63;
    v103 = v62;
    if ( v62 >= 0x20 )
      return v82;
    v47 = v100;
  }
  v75 = v62 + 1;
LABEL_163:
  Deallocate_endpoint_budget(a1, v6, a3, v75);
  return 0LL;
}
