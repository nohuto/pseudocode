/*
 * XREFs of Deallocate_endpoint_budget @ 0x1C0034AC4
 * Callers:
 *     Promote_endpoint_periods @ 0x1C001E7CC (Promote_endpoint_periods.c)
 *     Allocate_time_for_endpoint @ 0x1C001E870 (Allocate_time_for_endpoint.c)
 *     USB2LIB_FreeUsb2BusTime @ 0x1C0035238 (USB2LIB_FreeUsb2BusTime.c)
 * Callees:
 *     OK_to_insert @ 0x1C001F168 (OK_to_insert.c)
 *     Deallocate_HS @ 0x1C003481C (Deallocate_HS.c)
 *     Move_ep @ 0x1C0035100 (Move_ep.c)
 */

__int64 __fastcall Deallocate_endpoint_budget(__int64 a1, __int64 *a2, _DWORD *a3, int a4)
{
  _DWORD *v4; // r12
  int v5; // r14d
  unsigned int m; // r9d
  unsigned __int64 v9; // r8
  unsigned int i; // r9d
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // r15d
  bool j; // zf
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // r11d
  __int64 v18; // rsi
  __int64 v19; // rsi
  __int64 v20; // rdi
  unsigned int v21; // ebp
  __int64 v22; // r8
  __int64 v23; // r10
  unsigned int v24; // r13d
  __int64 v25; // rdi
  unsigned int v26; // r9d
  unsigned int v27; // r10d
  unsigned int v28; // ebp
  __int64 v29; // r14
  unsigned int v30; // edx
  __int64 v31; // r8
  int v32; // r8d
  int v33; // ebp
  __int64 v34; // rdx
  __int64 k; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  _DWORD *v41; // r15
  int v42; // r9d
  unsigned int v43; // r12d
  unsigned int v44; // esi
  int v45; // r9d
  int v46; // eax
  unsigned int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // r8
  unsigned int v50; // eax
  unsigned int v51; // ebp
  unsigned int v52; // r14d
  int v53; // r13d
  __int64 v54; // r10
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rcx
  int v58; // edx
  int v59; // r9d
  unsigned int v60; // eax
  _BYTE v61[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v62; // [rsp+34h] [rbp-54h]
  unsigned int v63; // [rsp+90h] [rbp+8h]
  int v64; // [rsp+98h] [rbp+10h]
  int v66; // [rsp+A8h] [rbp+20h]

  v66 = a4;
  v64 = (int)a2;
  v4 = a3;
  v5 = (int)a2;
  if ( !*(_WORD *)(a1 + 24) )
    return 0LL;
  if ( (*(_DWORD *)(a1 + 8) & 0x60) != 0x40 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1040LL) != 2 )
    {
      for ( i = *(unsigned __int8 *)(a1 + 30); i < 0x20; i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        *(_DWORD *)(32LL * i + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      goto LABEL_111;
    }
LABEL_15:
    v11 = *a2;
    if ( *a2 )
    {
      v12 = 0LL;
      do
      {
        *(_DWORD *)(v11 + 8) &= ~0x80u;
        v11 = a2[++v12];
      }
      while ( v11 );
    }
    v13 = a4 - *(unsigned __int8 *)(a1 + 30) - 1;
    for ( j = a4 == 0; ; j = v66-- == 1 )
    {
      v62 = v13;
      if ( j )
        break;
      if ( !(v13 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        Deallocate_HS(a1, v13);
        v15 = 32 * (v13 + *(unsigned __int8 *)(a1 + 30) + 64LL);
        *(_WORD *)(v15 + *(_QWORD *)(a1 + 16)) -= *(_WORD *)(a1 + 24);
      }
      v16 = *(_QWORD *)(a1 + 16);
      v17 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
      v18 = 32LL * (v13 + *(unsigned __int8 *)(a1 + 30));
      if ( v17 == 3 )
        v19 = *(_QWORD *)(v18 + v16 + 2064);
      else
        v19 = *(_QWORD *)(v18 + v16 + 2072);
      v20 = *(_QWORD *)(v19 + 40);
      v21 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      if ( v21 <= 0x243 )
      {
        while ( v20 && !(unsigned int)OK_to_insert((_DWORD *)v20, (_DWORD *)a1) )
        {
          v19 = v20;
          v20 = *(_QWORD *)(v20 + 40);
        }
        if ( v17 == 3 && v20 )
        {
          v22 = v19;
          while ( (unsigned __int16)*(_DWORD *)(v20 + 28) == (unsigned __int16)*(_DWORD *)(a1 + 28) && v20 != a1 )
          {
            v19 = v20;
            v20 = *(_QWORD *)(v20 + 40);
            if ( !v20 )
            {
              v20 = *(_QWORD *)(v22 + 40);
              v19 = v22;
              break;
            }
          }
        }
      }
      else
      {
        while ( v20 )
        {
          v19 = v20;
          v20 = *(_QWORD *)(v20 + 40);
        }
        v20 = a1;
      }
      if ( !(v13 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        if ( v21 > 0x243 )
        {
          *(_QWORD *)(32LL * (v13 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = 0LL;
        }
        else if ( v20 == a1 )
        {
          *(_QWORD *)(v19 + 40) = *(_QWORD *)(v20 + 40);
          v20 = *(_QWORD *)(v20 + 40);
        }
      }
      v23 = a1;
      v24 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      v63 = v24;
      if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
      {
        v25 = *(_QWORD *)(a1 + 16);
        v26 = *(unsigned __int16 *)(a1 + 26);
        v27 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v28 = v27 + v26;
        v29 = *(_QWORD *)(32LL * (v13 + *(unsigned __int8 *)(a1 + 30)) + v25 + 2064);
        if ( v27 > 0x243 && v24 != 1 )
        {
          v30 = 0;
          if ( (unsigned __int16)*(_DWORD *)(a1 + 28) )
          {
            do
            {
              if ( v30 != *(unsigned __int8 *)(a1 + 30) )
              {
                v31 = *(_QWORD *)(32LL * v30 + v25 + 2056);
                if ( v31 )
                {
                  v32 = (unsigned __int16)*(_DWORD *)(v31 + 24) + *(unsigned __int16 *)(v31 + 26);
                  if ( v32 - 1 > v26 )
                  {
                    v26 = v32;
                    if ( v28 == v32 )
                      break;
                  }
                }
              }
              ++v30;
            }
            while ( v30 < v24 );
          }
        }
        v33 = v28 - v26;
        if ( v33 )
        {
          if ( v27 > 0x243 )
          {
            if ( (unsigned __int16)*(_DWORD *)(v19 + 28) < v24 )
              v24 = (unsigned __int16)*(_DWORD *)(v19 + 28);
            v63 = v24;
          }
          while ( v19 != v29 )
          {
            if ( v33 > 0 && !(unsigned int)Move_ep(v19, -v33, v64, v26, *v4, (__int64)v61) )
              break;
            v34 = v19;
            v19 = *(_QWORD *)(32LL * (v13 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
            for ( k = *(_QWORD *)(v19 + 40); k != v34; k = *(_QWORD *)(k + 40) )
              v19 = k;
          }
        }
        v23 = a1;
        v36 = *(_QWORD *)(a1 + 16);
        v5 = v64;
        v37 = 32LL * (v13 + *(unsigned __int8 *)(a1 + 30));
        v19 = *(_QWORD *)(*(_QWORD *)(v37 + v36 + 2064) + 40LL);
        v20 = *(_QWORD *)(*(_QWORD *)(v37 + v36 + 2072) + 40LL);
        if ( !v19 )
        {
          v19 = *(_QWORD *)(v37 + v36 + 2072);
          if ( *(_QWORD *)(v37 + v36 + 2056) )
            v19 = *(_QWORD *)(v37 + v36 + 2056);
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
      {
        v38 = *(_QWORD *)(a1 + 16);
        v39 = 32LL * (v13 + *(unsigned __int8 *)(a1 + 30));
        if ( v19 == *(_QWORD *)(v39 + v38 + 2072) )
        {
          v40 = *(_QWORD *)(v39 + v38 + 2064);
          if ( *(_QWORD *)(v40 + 40) )
          {
            v19 = *(_QWORD *)(v40 + 40);
          }
          else if ( *(_QWORD *)(v39 + v38 + 2056) )
          {
            v19 = *(_QWORD *)(v39 + v38 + 2056);
          }
        }
      }
      if ( v20 )
      {
        v41 = a3;
        while ( 1 )
        {
          v42 = *(unsigned __int16 *)(v20 + 26);
          v43 = *(unsigned __int16 *)(v19 + 26) + (unsigned __int16)*(_DWORD *)(v19 + 24);
          v44 = (unsigned __int16)*(_DWORD *)(v20 + 28);
          if ( v24 <= v44 && *(_BYTE *)(v23 + 30) == *(_BYTE *)(v20 + 30) )
          {
            v45 = v42 - v43;
            if ( v45 <= 0 )
              goto LABEL_108;
            v46 = Move_ep(v20, -v45, v5, -v45, *v41, (__int64)v61);
          }
          else
          {
            if ( v44 == 1
              || (v47 = (unsigned __int16)*(_DWORD *)(a1 + 28), v47 == 1)
              || (v44 < v47 ? (v48 = a1, v49 = v20) : (v48 = v20, v49 = a1),
                  v50 = 32,
                  *(unsigned __int8 *)(v48 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(v49 + 28) == *(unsigned __int8 *)(v49 + 30)) )
            {
              v50 = v24;
            }
            v51 = *(unsigned __int8 *)(v20 + 30);
            v52 = 0;
            if ( v50 / v44 )
            {
              v53 = *(unsigned __int8 *)(v23 + 30);
              do
              {
                if ( v51 != v53 )
                {
                  v54 = *(_QWORD *)(a1 + 16);
                  v55 = 32LL * v51;
                  v56 = *(_QWORD *)(*(_QWORD *)(v55 + v54 + 2064) + 40LL);
                  v57 = *(_QWORD *)(*(_QWORD *)(v55 + v54 + 2072) + 40LL);
                  if ( !v56 )
                  {
                    v56 = *(_QWORD *)(v55 + v54 + 2072);
                    if ( *(_QWORD *)(v55 + v54 + 2056) )
                      v56 = *(_QWORD *)(v55 + v54 + 2056);
                  }
                  while ( v57 && v57 != v20 )
                  {
                    v56 = v57;
                    v57 = *(_QWORD *)(v57 + 40);
                  }
                  v58 = *(unsigned __int16 *)(v56 + 26) + (unsigned __int16)*(_DWORD *)(v56 + 24);
                  if ( v58 - 1 > v43 )
                  {
                    v43 = *(unsigned __int16 *)(v56 + 26) + (unsigned __int16)*(_DWORD *)(v56 + 24);
                    if ( v42 == v58 )
                      break;
                  }
                }
                v51 += v44;
                ++v52;
              }
              while ( v52 < v50 / v44 );
              v24 = v63;
            }
            v59 = v42 - v43;
            if ( v59 <= 0 )
            {
LABEL_108:
              v13 = v62;
              v4 = a3;
              break;
            }
            v5 = v64;
            v46 = Move_ep(v20, -v59, v64, -v59, *a3, (__int64)v61);
            v41 = a3;
          }
          if ( v46 )
          {
            v23 = v20;
            v60 = (unsigned __int16)*(_DWORD *)(v20 + 28);
            v19 = v20;
            v20 = *(_QWORD *)(v20 + 40);
            if ( v24 <= v60 )
              v60 = v24;
            v63 = v60;
            v24 = v60;
            if ( v20 )
              continue;
          }
          goto LABEL_108;
        }
      }
      v5 = v64;
      --v13;
    }
    goto LABEL_111;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1040LL) != 2 )
    goto LABEL_15;
  for ( m = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30); m < 0x100; m += (unsigned __int16)*(_DWORD *)(a1 + 28) )
  {
    v9 = (m & 7) + 8 * ((unsigned __int64)m >> 3);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v9) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
  }
LABEL_111:
  *(_WORD *)(a1 + 24) = 0;
  return 1LL;
}
