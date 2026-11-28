/*
 * XREFs of Allocate_time_for_endpoint @ 0x1C001E870
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001E660 (USB2LIB_AllocUsb2BusTime.c)
 *     Promote_endpoint_periods @ 0x1C001E7CC (Promote_endpoint_periods.c)
 * Callees:
 *     Allocate_HS @ 0x1C001ED6C (Allocate_HS.c)
 *     Allocate_check @ 0x1C001F078 (Allocate_check.c)
 *     Compute_last_isoch_time @ 0x1C001F0D8 (Compute_last_isoch_time.c)
 *     Compute_nonsplit_overhead @ 0x1C001F118 (Compute_nonsplit_overhead.c)
 *     OK_to_insert @ 0x1C001F168 (OK_to_insert.c)
 *     Deallocate_endpoint_budget @ 0x1C0034AC4 (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C0035100 (Move_ep.c)
 */

__int64 __fastcall Allocate_time_for_endpoint(__int64 a1, __int64 *a2, _DWORD *a3, __int64 a4)
{
  __int64 *v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // rdx
  char v8; // al
  unsigned int *v9; // rcx
  __int64 v10; // r9
  __int16 v11; // ax
  unsigned int v12; // eax
  __int64 v13; // r10
  __int16 v14; // ax
  int v15; // r11d
  unsigned int v16; // r10d
  int v17; // edx
  int v18; // ecx
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  unsigned int *v21; // r10
  int v22; // edx
  unsigned int v23; // ecx
  int v24; // edx
  __int64 v26; // r8
  __int16 v27; // ax
  unsigned int v28; // edx
  int v29; // eax
  int v30; // ebp
  __int64 v31; // r14
  __int64 v32; // r15
  __int16 v33; // cx
  __int16 v34; // dx
  __int16 v35; // ax
  unsigned __int8 v36; // r13
  unsigned int v37; // r10d
  int v38; // r11d
  __int16 v39; // cx
  int v40; // r12d
  unsigned int v41; // edx
  unsigned int v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // rsi
  __int64 v45; // rdi
  __int64 v46; // rdx
  __int64 v47; // rcx
  bool v48; // zf
  unsigned int isoch_time; // ecx
  __int64 v50; // rax
  __int64 v51; // rcx
  unsigned int v52; // esi
  unsigned int v53; // r14d
  unsigned int v54; // r15d
  __int64 v55; // rcx
  __int64 v56; // rdi
  __int64 v57; // r11
  __int64 v58; // r11
  __int64 v59; // rbp
  unsigned int v60; // edx
  int v61; // edi
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  int v64; // edx
  _WORD *v65; // rcx
  unsigned int i; // r10d
  _DWORD *v67; // r9
  __int64 v68; // r9
  __int16 v69; // ax
  __int64 v70; // rdx
  __int64 v71; // r10
  __int16 v72; // ax
  unsigned int v73; // r11d
  __int16 v74; // ax
  unsigned int v75; // r11d
  __int64 v76; // rdx
  int v77; // r11d
  _DWORD *v78; // r10
  int v79; // eax
  unsigned int v80; // r8d
  _DWORD *v81; // rdx
  unsigned int v82; // eax
  __int64 v83; // rax
  __int64 v84; // rbp
  __int64 v85; // r15
  __int64 v86; // rcx
  __int64 v87; // rdx
  int v88; // ebp
  __int64 v89; // rcx
  __int64 v90; // rdi
  int v91; // esi
  int v92; // ecx
  int v93; // eax
  int v94; // r8d
  _QWORD *v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rdi
  unsigned int v98; // ebp
  unsigned int v99; // eax
  int v100; // ebp
  int v101; // eax
  int v102; // eax
  int v103; // [rsp+30h] [rbp-68h] BYREF
  int v104; // [rsp+34h] [rbp-64h]
  int v105; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v106; // [rsp+3Ch] [rbp-5Ch]
  unsigned int v107; // [rsp+40h] [rbp-58h]
  _DWORD *v110; // [rsp+B0h] [rbp+18h]
  int v111; // [rsp+B8h] [rbp+20h]

  v110 = a3;
  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v48 = *(_WORD *)(a1 + 24) == 0;
  v4 = a2;
  v5 = a1;
  v111 = 1;
  v6 = 1;
  *(_WORD *)(a1 + 30) = 0;
  if ( !v48 )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_DWORD *)(a1 + 8) & 0x60;
  v9 = *(unsigned int **)(v7 + 3072);
  if ( v8 == 64 )
  {
    v10 = *v9;
    if ( *(_WORD *)(v5 + 6) > 0x100u )
      v11 = 256;
    else
      v11 = *(_WORD *)(v5 + 6);
    *(_WORD *)(v5 + 28) = v11;
    v12 = 1;
    if ( (unsigned __int16)*(_DWORD *)(v5 + 28) > 1u )
    {
      v13 = *(_QWORD *)(v5 + 16);
      do
      {
        a3 = (_DWORD *)*(unsigned int *)(*(_QWORD *)(v13 + 3072) + 4 * ((v12 & 7) + 8 * ((unsigned __int64)v12 >> 3)));
        if ( (unsigned int)a3 < (unsigned int)v10 )
        {
          v10 = (unsigned int)a3;
          *(_BYTE *)(v5 + 30) = v12 >> 3;
          *(_BYTE *)(v5 + 31) = v12 & 7;
        }
        ++v12;
        v7 = (unsigned __int16)*(_DWORD *)(v5 + 28);
      }
      while ( v12 < (unsigned int)v7 );
    }
    v14 = Compute_nonsplit_overhead(v5, v7, a3, v10);
    v17 = *(int *)(v5 + 28) >> 24;
    v18 = (unsigned __int8)BYTE2(*(_DWORD *)(v5 + 28));
    *(_WORD *)(v5 + 24) = v16 + (v16 >> 4) + v14;
    v19 = v17 + 8 * v18;
    if ( v19 < 0x100 )
    {
      do
      {
        v20 = (unsigned __int16)*(_DWORD *)(v5 + 24);
        v21 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 3072LL)
                             + 4 * ((v19 & 7) + 8 * ((unsigned __int64)v19 >> 3)));
        v22 = v15;
        v23 = v20 + *v21;
        if ( v23 < v20 )
          goto LABEL_82;
        *v21 = v23;
        if ( v23 > 0x1B58 )
          v22 = 0;
        if ( !v22 )
LABEL_82:
          v6 = 0;
        v24 = *(_DWORD *)(v5 + 28);
        v19 += (unsigned __int16)v24;
      }
      while ( v19 < 0x100 );
      if ( !v6 )
      {
        for ( i = (v24 >> 24) + 8 * BYTE2(v24); i < 0x100; i += (unsigned __int16)*(_DWORD *)(v5 + 28) )
        {
          v67 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 3072LL) + 4 * ((i & 7) + 8 * ((unsigned __int64)i >> 3)));
          *v67 -= (unsigned __int16)*(_DWORD *)(v5 + 24);
        }
      }
    }
    return v6;
  }
  if ( v9[260] == 2 )
  {
    v26 = (unsigned __int16)*(_DWORD *)(v7 + 2048);
    if ( *(_WORD *)(v5 + 6) > 0x20u )
      v27 = 32;
    else
      v27 = *(_WORD *)(v5 + 6);
    *(_WORD *)(v5 + 28) = v27;
    v28 = 1;
    if ( (unsigned __int16)*(_DWORD *)(v5 + 28) > 1u )
    {
      a4 = *(_QWORD *)(v5 + 16);
      do
      {
        if ( (unsigned __int16)*(_DWORD *)(32 * (v28 + 64LL) + a4) < (unsigned int)v26 )
        {
          v26 = (unsigned __int16)*(_DWORD *)(32 * (v28 + 64LL) + a4);
          *(_BYTE *)(v5 + 30) = v28;
        }
        ++v28;
      }
      while ( v28 < (unsigned __int16)*(_DWORD *)(v5 + 28) );
    }
    v29 = *(_DWORD *)(v5 + 8) & 0x60;
    v30 = (int)(*(_DWORD *)(v5 + 8) << 28) >> 28;
    if ( v30 == 3 )
    {
      if ( v29 != 32 )
        return 0LL;
      v31 = *(_QWORD *)(v5 + 16);
      v32 = v31;
      v34 = *(_WORD *)(v31 + 3080) + 9;
    }
    else
    {
      v31 = *(_QWORD *)(v5 + 16);
      v32 = v31;
      v33 = *(_WORD *)(v31 + 3080);
      if ( v29 == 32 )
        v34 = v33 + 13;
      else
        v34 = v33 + 117;
    }
    if ( v29 )
      v35 = 1;
    else
      v35 = 8;
    v36 = *(_BYTE *)(v5 + 30);
    v37 = 36;
    v38 = 0;
    v39 = v35 * *(_WORD *)(v5 + 4);
    v104 = 36;
    *(_WORD *)(v5 + 24) = v34 + v39;
    if ( v36 < 0x20u )
    {
      v40 = *(_DWORD *)(v5 + 28);
      v41 = BYTE2(v40);
      v42 = v36;
      v106 = BYTE2(v40);
      v107 = v36;
      while ( 1 )
      {
        v43 = 32LL * (v38 + v42);
        if ( v30 == 3 )
          v44 = *(_QWORD *)(v43 + v32 + 2064);
        else
          v44 = *(_QWORD *)(v43 + v32 + 2072);
        v45 = *(_QWORD *)(v44 + 40);
        if ( *(_QWORD *)(32LL * (v41 + v38) + v31 + 2056) && (unsigned __int16)*(_DWORD *)(v5 + 24) >= 0x243u )
          return 0LL;
        if ( v45 )
        {
          do
          {
            if ( (unsigned int)OK_to_insert(v45, v5, v26) )
              break;
            v44 = v45;
            v45 = *(_QWORD *)(v45 + 40);
          }
          while ( v45 );
          v37 = v104;
        }
        v46 = v38 + (unsigned int)*(unsigned __int8 *)(v5 + 30);
        if ( v45 )
          break;
        v47 = 32LL * (int)v46;
        if ( v30 != 3 )
        {
          v48 = v44 == *(_QWORD *)(v47 + v31 + 2072);
LABEL_40:
          if ( !v48 )
          {
            v82 = *(_DWORD *)(v44 + 24);
            goto LABEL_120;
          }
          isoch_time = Compute_last_isoch_time(v5, v46, v26);
          goto LABEL_42;
        }
        v83 = *(_QWORD *)(v47 + v31 + 2056);
        if ( v83 )
        {
          v82 = *(_DWORD *)(v83 + 24);
          goto LABEL_120;
        }
        isoch_time = 6;
LABEL_42:
        if ( isoch_time > v37 )
        {
          v37 = isoch_time;
          v104 = isoch_time;
        }
        v42 = v107;
        v41 = v106;
        v38 += (unsigned __int16)v40;
        if ( v38 + (unsigned int)v36 >= 0x20 )
        {
          v4 = a2;
          goto LABEL_46;
        }
      }
      if ( v30 == 3 )
      {
        v82 = *(_DWORD *)(v45 + 24);
LABEL_120:
        isoch_time = (unsigned __int16)v82 + HIWORD(v82);
        goto LABEL_42;
      }
      v48 = v44 == *(_QWORD *)(32LL * (int)v46 + v31 + 2072);
      goto LABEL_40;
    }
LABEL_46:
    *(_WORD *)(v5 + 26) = v37;
    if ( (unsigned int)(unsigned __int16)*(_DWORD *)(v5 + 24) + HIWORD(*(_DWORD *)(v5 + 24)) > 0x485 )
    {
      *(_WORD *)(v5 + 24) = 0;
      return 0LL;
    }
    v50 = *v4;
    for ( LODWORD(v51) = 0; v50; v50 = v4[v51] )
    {
      *(_DWORD *)(v50 + 8) &= ~0x80u;
      v51 = (unsigned int)(v51 + 1);
    }
    v52 = -*(unsigned __int8 *)(v5 + 30);
    v106 = 0;
    v107 = v52;
    v53 = 0;
    v54 = 1;
    while ( 1 )
    {
      v55 = *(_QWORD *)(v5 + 16);
      v56 = v52 + *(unsigned __int8 *)(v5 + 30);
      v57 = 32 * v56;
      if ( (*(_BYTE *)(v5 + 8) & 0xF) == 3 )
        break;
      v58 = *(_QWORD *)(v55 + v57 + 2072);
      v59 = *(_QWORD *)(v58 + 40);
      if ( v59 )
      {
        while ( !(unsigned int)OK_to_insert(v59, v5, v26) )
        {
          v58 = v59;
          v59 = *(_QWORD *)(v59 + 40);
          if ( !v59 )
            goto LABEL_51;
        }
        a4 = v104 + (unsigned __int16)*(_DWORD *)(v5 + 24) - (unsigned int)*(unsigned __int16 *)(v59 + 26);
      }
      else
      {
LABEL_51:
        a4 = (unsigned __int16)*(_DWORD *)(v5 + 24);
      }
      v26 = (unsigned __int16)*(_DWORD *)(v5 + 28);
      if ( (_DWORD)v26 == 8 )
        v60 = v52 & 7;
      else
        v60 = v52 % (unsigned int)v26;
      v61 = 0;
      if ( v60 )
        v61 = a4;
      if ( v61 > 0 )
      {
        v26 = 1LL;
        v62 = v61
            + (unsigned __int16)*(_DWORD *)(32 * (v52 + (unsigned __int8)BYTE2(*(_DWORD *)(v5 + 28)) + 64LL)
                                          + *(_QWORD *)(v5 + 16));
        if ( v62 < v61 || (v26 = v62 <= 0x485, v62 > 0x485) )
        {
          v54 = 0;
          v111 = 0;
        }
      }
      if ( v59 != v5 )
      {
        if ( !v60 )
        {
          if ( !v52 )
            *(_QWORD *)(v5 + 40) = v59;
          *(_QWORD *)(v58 + 40) = v5;
        }
        if ( v61 > 0 && v59 )
        {
          do
          {
            v102 = Move_ep(v59, v61, (_DWORD)a2, a4, *v110, (__int64)&v103);
            if ( !v103 )
              v54 = 0;
            if ( !v102 )
              break;
            v59 = *(_QWORD *)(v59 + 40);
          }
          while ( v59 );
          v5 = a1;
          v111 = v54;
        }
      }
LABEL_63:
      v63 = (unsigned __int16)*(_DWORD *)(v5 + 28);
      if ( v63 == 8 )
        v64 = v52 & 7;
      else
        v64 = v52 % v63;
      if ( !v64 )
      {
        if ( !(unsigned int)Allocate_HS(v5, v52, v26, a4) )
        {
          v54 = 0;
          v111 = 0;
        }
        v65 = (_WORD *)(*(_QWORD *)(v5 + 16) + 32 * (v52 + *(unsigned __int8 *)(v5 + 30) + 64LL));
        *v65 += *(_WORD *)(v5 + 24);
      }
      v106 = ++v53;
      if ( !v54 )
      {
LABEL_172:
        Deallocate_endpoint_budget(v5, a2, v110, v53);
        return 0LL;
      }
      v107 = ++v52;
      if ( v53 >= 0x20 )
        return v54;
      v37 = v104;
    }
    v84 = *(_QWORD *)(v55 + v57 + 2064);
    v85 = v84;
    v86 = *(_QWORD *)(v84 + 40);
    if ( v86 )
    {
      do
      {
        if ( (unsigned int)OK_to_insert(v86, v5, v26) )
          break;
        v84 = v86;
        v86 = *(_QWORD *)(v86 + 40);
      }
      while ( v86 );
      v37 = v104;
    }
    v87 = *(_QWORD *)(v5 + 16);
    if ( v84 == *(_QWORD *)(v87 + v57 + 2064) )
    {
      if ( v86 )
      {
        v89 = *(_QWORD *)(*(_QWORD *)(v87 + v57 + 2072) + 40LL);
        if ( !v89 )
        {
          v88 = 0;
LABEL_137:
          v90 = *(_QWORD *)(v85 + 40);
          if ( v90 )
          {
            v91 = v111;
            do
            {
              if ( (unsigned int)OK_to_insert(v90, v5, v26) )
                break;
              if ( v88 > 0 )
              {
                v93 = Move_ep(v92, v88, (_DWORD)a2, a4, *v110, (__int64)&v103);
                if ( !v103 )
                  v91 = 0;
                if ( !v93 )
                  break;
              }
              v85 = v90;
              v90 = *(_QWORD *)(v90 + 40);
            }
            while ( v90 );
            v53 = v106;
            v111 = v91;
            v52 = v107;
          }
          if ( v90 == v5 )
          {
            v54 = v111;
          }
          else
          {
            v94 = *(_DWORD *)(v5 + 28);
            if ( !(v52 % (unsigned __int16)v94) )
            {
              if ( (unsigned __int16)*(_DWORD *)(v5 + 24) < 0x243u )
              {
                if ( !v52 )
                  *(_QWORD *)(v5 + 40) = v90;
                *(_QWORD *)(v85 + 40) = v5;
              }
              else
              {
                *(_QWORD *)(32LL * (v52 + BYTE2(v94)) + *(_QWORD *)(v5 + 16) + 2056) = v5;
              }
            }
            v95 = (_QWORD *)(*(_QWORD *)(v5 + 16) + 32LL * (v52 + *(unsigned __int8 *)(v5 + 30)));
            v26 = v95[258];
            v96 = *(_QWORD *)(v26 + 40);
            if ( !v96 )
            {
              v96 = v95[258];
              if ( v95[257] )
                v96 = v95[257];
            }
            v54 = v111;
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
                  v101 = Move_ep(v97, v100, (_DWORD)a2, a4, *v110, (__int64)&v103);
                  if ( !v103 )
                    v54 = 0;
                  v111 = v54;
                  if ( !v101 )
                    break;
                  v97 = *(_QWORD *)(v97 + 40);
                }
                while ( v97 );
              }
            }
          }
          goto LABEL_63;
        }
        v88 = v37 + (unsigned __int16)*(_DWORD *)(v5 + 24) - *(unsigned __int16 *)(v89 + 26);
      }
      else
      {
        v88 = (unsigned __int16)*(_DWORD *)(v5 + 24);
      }
    }
    else
    {
      v88 = v37 + (unsigned __int16)*(_DWORD *)(v5 + 24) - *(unsigned __int16 *)(v84 + 26);
    }
    if ( v88 > 0 )
    {
      v105 = (unsigned __int16)*(_DWORD *)(32 * (v56 + 64) + v87);
      if ( !(unsigned int)Allocate_check(&v105, (unsigned int)v88, 1157LL) )
        goto LABEL_172;
    }
    goto LABEL_137;
  }
  v68 = *v9;
  if ( *(_WORD *)(v5 + 6) <= 0x20u )
    v69 = *(_WORD *)(v5 + 6);
  else
    v69 = 32;
  *(_WORD *)(v5 + 28) = v69;
  v70 = 1LL;
  if ( (unsigned __int16)*(_DWORD *)(v5 + 28) > 1u )
  {
    v71 = *(_QWORD *)(v5 + 16);
    do
    {
      a3 = (_DWORD *)*(unsigned int *)(32LL * (unsigned int)v70 + *(_QWORD *)(v71 + 3072));
      if ( (unsigned int)a3 < (unsigned int)v68 )
      {
        v68 = (unsigned int)a3;
        *(_BYTE *)(v5 + 30) = v70;
      }
      v70 = (unsigned int)(v70 + 1);
    }
    while ( (unsigned int)v70 < (unsigned __int16)*(_DWORD *)(v5 + 28) );
  }
  v72 = Compute_nonsplit_overhead(v5, v70, a3, v68);
  v74 = v73 + (v73 >> 4) + v72;
  v75 = *(unsigned __int8 *)(v5 + 30);
  *(_WORD *)(v5 + 24) = v74;
  if ( v75 >= 0x20 )
    return v6;
  do
  {
    v76 = (unsigned __int16)*(_DWORD *)(v5 + 24);
    v105 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 3072LL) + 32LL * v75);
    v48 = (unsigned int)Allocate_check(&v105, v76, 1157LL) == 0;
    *v78 = v105;
    v79 = *(_DWORD *)(v5 + 28);
    if ( v48 )
      v6 = 0;
    v75 = (unsigned __int16)v79 + v77;
  }
  while ( v75 < 0x20 );
  if ( v6 )
    return v6;
  v80 = BYTE2(v79);
  if ( BYTE2(v79) >= 0x20u )
    return v6;
  do
  {
    v81 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 3072LL) + 32LL * v80);
    *v81 -= (unsigned __int16)*(_DWORD *)(v5 + 24);
    v80 += (unsigned __int16)*(_DWORD *)(v5 + 28);
  }
  while ( v80 < 0x20 );
  return 0LL;
}
