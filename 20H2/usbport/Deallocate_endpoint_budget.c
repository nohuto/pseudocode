/*
 * XREFs of Deallocate_endpoint_budget @ 0x1C0033F14
 * Callers:
 *     Promote_endpoint_periods @ 0x1C001E1F8 (Promote_endpoint_periods.c)
 *     Allocate_time_for_endpoint @ 0x1C001E290 (Allocate_time_for_endpoint.c)
 *     USB2LIB_FreeUsb2BusTime @ 0x1C0034688 (USB2LIB_FreeUsb2BusTime.c)
 * Callees:
 *     OK_to_insert @ 0x1C001EB94 (OK_to_insert.c)
 *     Deallocate_HS @ 0x1C0033C68 (Deallocate_HS.c)
 *     Move_ep @ 0x1C0034550 (Move_ep.c)
 */

__int64 __fastcall Deallocate_endpoint_budget(__int64 a1, _QWORD *a2, _DWORD *a3, int a4)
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
  int v34; // edi
  __int64 v35; // rdx
  __int64 k; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  _DWORD *v42; // r15
  int v43; // r9d
  unsigned int v44; // r12d
  unsigned int v45; // esi
  int v46; // r9d
  int v47; // eax
  unsigned int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r8
  unsigned int v51; // eax
  unsigned int v52; // ebp
  unsigned int v53; // r14d
  int v54; // r13d
  __int64 v55; // r10
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rcx
  int v59; // edx
  int v60; // r9d
  unsigned int v61; // eax
  unsigned int v62; // [rsp+30h] [rbp-58h]
  unsigned int v63; // [rsp+34h] [rbp-54h]
  int v64; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v65; // [rsp+98h] [rbp+10h]
  _DWORD *v66; // [rsp+A0h] [rbp+18h]
  int v67; // [rsp+A8h] [rbp+20h]

  v67 = a4;
  v66 = a3;
  v65 = a2;
  v4 = a3;
  v5 = (int)a2;
  v64 = 0;
  if ( !*(_WORD *)(a1 + 24) )
    return 0LL;
  if ( (*(_DWORD *)(a1 + 8) & 0x60) != 0x40 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1040LL) != 2 )
    {
      for ( i = *(unsigned __int8 *)(a1 + 30); i < 0x20; i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        *(_DWORD *)(32LL * i + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      goto LABEL_112;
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
    for ( j = a4 == 0; ; j = v67-- == 1 )
    {
      v63 = v13;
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
      v62 = v24;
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
            v62 = v24;
          }
          if ( v19 != v29 )
          {
            v34 = (int)v65;
            do
            {
              if ( v33 > 0 && !(unsigned int)Move_ep(v19, -v33, v34, v26, *v4, (__int64)&v64) )
                break;
              v35 = v19;
              v19 = *(_QWORD *)(32LL * (v13 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
              for ( k = *(_QWORD *)(v19 + 40); k != v35; k = *(_QWORD *)(k + 40) )
                v19 = k;
            }
            while ( v19 != v29 );
          }
        }
        v23 = a1;
        v37 = *(_QWORD *)(a1 + 16);
        v5 = (int)v65;
        v38 = 32LL * (v13 + *(unsigned __int8 *)(a1 + 30));
        v19 = *(_QWORD *)(*(_QWORD *)(v38 + v37 + 2064) + 40LL);
        v20 = *(_QWORD *)(*(_QWORD *)(v38 + v37 + 2072) + 40LL);
        if ( !v19 )
        {
          v19 = *(_QWORD *)(v38 + v37 + 2072);
          if ( *(_QWORD *)(v38 + v37 + 2056) )
            v19 = *(_QWORD *)(v38 + v37 + 2056);
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
      {
        v39 = *(_QWORD *)(a1 + 16);
        v40 = 32LL * (v13 + *(unsigned __int8 *)(a1 + 30));
        if ( v19 == *(_QWORD *)(v40 + v39 + 2072) )
        {
          v41 = *(_QWORD *)(v40 + v39 + 2064);
          if ( *(_QWORD *)(v41 + 40) )
          {
            v19 = *(_QWORD *)(v41 + 40);
          }
          else if ( *(_QWORD *)(v40 + v39 + 2056) )
          {
            v19 = *(_QWORD *)(v40 + v39 + 2056);
          }
        }
      }
      if ( v20 )
      {
        v42 = v66;
        while ( 1 )
        {
          v43 = *(unsigned __int16 *)(v20 + 26);
          v44 = *(unsigned __int16 *)(v19 + 26) + (unsigned __int16)*(_DWORD *)(v19 + 24);
          v45 = (unsigned __int16)*(_DWORD *)(v20 + 28);
          if ( v24 <= v45 && *(_BYTE *)(v23 + 30) == *(_BYTE *)(v20 + 30) )
          {
            v46 = v43 - v44;
            if ( v46 <= 0 )
              goto LABEL_109;
            v47 = Move_ep(v20, -v46, v5, -v46, *v42, (__int64)&v64);
          }
          else
          {
            if ( v45 == 1
              || (v48 = (unsigned __int16)*(_DWORD *)(a1 + 28), v48 == 1)
              || (v45 < v48 ? (v49 = a1, v50 = v20) : (v49 = v20, v50 = a1),
                  v51 = 32,
                  *(unsigned __int8 *)(v49 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(v50 + 28) == *(unsigned __int8 *)(v50 + 30)) )
            {
              v51 = v24;
            }
            v52 = *(unsigned __int8 *)(v20 + 30);
            v53 = 0;
            if ( v51 / v45 )
            {
              v54 = *(unsigned __int8 *)(v23 + 30);
              do
              {
                if ( v52 != v54 )
                {
                  v55 = *(_QWORD *)(a1 + 16);
                  v56 = 32LL * v52;
                  v57 = *(_QWORD *)(*(_QWORD *)(v56 + v55 + 2064) + 40LL);
                  v58 = *(_QWORD *)(*(_QWORD *)(v56 + v55 + 2072) + 40LL);
                  if ( !v57 )
                  {
                    v57 = *(_QWORD *)(v56 + v55 + 2072);
                    if ( *(_QWORD *)(v56 + v55 + 2056) )
                      v57 = *(_QWORD *)(v56 + v55 + 2056);
                  }
                  while ( v58 && v58 != v20 )
                  {
                    v57 = v58;
                    v58 = *(_QWORD *)(v58 + 40);
                  }
                  v59 = *(unsigned __int16 *)(v57 + 26) + (unsigned __int16)*(_DWORD *)(v57 + 24);
                  if ( v59 - 1 > v44 )
                  {
                    v44 = *(unsigned __int16 *)(v57 + 26) + (unsigned __int16)*(_DWORD *)(v57 + 24);
                    if ( v43 == v59 )
                      break;
                  }
                }
                v52 += v45;
                ++v53;
              }
              while ( v53 < v51 / v45 );
              v24 = v62;
            }
            v60 = v43 - v44;
            if ( v60 <= 0 )
            {
LABEL_109:
              v13 = v63;
              v4 = v66;
              break;
            }
            v5 = (int)v65;
            v47 = Move_ep(v20, -v60, (_DWORD)v65, -v60, *v66, (__int64)&v64);
            v42 = v66;
          }
          if ( v47 )
          {
            v23 = v20;
            v61 = (unsigned __int16)*(_DWORD *)(v20 + 28);
            v19 = v20;
            v20 = *(_QWORD *)(v20 + 40);
            if ( v24 <= v61 )
              v61 = v24;
            v62 = v61;
            v24 = v61;
            if ( v20 )
              continue;
          }
          goto LABEL_109;
        }
      }
      v5 = (int)v65;
      --v13;
    }
    goto LABEL_112;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1040LL) != 2 )
    goto LABEL_15;
  for ( m = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30); m < 0x100; m += (unsigned __int16)*(_DWORD *)(a1 + 28) )
  {
    v9 = (m & 7) + 8 * ((unsigned __int64)m >> 3);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v9) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
  }
LABEL_112:
  *(_WORD *)(a1 + 24) = 0;
  return 1LL;
}
