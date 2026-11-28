/*
 * XREFs of Deallocate_endpoint_budget @ 0x1C0034BC0
 * Callers:
 *     Promote_endpoint_periods @ 0x1C001E750 (Promote_endpoint_periods.c)
 *     Allocate_time_for_endpoint @ 0x1C001E7F0 (Allocate_time_for_endpoint.c)
 *     USB2LIB_FreeUsb2BusTime @ 0x1C003532C (USB2LIB_FreeUsb2BusTime.c)
 * Callees:
 *     OK_to_insert @ 0x1C001F114 (OK_to_insert.c)
 *     Deallocate_HS @ 0x1C00348F8 (Deallocate_HS.c)
 *     Move_ep @ 0x1C00351E8 (Move_ep.c)
 */

__int64 __fastcall Deallocate_endpoint_budget(__int64 a1, __int64 *a2, _DWORD *a3, int a4)
{
  int v4; // r14d
  unsigned int i; // r9d
  unsigned __int64 v8; // r8
  unsigned int j; // r9d
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // r12d
  bool k; // zf
  __int64 v14; // rdx
  __int64 v15; // rsi
  int v16; // r11d
  __int64 v17; // rsi
  __int64 v18; // rdi
  unsigned int v19; // ebp
  __int64 v20; // r8
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // r8d
  __int64 v24; // r11
  unsigned int v25; // ecx
  unsigned int v26; // r13d
  __int64 v27; // rcx
  __int64 v28; // rbp
  unsigned int v29; // r8d
  int v30; // r11d
  unsigned int v31; // r9d
  unsigned int v32; // edi
  __int64 v33; // r14
  unsigned int m; // edx
  __int64 v35; // rcx
  int v36; // r10d
  int v37; // edi
  __int64 v38; // rdx
  __int64 n; // rax
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // r10d
  unsigned int v47; // r15d
  unsigned int v48; // eax
  unsigned int v49; // esi
  __int64 v50; // r9
  int v51; // r10d
  unsigned int v52; // eax
  char v53; // dl
  unsigned int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // eax
  int v58; // ebp
  int v59; // eax
  unsigned int v60; // esi
  unsigned int v61; // r14d
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // rcx
  int v66; // edx
  unsigned int v67; // eax
  int v68; // [rsp+30h] [rbp-58h]
  _BYTE v69[4]; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v70; // [rsp+3Ch] [rbp-4Ch]
  unsigned int v71; // [rsp+90h] [rbp+8h]
  int v72; // [rsp+98h] [rbp+10h]
  int v74; // [rsp+A8h] [rbp+20h]

  v74 = a4;
  v72 = (int)a2;
  v4 = (int)a2;
  if ( !*(_WORD *)(a1 + 24) )
    return 0LL;
  if ( (*(_DWORD *)(a1 + 8) & 0x60) == 0x40 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1040LL) == 2 )
    {
      for ( i = (*(int *)(a1 + 28) >> 24) + 8 * (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 28));
            i < 0x100;
            i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
      {
        v8 = (i & 7) + 8 * ((unsigned __int64)i >> 3);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v8) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
      goto LABEL_117;
    }
  }
  else if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1040LL) != 2 )
  {
    for ( j = *(unsigned __int8 *)(a1 + 30); j < 0x20; j += (unsigned __int16)*(_DWORD *)(a1 + 28) )
      *(_DWORD *)(32LL * j + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
    goto LABEL_117;
  }
  v10 = *a2;
  if ( *a2 )
  {
    v11 = 0LL;
    do
    {
      *(_DWORD *)(v10 + 8) &= ~0x80u;
      v10 = a2[++v11];
    }
    while ( v10 );
  }
  v12 = a4 - *(unsigned __int8 *)(a1 + 30) - 1;
  for ( k = a4 == 0; ; k = v74-- == 1 )
  {
    v70 = v12;
    if ( k )
      break;
    if ( !(v12 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      Deallocate_HS(a1, v12);
      v14 = 32 * (v12 + *(unsigned __int8 *)(a1 + 30) + 64LL);
      *(_WORD *)(v14 + *(_QWORD *)(a1 + 16)) -= *(_WORD *)(a1 + 24);
    }
    v15 = *(_QWORD *)(a1 + 16) + 32LL * (v12 + *(unsigned __int8 *)(a1 + 30));
    v16 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
    if ( v16 == 3 )
      v17 = *(_QWORD *)(v15 + 2064);
    else
      v17 = *(_QWORD *)(v15 + 2072);
    v18 = *(_QWORD *)(v17 + 40);
    v19 = (unsigned __int16)*(_DWORD *)(a1 + 24);
    if ( v19 > 0x243 )
    {
      while ( v18 )
      {
        v17 = v18;
        v18 = *(_QWORD *)(v18 + 40);
      }
      v18 = a1;
    }
    else
    {
      while ( v18 && !(unsigned int)OK_to_insert((_DWORD *)v18, (_DWORD *)a1) )
      {
        v17 = v18;
        v18 = *(_QWORD *)(v18 + 40);
      }
      if ( v16 == 3 && v18 )
      {
        v20 = v17;
        while ( (unsigned __int16)*(_DWORD *)(v18 + 28) == (unsigned __int16)*(_DWORD *)(a1 + 28) && v18 != a1 )
        {
          v17 = v18;
          v18 = *(_QWORD *)(v18 + 40);
          if ( !v18 )
          {
            v18 = *(_QWORD *)(v20 + 40);
            v17 = v20;
            break;
          }
        }
      }
    }
    v21 = *(_DWORD *)(a1 + 28);
    v22 = (unsigned __int16)v21;
    v23 = HIWORD(v21);
    if ( !(v12 % v22) )
    {
      if ( v19 > 0x243 )
      {
        *(_QWORD *)(32LL * (v12 + (unsigned __int8)v23) + *(_QWORD *)(a1 + 16) + 2056) = 0LL;
      }
      else if ( v18 == a1 )
      {
        *(_QWORD *)(v17 + 40) = *(_QWORD *)(v18 + 40);
        v18 = *(_QWORD *)(v18 + 40);
      }
    }
    v24 = a1;
    v25 = *(_DWORD *)(a1 + 28);
    v26 = (unsigned __int16)v25;
    LODWORD(v27) = HIWORD(v25);
    v71 = v26;
    if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
    {
      v28 = *(_QWORD *)(a1 + 16);
      v29 = *(unsigned __int16 *)(a1 + 26);
      v30 = (unsigned __int8)v27;
      v31 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      v32 = v31 + v29;
      v33 = *(_QWORD *)(32LL * ((unsigned __int8)v27 + v12) + v28 + 2064);
      if ( v31 > 0x243 && v26 != 1 )
      {
        for ( m = 0; m < v26; ++m )
        {
          if ( m != v30 )
          {
            v35 = *(_QWORD *)(32LL * m + v28 + 2056);
            if ( v35 )
            {
              v36 = (unsigned __int16)*(_DWORD *)(v35 + 24) + HIWORD(*(_DWORD *)(v35 + 24));
              if ( v36 - 1 > v29 )
              {
                v29 = (unsigned __int16)*(_DWORD *)(v35 + 24) + HIWORD(*(_DWORD *)(v35 + 24));
                if ( v32 == v36 )
                  break;
              }
            }
          }
        }
      }
      v37 = v32 - v29;
      if ( v37 )
      {
        if ( v31 > 0x243 )
        {
          if ( (unsigned __int16)*(_DWORD *)(v17 + 28) < v26 )
            v26 = (unsigned __int16)*(_DWORD *)(v17 + 28);
          v71 = v26;
        }
        if ( v17 != v33 )
        {
          do
          {
            if ( v37 > 0 && !(unsigned int)Move_ep(v17, -v37, v72, v31, *a3, (__int64)v69) )
              break;
            v38 = v17;
            v17 = *(_QWORD *)(32LL * (v12 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
            for ( n = *(_QWORD *)(v17 + 40); n != v38; n = *(_QWORD *)(n + 40) )
              v17 = n;
          }
          while ( v17 != v33 );
          v26 = v71;
        }
      }
      v40 = *(_QWORD *)(a1 + 16);
      v27 = 32LL * (v12 + *(unsigned __int8 *)(a1 + 30));
      v41 = *(_QWORD *)(v27 + v40 + 2064);
      v17 = *(_QWORD *)(v27 + v40 + 2072);
      v18 = *(_QWORD *)(v17 + 40);
      if ( *(_QWORD *)(v41 + 40) )
      {
        v17 = *(_QWORD *)(v41 + 40);
        goto LABEL_71;
      }
      v42 = *(_QWORD *)(v27 + v40 + 2056);
      LOBYTE(v27) = *(_BYTE *)(a1 + 30);
      if ( v42 )
      {
        v17 = v42;
LABEL_71:
        LOBYTE(v27) = *(_BYTE *)(a1 + 30);
      }
      v4 = v72;
      v24 = a1;
    }
    if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
    {
      v43 = *(_QWORD *)(a1 + 16);
      v44 = 32LL * (v12 + (unsigned __int8)v27);
      if ( v17 == *(_QWORD *)(v44 + v43 + 2072) )
      {
        v45 = *(_QWORD *)(v44 + v43 + 2064);
        if ( *(_QWORD *)(v45 + 40) )
        {
          v17 = *(_QWORD *)(v45 + 40);
        }
        else if ( *(_QWORD *)(v44 + v43 + 2056) )
        {
          v17 = *(_QWORD *)(v44 + v43 + 2056);
        }
      }
    }
    if ( v18 )
    {
      while ( 1 )
      {
        v46 = *(unsigned __int16 *)(v18 + 26);
        v47 = (unsigned __int16)*(_DWORD *)(v17 + 24) + HIWORD(*(_DWORD *)(v17 + 24));
        v48 = *(_DWORD *)(v18 + 28);
        v49 = (unsigned __int16)v48;
        LODWORD(v50) = HIWORD(v48);
        v68 = (unsigned __int16)v48;
        if ( v26 <= (unsigned __int16)v48 && *(_BYTE *)(v24 + 30) == BYTE2(v48) )
        {
          v51 = v46 - v47;
          if ( v51 > 0 )
            goto LABEL_110;
          goto LABEL_114;
        }
        v52 = HIWORD(v48);
        v53 = v50;
        if ( v49 == 1 )
          break;
        v53 = v52;
        v54 = (unsigned __int16)*(_DWORD *)(a1 + 28);
        if ( v54 == 1 )
          break;
        if ( v49 < v54 )
        {
          v55 = a1;
          v56 = v18;
        }
        else
        {
          v55 = v18;
          v56 = a1;
        }
        if ( *(unsigned __int8 *)(v55 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(v56 + 28) == (unsigned __int8)BYTE2(*(_DWORD *)(v56 + 28)) )
          goto LABEL_92;
        v57 = 32;
LABEL_93:
        v58 = 0;
        v59 = v57 / v49;
        v60 = (unsigned __int8)v50;
        v61 = v59;
        if ( !v59 )
          goto LABEL_108;
        v62 = v68;
        while ( v60 == *(unsigned __int8 *)(v24 + 30) )
        {
LABEL_106:
          v60 += v62;
          if ( ++v58 >= v61 )
            goto LABEL_107;
        }
        v50 = *(_QWORD *)(a1 + 16);
        v63 = 32LL * v60;
        v64 = *(_QWORD *)(*(_QWORD *)(v63 + v50 + 2064) + 40LL);
        v65 = *(_QWORD *)(*(_QWORD *)(v63 + v50 + 2072) + 40LL);
        if ( !v64 )
        {
          v64 = *(_QWORD *)(v63 + v50 + 2072);
          if ( *(_QWORD *)(v63 + v50 + 2056) )
            v64 = *(_QWORD *)(v63 + v50 + 2056);
        }
        while ( v65 && v65 != v18 )
        {
          v64 = v65;
          v65 = *(_QWORD *)(v65 + 40);
        }
        v66 = (unsigned __int16)*(_DWORD *)(v64 + 24) + HIWORD(*(_DWORD *)(v64 + 24));
        if ( v66 - 1 <= v47
          || (v47 = (unsigned __int16)*(_DWORD *)(v64 + 24) + HIWORD(*(_DWORD *)(v64 + 24)), v46 != v66) )
        {
          v62 = v68;
          goto LABEL_106;
        }
LABEL_107:
        v26 = v71;
LABEL_108:
        v51 = v46 - v47;
        if ( v51 > 0 )
        {
          v4 = v72;
LABEL_110:
          if ( (unsigned int)Move_ep(v18, -v51, v4, v50, *a3, (__int64)v69) )
          {
            v24 = v18;
            v67 = (unsigned __int16)*(_DWORD *)(v18 + 28);
            v17 = v18;
            v18 = *(_QWORD *)(v18 + 40);
            if ( v26 <= v67 )
              v67 = v26;
            v71 = v67;
            v26 = v67;
            if ( v18 )
              continue;
          }
        }
LABEL_114:
        v12 = v70;
        goto LABEL_115;
      }
      LOBYTE(v50) = v53;
LABEL_92:
      v57 = v26;
      goto LABEL_93;
    }
LABEL_115:
    v4 = v72;
    --v12;
  }
LABEL_117:
  *(_WORD *)(a1 + 24) = 0;
  return 1LL;
}
