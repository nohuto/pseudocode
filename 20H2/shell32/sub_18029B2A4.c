/*
 * XREFs of sub_18029B2A4 @ 0x18029B2A4
 * Callers:
 *     sub_180299DD0 @ 0x180299DD0 (sub_180299DD0.c)
 *     sub_18029A4E0 @ 0x18029A4E0 (sub_18029A4E0.c)
 *     sub_18029B1FC @ 0x18029B1FC (sub_18029B1FC.c)
 *     sub_18029B998 @ 0x18029B998 (sub_18029B998.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800368A8 @ 0x1800368A8 (sub_1800368A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18029AD0C @ 0x18029AD0C (sub_18029AD0C.c)
 *     sub_18029B080 @ 0x18029B080 (sub_18029B080.c)
 *     sub_18029B614 @ 0x18029B614 (sub_18029B614.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029B2A4(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int *v8; // rcx
  int v9; // edx
  int v10; // ebx
  unsigned int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  v15 = 0LL;
  v8 = *(int **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  v10 = sub_1800368A8(a3, v9, *(_DWORD *)(a1 + 60), *(_DWORD *)(a1 + 64), (__int64)&stru_1805F3BD0, &v15);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    v11 = sub_18029B614(a1, a2);
    v10 = sub_18029B080(a1, (_QWORD *)(a1 + 80), a2, v11, v13, (__int64)&stru_1805F3BD0, &v14);
    if ( v10 >= 0 )
      v10 = sub_18029AD0C(a1, a2, v15, v14, a4, a5);
    sub_180005630(&v14);
  }
  sub_180005630(&v15);
  return (unsigned int)v10;
}
