/*
 * XREFs of Allocate_time_for_endpoint @ 0x1C001E7F0
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001E5E8 (USB2LIB_AllocUsb2BusTime.c)
 *     Promote_endpoint_periods @ 0x1C001E750 (Promote_endpoint_periods.c)
 * Callees:
 *     Allocate_HS @ 0x1C001ED04 (Allocate_HS.c)
 *     Allocate_check @ 0x1C001F01C (Allocate_check.c)
 *     Compute_last_isoch_time @ 0x1C001F07C (Compute_last_isoch_time.c)
 *     Compute_nonsplit_overhead @ 0x1C001F0C4 (Compute_nonsplit_overhead.c)
 *     OK_to_insert @ 0x1C001F114 (OK_to_insert.c)
 *     Deallocate_endpoint_budget @ 0x1C0034BC0 (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C00351E8 (Move_ep.c)
 */

__int64 __fastcall Allocate_time_for_endpoint(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  int v3; // esi
  _QWORD *v4; // r10
  unsigned int v6; // ebp
  __int64 v7; // rcx
  unsigned int *v8; // rax
  __int64 v9; // r9
  __int16 v10; // ax
  unsigned int v11; // eax
  __int64 v12; // r10
  __int16 v13; // ax
  unsigned int v14; // r11d
  int v15; // edx
  int v16; // ecx
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  unsigned int *v19; // r10
  unsigned int v20; // ecx
  int v21; // edx
  __int64 v23; // r8
  __int16 v24; // ax
  unsigned int v25; // edx
  __int64 v26; // r9
  int v27; // eax
  int v28; // ebp
  __int64 v29; // r14
  __int64 v30; // r15
  __int16 v31; // dx
  __int16 v32; // dx
  __int16 v33; // ax
  unsigned __int8 v34; // r13
  __int64 v35; // r9
  int v36; // r11d
  int v37; // r12d
  unsigned __int8 v38; // cl
  unsigned int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // rsi
  __int64 v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // rcx
  bool v45; // zf
  unsigned int isoch_time; // ecx
  __int64 v47; // rax
  __int64 v48; // rcx
  unsigned int v49; // esi
  unsigned int v50; // r14d
  unsigned int v51; // r15d
  __int64 v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // r11
  __int64 v55; // r11
  __int64 v56; // rbp
  unsigned int v57; // edx
  int v58; // edi
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  int v61; // edx
  _WORD *v62; // rcx
  unsigned int i; // r10d
  _DWORD *v64; // r9
  __int64 v65; // r9
  __int16 v66; // ax
  __int64 v67; // rdx
  __int64 v68; // r10
  unsigned int v69; // esi
  __int16 v70; // ax
  unsigned int v71; // r11d
  __int64 v72; // rdx
  int v73; // r11d
  _DWORD *v74; // r10
  int v75; // eax
  unsigned int v76; // r8d
  _DWORD *v77; // rdx
  unsigned int v78; // eax
  __int64 v79; // rax
  __int64 v80; // rbp
  __int64 v81; // r15
  __int64 v82; // rcx
  __int64 v83; // rdx
  int v84; // ebp
  __int64 v85; // rcx
  __int64 v86; // rdi
  int v87; // r13d
  int v88; // r14d
  _DWORD *v89; // rsi
  int v90; // ecx
  int v91; // eax
  int v92; // r8d
  __int64 v93; // r9
  _QWORD *v94; // rdx
  _QWORD *v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rdi
  unsigned int v98; // ebp
  unsigned int v99; // eax
  int v100; // ebp
  int v101; // eax
  _DWORD *v102; // r14
  int v103; // eax
  unsigned int v104; // [rsp+30h] [rbp-58h]
  int v105; // [rsp+34h] [rbp-54h] BYREF
  unsigned int v106; // [rsp+38h] [rbp-50h]
  unsigned int v107; // [rsp+3Ch] [rbp-4Ch]
  int v108; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v109; // [rsp+98h] [rbp+10h]
  _DWORD *v110; // [rsp+A0h] [rbp+18h]
  int v111; // [rsp+A8h] [rbp+20h]

  v110 = a3;
  v109 = (_QWORD *)a2;
  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v3 = 1;
  v45 = *(_WORD *)(a1 + 24) == 0;
  v4 = (_QWORD *)a2;
  v111 = 1;
  v6 = 1;
  *(_WORD *)(a1 + 30) = 0;
  if ( !v45 )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(unsigned int **)(v7 + 3072);
  if ( (*(_DWORD *)(a1 + 8) & 0x60) == 0x40 )
  {
    v9 = *v8;
    if ( *(_WORD *)(a1 + 6) > 0x100u )
      v10 = 256;
    else
      v10 = *(_WORD *)(a1 + 6);
    *(_WORD *)(a1 + 28) = v10;
    v11 = 1;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      v12 = *(_QWORD *)(a1 + 16);
      do
      {
        a3 = (_DWORD *)*(unsigned int *)(*(_QWORD *)(v12 + 3072) + 4 * ((v11 & 7) + 8 * ((unsigned __int64)v11 >> 3)));
        if ( (unsigned int)a3 < (unsigned int)v9 )
        {
          v9 = (unsigned int)a3;
          *(_BYTE *)(a1 + 30) = v11 >> 3;
          *(_BYTE *)(a1 + 31) = v11 & 7;
        }
        ++v11;
        a2 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v11 < (unsigned int)a2 );
    }
    v13 = Compute_nonsplit_overhead(a1, a2, a3, v9);
    v15 = *(int *)(a1 + 28) >> 24;
    v16 = (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 28));
    *(_WORD *)(a1 + 24) = v14 + (v14 >> 4) + v13;
    v17 = v15 + 8 * v16;
    if ( v17 < 0x100 )
    {
      do
      {
        v18 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v19 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)
                             + 4 * ((v17 & 7) + 8 * ((unsigned __int64)v17 >> 3)));
        v20 = v18 + *v19;
        if ( v20 < v18 || (*v19 = v20, v20 > 0x1B58) )
          v6 = 0;
        v21 = *(_DWORD *)(a1 + 28);
        v17 += (unsigned __int16)v21;
      }
      while ( v17 < 0x100 );
      if ( !v6 )
      {
        for ( i = (v21 >> 24) + 8 * BYTE2(v21); i < 0x100; i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        {
          v64 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * ((i & 7) + 8 * ((unsigned __int64)i >> 3)));
          *v64 -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
    }
    return v6;
  }
  if ( v8[260] != 2 )
  {
    v65 = *v8;
    if ( *(_WORD *)(a1 + 6) <= 0x20u )
      v66 = *(_WORD *)(a1 + 6);
    else
      v66 = 32;
    *(_WORD *)(a1 + 28) = v66;
    v67 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      v68 = *(_QWORD *)(a1 + 16);
      do
      {
        a3 = (_DWORD *)*(unsigned int *)(32LL * (unsigned int)v67 + *(_QWORD *)(v68 + 3072));
        if ( (unsigned int)a3 < (unsigned int)v65 )
        {
          v65 = (unsigned int)a3;
          *(_BYTE *)(a1 + 30) = v67;
        }
        v67 = (unsigned int)(v67 + 1);
      }
      while ( (unsigned int)v67 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x60) == 0 )
      v3 = 8;
    v69 = (unsigned __int16)*(_DWORD *)(a1 + 4) * v3;
    v70 = Compute_nonsplit_overhead(a1, v67, a3, v65);
    v71 = *(unsigned __int8 *)(a1 + 30);
    *(_WORD *)(a1 + 24) = v69 + (v69 >> 4) + v70;
    if ( v71 < 0x20 )
    {
      do
      {
        v72 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v105 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 32LL * v71);
        v45 = (unsigned int)Allocate_check(&v105, v72, 1157LL) == 0;
        *v74 = v105;
        v75 = *(_DWORD *)(a1 + 28);
        if ( v45 )
          v6 = 0;
        v71 = (unsigned __int16)v75 + v73;
      }
      while ( v71 < 0x20 );
      if ( !v6 )
      {
        v76 = BYTE2(v75);
        if ( BYTE2(v75) < 0x20u )
        {
          do
          {
            v77 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 32LL * v76);
            *v77 -= (unsigned __int16)*(_DWORD *)(a1 + 24);
            v76 += (unsigned __int16)*(_DWORD *)(a1 + 28);
          }
          while ( v76 < 0x20 );
          return 0LL;
        }
      }
    }
    return v6;
  }
  v23 = (unsigned __int16)*(_DWORD *)(v7 + 2048);
  if ( *(_WORD *)(a1 + 6) > 0x20u )
    v24 = 32;
  else
    v24 = *(_WORD *)(a1 + 6);
  *(_WORD *)(a1 + 28) = v24;
  v25 = 1;
  if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
  {
    v26 = *(_QWORD *)(a1 + 16);
    do
    {
      if ( (unsigned __int16)*(_DWORD *)(32 * (v25 + 64LL) + v26) < (unsigned int)v23 )
      {
        v23 = (unsigned __int16)*(_DWORD *)(32 * (v25 + 64LL) + v26);
        *(_BYTE *)(a1 + 30) = v25;
      }
      ++v25;
    }
    while ( v25 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
  }
  v27 = *(_DWORD *)(a1 + 8) & 0x60;
  v28 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
  if ( v28 == 3 )
  {
    if ( v27 != 32 )
      return 0LL;
    v29 = *(_QWORD *)(a1 + 16);
    v30 = v29;
    v32 = *(_WORD *)(v29 + 3080) + 9;
  }
  else
  {
    v29 = *(_QWORD *)(a1 + 16);
    v30 = v29;
    v31 = *(_WORD *)(v29 + 3080);
    if ( v27 == 32 )
      v32 = v31 + 13;
    else
      v32 = v31 + 117;
  }
  if ( v27 )
    v33 = 1;
  else
    v33 = 8;
  v34 = *(_BYTE *)(a1 + 30);
  v35 = 36LL;
  v36 = 0;
  v104 = 36;
  *(_WORD *)(a1 + 24) = v32 + v33 * *(_WORD *)(a1 + 4);
  if ( v34 < 0x20u )
  {
    v37 = *(_DWORD *)(a1 + 28);
    v38 = v34;
    LOBYTE(v108) = v34;
    v39 = BYTE2(v37);
    v107 = BYTE2(v37);
    while ( 1 )
    {
      v40 = 32LL * (v36 + (unsigned int)v38);
      if ( v28 == 3 )
        v41 = *(_QWORD *)(v40 + v30 + 2064);
      else
        v41 = *(_QWORD *)(v40 + v30 + 2072);
      v42 = *(_QWORD *)(v41 + 40);
      if ( *(_QWORD *)(32LL * (v39 + v36) + v29 + 2056) && (unsigned __int16)*(_DWORD *)(a1 + 24) >= 0x243u )
        return 0LL;
      if ( v42 )
      {
        do
        {
          if ( (unsigned int)OK_to_insert(v42, a1, v23) )
            break;
          v41 = v42;
          v42 = *(_QWORD *)(v42 + 40);
        }
        while ( v42 );
        v35 = v104;
      }
      v43 = v36 + (unsigned int)*(unsigned __int8 *)(a1 + 30);
      if ( v42 )
        break;
      v44 = 32LL * (int)v43;
      if ( v28 != 3 )
      {
        v45 = v41 == *(_QWORD *)(v44 + v29 + 2072);
LABEL_38:
        if ( !v45 )
        {
          v78 = *(_DWORD *)(v41 + 24);
          goto LABEL_120;
        }
        isoch_time = Compute_last_isoch_time(a1, v43, v23);
        goto LABEL_40;
      }
      v79 = *(_QWORD *)(v44 + v29 + 2056);
      if ( v79 )
      {
        v78 = *(_DWORD *)(v79 + 24);
        goto LABEL_120;
      }
      isoch_time = 6;
LABEL_40:
      if ( isoch_time > (unsigned int)v35 )
      {
        v35 = isoch_time;
        v104 = isoch_time;
      }
      v38 = v108;
      v39 = v107;
      v36 += (unsigned __int16)v37;
      if ( v36 + (unsigned int)v34 >= 0x20 )
      {
        v4 = v109;
        goto LABEL_44;
      }
    }
    if ( v28 == 3 )
    {
      v78 = *(_DWORD *)(v42 + 24);
LABEL_120:
      isoch_time = (unsigned __int16)v78 + HIWORD(v78);
      goto LABEL_40;
    }
    v45 = v41 == *(_QWORD *)(32LL * (int)v43 + v29 + 2072);
    goto LABEL_38;
  }
LABEL_44:
  *(_WORD *)(a1 + 26) = v35;
  if ( (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) + HIWORD(*(_DWORD *)(a1 + 24)) > 0x485 )
  {
    *(_WORD *)(a1 + 24) = 0;
    return 0LL;
  }
  v47 = *v4;
  for ( LODWORD(v48) = 0; v47; v47 = v4[v48] )
  {
    *(_DWORD *)(v47 + 8) &= ~0x80u;
    v48 = (unsigned int)(v48 + 1);
  }
  v49 = -*(unsigned __int8 *)(a1 + 30);
  v106 = 0;
  v107 = v49;
  v50 = 0;
  v51 = 1;
  while ( 1 )
  {
    v52 = *(_QWORD *)(a1 + 16);
    v53 = v49 + *(unsigned __int8 *)(a1 + 30);
    v54 = 32 * v53;
    if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
    {
      v80 = *(_QWORD *)(v52 + v54 + 2064);
      v81 = v80;
      v82 = *(_QWORD *)(v80 + 40);
      if ( v82 )
      {
        do
        {
          if ( (unsigned int)OK_to_insert(v82, a1, v23) )
            break;
          v80 = v82;
          v82 = *(_QWORD *)(v82 + 40);
        }
        while ( v82 );
        v35 = v104;
        LODWORD(v4) = (_DWORD)v109;
      }
      v83 = *(_QWORD *)(a1 + 16);
      if ( v80 == *(_QWORD *)(v83 + v54 + 2064) )
      {
        if ( v82 )
        {
          v85 = *(_QWORD *)(*(_QWORD *)(v83 + v54 + 2072) + 40LL);
          if ( !v85 )
          {
            v84 = 0;
LABEL_134:
            v86 = *(_QWORD *)(v81 + 40);
            if ( v86 )
            {
              v87 = v111;
              v88 = (int)v109;
              v89 = v110;
              do
              {
                if ( (unsigned int)OK_to_insert(v86, a1, v23) )
                  break;
                if ( v84 > 0 )
                {
                  v91 = Move_ep(v90, v84, v88, v35, *v89, (__int64)&v108);
                  if ( !v108 )
                    v87 = 0;
                  if ( !v91 )
                    break;
                }
                v81 = v86;
                v86 = *(_QWORD *)(v86 + 40);
              }
              while ( v86 );
              v49 = v107;
              v50 = v106;
              LODWORD(v4) = (_DWORD)v109;
              v111 = v87;
            }
            if ( v86 == a1 )
            {
              v51 = v111;
            }
            else
            {
              v92 = *(_DWORD *)(a1 + 28);
              if ( !(v49 % (unsigned __int16)v92) )
              {
                if ( (unsigned __int16)*(_DWORD *)(a1 + 24) < 0x243u )
                {
                  if ( !v49 )
                    *(_QWORD *)(a1 + 40) = v86;
                  *(_QWORD *)(v81 + 40) = a1;
                }
                else
                {
                  *(_QWORD *)(32LL * (v49 + BYTE2(v92)) + *(_QWORD *)(a1 + 16) + 2056) = a1;
                }
              }
              v95 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL * (v49 + *(unsigned __int8 *)(a1 + 30)));
              v23 = v95[258];
              v96 = *(_QWORD *)(v23 + 40);
              if ( !v96 )
              {
                v96 = v95[258];
                if ( v95[257] )
                  v96 = v95[257];
              }
              v51 = v111;
              v97 = *(_QWORD *)(v95[259] + 40LL);
              if ( v97 )
              {
                v98 = (unsigned __int16)*(_DWORD *)(v96 + 24) + HIWORD(*(_DWORD *)(v96 + 24));
                v99 = *(unsigned __int16 *)(v97 + 26);
                if ( v98 > v99 )
                {
                  v100 = v98 - v99;
                  do
                  {
                    v101 = Move_ep(v97, v100, (_DWORD)v4, v35, *v110, (__int64)&v108);
                    if ( !v108 )
                      v51 = 0;
                    v111 = v51;
                    if ( !v101 )
                      break;
                    v97 = *(_QWORD *)(v97 + 40);
                    LODWORD(v4) = (_DWORD)v109;
                  }
                  while ( v97 );
                }
              }
            }
            goto LABEL_61;
          }
          v84 = v35 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v85 + 26);
        }
        else
        {
          v84 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
      else
      {
        v84 = v35 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v80 + 26);
      }
      if ( v84 > 0 )
      {
        v105 = (unsigned __int16)*(_DWORD *)(32 * (v53 + 64) + v83);
        if ( !(unsigned int)Allocate_check(&v105, (unsigned int)v84, 1157LL) )
        {
          v93 = v50;
          v94 = v4;
          goto LABEL_175;
        }
      }
      goto LABEL_134;
    }
    v55 = *(_QWORD *)(v52 + v54 + 2072);
    v56 = *(_QWORD *)(v55 + 40);
    if ( v56 )
    {
      while ( !(unsigned int)OK_to_insert(v56, a1, v23) )
      {
        v55 = v56;
        v56 = *(_QWORD *)(v56 + 40);
        if ( !v56 )
        {
          LODWORD(v4) = (_DWORD)v109;
          goto LABEL_49;
        }
      }
      LODWORD(v4) = (_DWORD)v109;
      v35 = v104 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v56 + 26);
    }
    else
    {
LABEL_49:
      v35 = (unsigned __int16)*(_DWORD *)(a1 + 24);
    }
    v23 = (unsigned __int16)*(_DWORD *)(a1 + 28);
    if ( (_DWORD)v23 == 8 )
      v57 = v49 & 7;
    else
      v57 = v49 % (unsigned int)v23;
    v58 = 0;
    if ( v57 )
      v58 = v35;
    if ( v58 > 0 )
    {
      v23 = 1LL;
      v59 = v58
          + (unsigned __int16)*(_DWORD *)(32 * (v49 + (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 28)) + 64LL)
                                        + *(_QWORD *)(a1 + 16));
      if ( v59 < v58 || (v23 = v59 <= 0x485, v59 > 0x485) )
      {
        v51 = 0;
        v111 = 0;
      }
    }
    if ( v56 != a1 )
    {
      if ( !v57 )
      {
        if ( !v49 )
          *(_QWORD *)(a1 + 40) = v56;
        *(_QWORD *)(v55 + 40) = a1;
      }
      if ( v58 > 0 && v56 )
      {
        v102 = v110;
        do
        {
          v103 = Move_ep(v56, v58, (_DWORD)v4, v35, *v102, (__int64)&v108);
          if ( !v108 )
            v51 = 0;
          if ( !v103 )
            break;
          v56 = *(_QWORD *)(v56 + 40);
          LODWORD(v4) = (_DWORD)v109;
        }
        while ( v56 );
        v50 = v106;
        v111 = v51;
      }
    }
LABEL_61:
    v60 = (unsigned __int16)*(_DWORD *)(a1 + 28);
    if ( v60 == 8 )
      v61 = v49 & 7;
    else
      v61 = v49 % v60;
    if ( !v61 )
    {
      if ( !(unsigned int)Allocate_HS(a1, v49, v23, v35) )
      {
        v51 = 0;
        v111 = 0;
      }
      v62 = (_WORD *)(*(_QWORD *)(a1 + 16) + 32 * (v49 + *(unsigned __int8 *)(a1 + 30) + 64LL));
      *v62 += *(_WORD *)(a1 + 24);
    }
    if ( !v51 )
      break;
    ++v49;
    ++v50;
    v107 = v49;
    v106 = v50;
    if ( v50 >= 0x20 )
      return v51;
    v35 = v104;
    LODWORD(v4) = (_DWORD)v109;
  }
  v94 = v109;
  v93 = v50 + 1;
LABEL_175:
  Deallocate_endpoint_budget(a1, v94, v110, v93);
  return 0LL;
}
