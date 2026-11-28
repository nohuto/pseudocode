/*
 * XREFs of sub_180506B70 @ 0x180506B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1805060B0 @ 0x1805060B0 (sub_1805060B0.c)
 *     sub_1805064F0 @ 0x1805064F0 (sub_1805064F0.c)
 *     sub_180506FF8 @ 0x180506FF8 (sub_180506FF8.c)
 *     sub_18052102C @ 0x18052102C (sub_18052102C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180506B70(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // rsi
  int v8; // edi
  unsigned __int64 v9; // r14
  __int64 v10; // r15
  unsigned __int128 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned int v13; // r15d
  unsigned __int64 v14; // r14
  __int64 v15; // r12
  char *v16; // rdx
  int *v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rcx
  char *v21; // rcx
  unsigned __int64 v22; // r14
  __int64 v23; // rbx
  _BYTE v25[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v27; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-38h]
  LPVOID pv[2]; // [rsp+50h] [rbp-30h] BYREF
  LPVOID v30; // [rsp+60h] [rbp-20h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h] BYREF
  char *v32; // [rsp+70h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  v3 = 24 * v2;
  if ( !is_mul_ok(v2, 0x18uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)sub_180112360(v5);
  v32 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = v2;
    v7 = v6 + 8;
    `eh vector constructor iterator'(v6 + 8, 24LL, v2, (void (*)(void *))sub_180506770);
  }
  else
  {
    v7 = 0LL;
  }
  v32 = v7;
  if ( v7 )
  {
    v8 = 0;
    v9 = 0LL;
    v10 = (__int64)v7;
    do
    {
      if ( v9 >= *(_QWORD *)(a1 + 88) )
        break;
      v8 = sub_1805060B0(v10, *(const WCHAR **)(a1 + 120), *(const WCHAR **)(*(_QWORD *)(a1 + 80) + 8 * v9++));
      v10 += 24LL;
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 )
    {
      v27 = 0LL;
      v28 = 0LL;
      pv[0] = 0LL;
      pv[1] = 0LL;
      v8 = sub_180506FF8(a1, &v32, &v27);
      if ( v8 >= 0 )
      {
        v12 = v28;
        if ( v28 > 1 )
        {
          v12 = v28 >> 1;
          pv[0] = 0LL;
          v11 = (v28 >> 1) * (unsigned __int128)0x18uLL;
          if ( is_mul_ok(v28 >> 1, 0x18uLL)
            && (int)sub_1800A7110(
                      (__int64)pv,
                      ((v28 >> 1) * (unsigned __int128)0x18uLL) >> 64,
                      0LL,
                      24 * (v28 >> 1),
                      pv) >= 0 )
          {
            sub_1805064F0((__int64)&v27, (__int64)v25, 0LL, v28);
            CoTaskMemFree(pv[0]);
            pv[0] = 0LL;
          }
        }
        v26 = 0LL;
        v8 = sub_1801BE820(v12, *((__int64 *)&v11 + 1), &v26);
        if ( v8 >= 0 )
        {
          v13 = 0;
          v14 = 0LL;
          v15 = 0LL;
          v16 = (char *)v27;
          do
          {
            if ( v14 >= *(unsigned int *)(a1 + 128) || v14 >= v28 || v13 >= 2 )
              break;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, *(_QWORD *)&v16[v15]);
            v16 = (char *)v27;
            v17 = (int *)((char *)v27 + v15);
            ++v14;
            v15 += 24LL;
            v18 = v13 + 1;
            if ( v17[4] <= 0 )
              v18 = v13;
            v13 = v18;
          }
          while ( v8 >= 0 );
          if ( v8 >= 0 )
          {
            v30 = 0LL;
            if ( *(_QWORD *)(a1 + 72) )
            {
              v8 = sub_1800D5178((__int64 *)(a1 + 72), &stru_180607828, &v30, 1);
              if ( v8 >= 0 )
              {
                sub_180011690(&v31, v26);
                (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, __int128 *))(*(_QWORD *)v30 + 24LL))(
                  v30,
                  *(_QWORD *)(a1 + 112),
                  *(_QWORD *)(a1 + 120),
                  v31,
                  &xmmword_18060E2E8);
                if ( (qword_1806DA480 & 1) != 0 )
                {
                  v19 = sub_18052102C(*(_QWORD *)(a1 + 112));
                  sub_1802019B4(v20, &stru_180622C00, v19);
                }
                sub_1800E2310(&v31);
              }
            }
            else
            {
              v8 = -2147467259;
            }
            sub_1800E2310((__int64 *)&v30);
          }
        }
        sub_180005630(&v26);
      }
      v21 = (char *)v27;
      if ( v27 )
      {
        v22 = 0LL;
        if ( v28 )
        {
          v23 = 0LL;
          do
          {
            sub_1800E2310((__int64 *)&v21[v23]);
            ++v22;
            v23 += 24LL;
            v21 = (char *)v27;
          }
          while ( v22 < v28 );
        }
        CoTaskMemFree(v21);
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
  {
    `eh vector destructor iterator'(v7, 24LL, *((_QWORD *)v7 - 1), (void (*)(void *))sub_1805068C0);
    sub_1801119A4(v7 - 8);
  }
  return (unsigned int)v8;
}
