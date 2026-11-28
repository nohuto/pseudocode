/*
 * XREFs of sub_1804E0D48 @ 0x1804E0D48
 * Callers:
 *     sub_1804E00E4 @ 0x1804E00E4 (sub_1804E00E4.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_1804DDBD4 @ 0x1804DDBD4 (sub_1804DDBD4.c)
 *     sub_1804DED3C @ 0x1804DED3C (sub_1804DED3C.c)
 *     sub_1804DFDBC @ 0x1804DFDBC (sub_1804DFDBC.c)
 *     sub_1804E0BE4 @ 0x1804E0BE4 (sub_1804E0BE4.c)
 *     sub_1804E128C @ 0x1804E128C (sub_1804E128C.c)
 *     sub_1804E148C @ 0x1804E148C (sub_1804E148C.c)
 *     sub_1804E2A2C @ 0x1804E2A2C (sub_1804E2A2C.c)
 *     sub_1804E323C @ 0x1804E323C (sub_1804E323C.c)
 *     sub_1804E33D8 @ 0x1804E33D8 (sub_1804E33D8.c)
 */

// Hidden C++ exception states: #wind=3
ULONG __fastcall sub_1804E0D48(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r12
  LPVOID v6; // rbx
  _QWORD *v7; // rsi
  unsigned int v8; // r13d
  __int64 v9; // r14
  int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // r15
  unsigned int v13; // edx
  double v14; // xmm6_8
  DWORD SysColor; // eax
  _QWORD *v16; // rdx
  unsigned int v17; // r13d
  __int64 v18; // rax
  bool v19; // cf
  SIZE_T v20; // rax
  char *v21; // rax
  char *v22; // r14
  double v23; // xmm7_8
  unsigned int v24; // ecx
  volatile signed __int32 *v25; // r15
  double **v26; // r12
  char *v27; // rbx
  __int64 v28; // rax
  double *v29; // rax
  char *v30; // rsi
  unsigned int v31; // r15d
  _BYTE *v32; // r12
  unsigned int v33; // r8d
  ULONG result; // eax
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned int v37; // [rsp+38h] [rbp-69h]
  unsigned int v38; // [rsp+3Ch] [rbp-65h]
  __int64 v39; // [rsp+40h] [rbp-61h]
  LPVOID lpMem; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v43; // [rsp+60h] [rbp-41h]
  __int64 v44; // [rsp+68h] [rbp-39h]
  __int64 v45; // [rsp+70h] [rbp-31h]
  double v46[3]; // [rsp+78h] [rbp-29h] BYREF
  int v47; // [rsp+90h] [rbp-11h]
  char v48; // [rsp+94h] [rbp-Dh]

  v3 = (unsigned int)a3;
  v5 = a1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621670, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&pv);
  if ( (_DWORD)v3 == 1 )
  {
    if ( *a2 && (int)sub_1804DED3C(*a2, &pv) >= 0 )
    {
      v6 = pv;
      v7 = (_QWORD *)*((_QWORD *)pv + 1);
      v8 = *((_DWORD *)pv + 4);
      v9 = 0LL;
      v10 = dword_1806D74D8;
      v11 = v10 * v10 * v10;
      if ( v11 )
      {
        v12 = v11;
        do
        {
          if ( (unsigned __int8)sub_1804E323C(*v7, v9, v8) )
            v9 = *v7;
          ++v7;
          --v12;
        }
        while ( v12 );
        if ( v9 )
        {
          *(_DWORD *)v5 = (unsigned __int8)(int)(*(double *)(v9 + 16) / (double)*(int *)(v9 + 24)) | ((((unsigned __int8)(int)(*(double *)v9 / (double)*(int *)(v9 + 24)) << 8) | (unsigned __int8)(int)(*(double *)(v9 + 8) / (double)*(int *)(v9 + 24))) << 8);
          v13 = dword_1806D7498 + (int)(*((double *)v6 + 3) / (double)*((int *)v6 + 8));
          if ( dword_1806D749C < v13 )
            LOBYTE(v13) = dword_1806D749C;
          *(_BYTE *)(v5 + 3) = v13;
        }
        v10 = dword_1806D74D8;
      }
      sub_1804E0BE4(v5, *((__int64 **)v6 + 1), v10 * v10 * v10, *((_DWORD *)v6 + 4));
      sub_1804DFDBC((volatile signed __int32 *)v6);
    }
  }
  else
  {
    v14 = 0.0;
    if ( (_DWORD)v3 )
    {
      sub_1804E128C(v5, a2, (unsigned int)v3);
    }
    else
    {
      SysColor = GetSysColor(1);
      v48 = 1;
      v46[0] = (double)((unsigned int)(BYTE2(SysColor) | ((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8)) >> 16)
             + 0.0;
      v46[1] = (double)BYTE1(SysColor) + 0.0;
      v46[2] = (double)BYTE2(SysColor) + 0.0;
      v47 = 1;
      pv = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      if ( (int)sub_1801C0D84((__int64)&pv, 1uLL) >= 0 )
      {
        ++v43;
        v16 = (char *)pv + 8 * v43 - 8;
        if ( v16 )
          *v16 = v46;
        sub_1804E2A2C(v5, &pv);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    v17 = dword_1806D74D8 * dword_1806D74D8 * dword_1806D74D8;
    v18 = 32LL * v17;
    if ( !is_mul_ok(v17, 0x20uLL) )
      v18 = -1LL;
    v19 = __CFADD__(v18, 8LL);
    v20 = v18 + 8;
    if ( v19 )
      v20 = -1LL;
    v21 = (char *)sub_180112360(v20);
    pv = v21;
    if ( v21 )
    {
      *(_QWORD *)v21 = v17;
      v22 = v21 + 8;
      `eh vector constructor iterator'(v21 + 8, 32LL, v17, (void (*)(void *))sub_1800DDC80);
    }
    else
    {
      v22 = 0LL;
    }
    if ( v22 )
    {
      v23 = 0.0;
      v24 = 0;
      v37 = 0;
      if ( (_DWORD)v3 )
      {
        pv = (LPVOID)v3;
        do
        {
          if ( *a2 && (int)sub_1804DED3C(*a2, &lpMem) >= 0 )
          {
            v25 = (volatile signed __int32 *)lpMem;
            v38 = *((_DWORD *)lpMem + 4);
            v37 += v38;
            v14 = v14 + (double)*((int *)lpMem + 8);
            v23 = v23 + *((double *)lpMem + 3);
            v26 = (double **)*((_QWORD *)lpMem + 1);
            if ( v17 )
            {
              v27 = v22 + 16;
              v28 = v17;
              v39 = v17;
              do
              {
                if ( v27[12] )
                {
                  if ( (unsigned __int8)sub_1804E33D8(*v26, v38) )
                  {
                    v29 = *v26;
                    *((double *)v27 - 2) = **v26 + *((double *)v27 - 2);
                    *((double *)v27 - 1) = v29[1] + *((double *)v27 - 1);
                    *(double *)v27 = v29[2] + *(double *)v27;
                    *((_DWORD *)v27 + 2) += *((_DWORD *)v29 + 6);
                  }
                  else
                  {
                    v27[12] = 0;
                  }
                  v28 = v39;
                }
                v27 += 32;
                ++v26;
                v39 = --v28;
              }
              while ( v28 );
              v25 = (volatile signed __int32 *)lpMem;
              v3 = (unsigned __int64)pv;
            }
            sub_1804DFDBC(v25);
          }
          ++a2;
          pv = (LPVOID)--v3;
        }
        while ( v3 );
        v5 = a1;
        v24 = v37;
      }
      v30 = 0LL;
      v31 = 0;
      if ( v17 )
      {
        v32 = v22 + 28;
        do
        {
          if ( *v32 && (unsigned __int8)sub_1804E323C(&v22[32 * v31], v30, v24) )
            v30 = &v22[32 * v31];
          ++v31;
          v32 += 32;
          v24 = v37;
        }
        while ( v31 < v17 );
        v5 = a1;
        if ( v30 )
        {
          *(_DWORD *)a1 = (unsigned __int8)(int)(*((double *)v30 + 2) / (double)*((int *)v30 + 6)) | ((((unsigned __int8)(int)(*(double *)v30 / (double)*((int *)v30 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v30 + 1) / (double)*((int *)v30 + 6))) << 8);
          v33 = dword_1806D7498 + (int)(v23 / v14);
          if ( dword_1806D749C < v33 )
            LOBYTE(v33) = dword_1806D749C;
          *(_BYTE *)(a1 + 3) = v33;
        }
      }
      sub_1804DDBD4(v22);
    }
  }
  result = sub_1804E148C(v5);
  if ( (qword_1806DA480 & 1) != 0 )
    return sub_1800C9170(v35, &stru_1806222F0, v36, 1u, (PEVENT_DATA_DESCRIPTOR)&pv);
  return result;
}
