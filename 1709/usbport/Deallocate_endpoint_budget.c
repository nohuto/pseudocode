/*
 * XREFs of Deallocate_endpoint_budget @ 0x1C00321CC
 * Callers:
 *     Promote_endpoint_periods @ 0x1C001D7B0 (Promote_endpoint_periods.c)
 *     Allocate_time_for_endpoint @ 0x1C001D840 (Allocate_time_for_endpoint.c)
 *     USB2LIB_FreeUsb2BusTime @ 0x1C003297C (USB2LIB_FreeUsb2BusTime.c)
 * Callees:
 *     Deallocate_HS @ 0x1C0031F78 (Deallocate_HS.c)
 *     Move_ep @ 0x1C00327EC (Move_ep.c)
 *     OK_to_insert @ 0x1C0032924 (OK_to_insert.c)
 */

__int64 __fastcall Deallocate_endpoint_budget(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  char v7; // al
  __int64 v8; // rcx
  unsigned int m; // r9d
  unsigned __int64 v10; // r8
  unsigned int i; // r9d
  __int64 v12; // rcx
  _QWORD *v13; // rax
  unsigned int v14; // r15d
  bool j; // zf
  __int64 v16; // rdx
  _QWORD *v17; // r14
  int v18; // r11d
  __int64 v19; // rsi
  __int64 v20; // rdi
  unsigned int v21; // ebp
  __int64 v22; // r11
  unsigned int v23; // r13d
  __int64 v24; // rdi
  unsigned int v25; // r10d
  __int64 v26; // r14
  int v27; // ebp
  unsigned int v28; // edx
  __int64 v29; // r8
  unsigned int v30; // r8d
  int v31; // ebp
  __int64 v32; // rdx
  __int64 k; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // r14d
  int v40; // r9d
  unsigned int v41; // r10d
  unsigned int v42; // r12d
  int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // rdx
  unsigned int v46; // eax
  unsigned int v47; // ebp
  unsigned int v48; // r14d
  int v49; // r13d
  __int64 v50; // r11
  __int64 v51; // rdx
  __int64 v52; // rcx
  int v53; // edx
  unsigned int v54; // eax
  _BYTE v55[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v56; // [rsp+34h] [rbp-54h]
  unsigned int v57; // [rsp+90h] [rbp+8h]
  int v58; // [rsp+98h] [rbp+10h]
  _DWORD *v59; // [rsp+A0h] [rbp+18h]
  int v60; // [rsp+A8h] [rbp+20h]

  v60 = a4;
  v59 = (_DWORD *)a3;
  v58 = (int)a2;
  v4 = (int)a2;
  if ( !(unsigned __int16)*(_DWORD *)(a1 + 24) )
    return 0LL;
  v7 = *(_DWORD *)(a1 + 8) & 0x60;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  if ( v7 != 64 )
  {
    if ( *(_DWORD *)(v8 + 1040) != 2 )
    {
      for ( i = *(unsigned __int8 *)(a1 + 30); i < 0x20; i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        *(_DWORD *)(32LL * i + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      goto LABEL_8;
    }
LABEL_14:
    if ( *a2 )
    {
      v12 = 0LL;
      v13 = a2;
      do
      {
        ++v12;
        *(_DWORD *)(*v13 + 8LL) &= ~0x80u;
        v13 = &a2[v12];
      }
      while ( *v13 );
    }
    v14 = a4 - *(unsigned __int8 *)(a1 + 30) - 1;
    for ( j = (_DWORD)a4 == 0; ; j = v60-- == 1 )
    {
      v56 = v14;
      if ( j )
        break;
      if ( !(v14 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        Deallocate_HS(a1);
        v16 = 32 * (v14 + *(unsigned __int8 *)(a1 + 30) + 64LL);
        *(_WORD *)(v16 + *(_QWORD *)(a1 + 16)) -= *(_WORD *)(a1 + 24);
      }
      v17 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL * (v14 + *(unsigned __int8 *)(a1 + 30)));
      v18 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
      if ( v18 == 3 )
        v19 = v17[258];
      else
        v19 = v17[259];
      v20 = *(_QWORD *)(v19 + 40);
      v21 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      if ( v21 > 0x243 )
      {
        while ( v20 )
        {
          v19 = v20;
          v20 = *(_QWORD *)(v20 + 40);
        }
        v20 = a1;
      }
      else
      {
        if ( v20 )
        {
          do
          {
            if ( (unsigned int)OK_to_insert(v20, a1, a3, a4) )
              break;
            v19 = v20;
            v20 = *(_QWORD *)(v20 + 40);
          }
          while ( v20 );
          v4 = v58;
        }
        if ( v18 == 3 && v20 )
        {
          a3 = v19;
          while ( (unsigned __int16)*(_DWORD *)(v20 + 28) == (unsigned __int16)*(_DWORD *)(a1 + 28) && v20 != a1 )
          {
            v19 = v20;
            v20 = *(_QWORD *)(v20 + 40);
            if ( !v20 )
            {
              v20 = *(_QWORD *)(a3 + 40);
              v19 = a3;
              break;
            }
          }
        }
      }
      if ( !(v14 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        if ( v21 > 0x243 )
        {
          v17[257] = 0LL;
        }
        else if ( v20 == a1 )
        {
          *(_QWORD *)(v19 + 40) = *(_QWORD *)(v20 + 40);
          v20 = *(_QWORD *)(v20 + 40);
        }
      }
      v22 = a1;
      v23 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      v57 = v23;
      if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
      {
        v24 = *(_QWORD *)(a1 + 16);
        a4 = *(unsigned __int16 *)(a1 + 26);
        v25 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v26 = *(_QWORD *)(32LL * (v14 + *(unsigned __int8 *)(a1 + 30)) + v24 + 2064);
        v27 = v25 + a4;
        if ( v25 > 0x243 && v23 != 1 )
        {
          v28 = 0;
          if ( (unsigned __int16)*(_DWORD *)(a1 + 28) )
          {
            do
            {
              if ( v28 != *(unsigned __int8 *)(a1 + 30) )
              {
                v29 = *(_QWORD *)(32LL * v28 + v24 + 2056);
                if ( v29 )
                {
                  v30 = (unsigned __int16)*(_DWORD *)(v29 + 24) + *(unsigned __int16 *)(v29 + 26);
                  if ( v30 - 1 > (unsigned int)a4 )
                  {
                    a4 = v30;
                    if ( v27 == v30 )
                      break;
                  }
                }
              }
              ++v28;
            }
            while ( v28 < v23 );
          }
        }
        v31 = v27 - a4;
        if ( v31 )
        {
          if ( v25 > 0x243 )
          {
            if ( (unsigned __int16)*(_DWORD *)(v19 + 28) < v23 )
              v23 = (unsigned __int16)*(_DWORD *)(v19 + 28);
            v57 = v23;
          }
          if ( v19 != v26 )
          {
            do
            {
              if ( v31 > 0 && !(unsigned int)Move_ep(v19, -v31, v4, a4, *v59, (__int64)v55) )
                break;
              v32 = v19;
              v19 = *(_QWORD *)(32LL * (v14 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
              for ( k = *(_QWORD *)(v19 + 40); k != v32; k = *(_QWORD *)(k + 40) )
                v19 = k;
            }
            while ( v19 != v26 );
            v23 = v57;
          }
        }
        v34 = *(_QWORD *)(a1 + 16);
        v35 = 32LL * (v14 + *(unsigned __int8 *)(a1 + 30));
        v22 = a1;
        a3 = *(_QWORD *)(v35 + v34 + 2072);
        v19 = *(_QWORD *)(*(_QWORD *)(v35 + v34 + 2064) + 40LL);
        v20 = *(_QWORD *)(a3 + 40);
        if ( !v19 )
        {
          v19 = *(_QWORD *)(v35 + v34 + 2072);
          if ( *(_QWORD *)(v35 + v34 + 2056) )
            v19 = *(_QWORD *)(v35 + v34 + 2056);
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
      {
        v36 = *(_QWORD *)(a1 + 16);
        v37 = 32LL * (v14 + *(unsigned __int8 *)(a1 + 30));
        if ( v19 == *(_QWORD *)(v37 + v36 + 2072) )
        {
          v38 = *(_QWORD *)(v37 + v36 + 2064);
          a3 = *(_QWORD *)(v38 + 40);
          if ( a3 )
          {
            v19 = *(_QWORD *)(v38 + 40);
          }
          else if ( *(_QWORD *)(v37 + v36 + 2056) )
          {
            v19 = *(_QWORD *)(v37 + v36 + 2056);
          }
        }
      }
      if ( v20 )
      {
        v39 = v58;
        while ( 1 )
        {
          v40 = *(unsigned __int16 *)(v20 + 26);
          v41 = (unsigned __int16)*(_DWORD *)(v20 + 28);
          v42 = *(unsigned __int16 *)(v19 + 26) + (unsigned __int16)*(_DWORD *)(v19 + 24);
          if ( v23 <= v41 && *(_BYTE *)(v22 + 30) == *(_BYTE *)(v20 + 30) )
          {
            a4 = v40 - v42;
            if ( (int)a4 <= 0 )
              goto LABEL_108;
            v43 = Move_ep(v20, -(int)a4, v39, -(int)a4, *v59, (__int64)v55);
          }
          else
          {
            if ( v41 == 1
              || (v44 = (unsigned __int16)*(_DWORD *)(a1 + 28), v44 == 1)
              || (v41 < v44 ? (v45 = a1, a3 = v20) : (v45 = v20, a3 = a1),
                  v46 = 32,
                  *(unsigned __int8 *)(v45 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(a3 + 28) == *(unsigned __int8 *)(a3 + 30)) )
            {
              v46 = v23;
            }
            v47 = *(unsigned __int8 *)(v20 + 30);
            v48 = 0;
            if ( v46 / v41 )
            {
              v49 = *(unsigned __int8 *)(v22 + 30);
              do
              {
                if ( v47 != v49 )
                {
                  v50 = *(_QWORD *)(a1 + 16);
                  v51 = 32LL * v47;
                  a3 = *(_QWORD *)(*(_QWORD *)(v51 + v50 + 2064) + 40LL);
                  v52 = *(_QWORD *)(*(_QWORD *)(v51 + v50 + 2072) + 40LL);
                  if ( !a3 )
                  {
                    a3 = *(_QWORD *)(v51 + v50 + 2072);
                    if ( *(_QWORD *)(v51 + v50 + 2056) )
                      a3 = *(_QWORD *)(v51 + v50 + 2056);
                  }
                  while ( v52 && v52 != v20 )
                  {
                    a3 = v52;
                    v52 = *(_QWORD *)(v52 + 40);
                  }
                  v53 = *(unsigned __int16 *)(a3 + 26) + (unsigned __int16)*(_DWORD *)(a3 + 24);
                  if ( v53 - 1 > v42 )
                  {
                    v42 = *(unsigned __int16 *)(a3 + 26) + (unsigned __int16)*(_DWORD *)(a3 + 24);
                    if ( v40 == v53 )
                      break;
                  }
                }
                v47 += v41;
                ++v48;
              }
              while ( v48 < v46 / v41 );
              v23 = v57;
            }
            a4 = v40 - v42;
            if ( (int)a4 <= 0 )
            {
LABEL_108:
              v14 = v56;
              v4 = v58;
              break;
            }
            v43 = Move_ep(v20, -(int)a4, v58, -(int)a4, *v59, (__int64)v55);
            v39 = v58;
          }
          if ( v43 )
          {
            v22 = v20;
            v54 = (unsigned __int16)*(_DWORD *)(v20 + 28);
            v19 = v20;
            v20 = *(_QWORD *)(v20 + 40);
            if ( v23 <= v54 )
              v54 = v23;
            v57 = v54;
            v23 = v54;
            if ( v20 )
              continue;
          }
          goto LABEL_108;
        }
      }
      --v14;
    }
    *(_WORD *)(a1 + 24) = 0;
    return 1LL;
  }
  if ( *(_DWORD *)(v8 + 1040) != 2 )
    goto LABEL_14;
  for ( m = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30); m < 0x100; m += (unsigned __int16)*(_DWORD *)(a1 + 28) )
  {
    v10 = (m & 7) + 8 * ((unsigned __int64)m >> 3);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v10) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
  }
LABEL_8:
  *(_WORD *)(a1 + 24) = 0;
  return 1LL;
}
