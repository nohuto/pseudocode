/*
 * XREFs of sub_18011E840 @ 0x18011E840
 * Callers:
 *     sub_180228314 @ 0x180228314 (sub_180228314.c)
 * Callees:
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD100 @ 0x1801DD100 (sub_1801DD100.c)
 *     sub_1801E0F08 @ 0x1801E0F08 (sub_1801E0F08.c)
 *     sub_18022A258 @ 0x18022A258 (sub_18022A258.c)
 *     sub_18022A370 @ 0x18022A370 (sub_18022A370.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall sub_18011E840(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v4; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _WORD **); // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edx
  _WORD *v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v3 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)(v2 + 8) + 24LL);
  sub_1800B14A0((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  v4 = v3(v2 + 8, 458756LL, 0LL, &v16);
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    v6 = *(__int64 (__fastcall **)(__int64, _WORD **))(*(_QWORD *)(v5 + 32) + 40LL);
    sub_1800B14A0((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v7 = v6(v5 + 32, &v13);
    v4 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        2851,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v7);
LABEL_14:
      sub_1800B14A0((__int64)&v13);
      goto LABEL_15;
    }
    if ( v16 && sub_1800157FC(v13) )
    {
      v19 = 0LL;
      v10 = sub_18022A370(&v19, v8, v9);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 2856;
LABEL_10:
        sub_18006CA9C(
          (int)retaddr,
          v11,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          v10);
        sub_1801DD100(&v19);
        goto LABEL_14;
      }
      v10 = sub_18022A258(&v19, *(_QWORD *)(a1 + 8), **(unsigned int **)(a1 + 16));
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 2857;
        goto LABEL_10;
      }
      QueryPerformanceCounter(*(LARGE_INTEGER **)(a1 + 24));
      sub_1801E0F08(**(_QWORD **)(a1 + 32), **(_QWORD **)(a1 + 24), **(unsigned int **)(a1 + 40));
      **(_BYTE **)(a1 + 48) = 1;
      sub_1801DD100(&v19);
    }
    v4 = -2147024894;
    if ( **(_WORD **)(a1 + 8) )
      v4 = 0;
    goto LABEL_14;
  }
LABEL_15:
  sub_1800B14A0((__int64)&v16);
  return (unsigned int)v4;
}
