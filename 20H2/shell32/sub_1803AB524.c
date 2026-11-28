/*
 * XREFs of sub_1803AB524 @ 0x1803AB524
 * Callers:
 *     sub_1803AA490 @ 0x1803AA490 (sub_1803AA490.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AB680 @ 0x1803AB680 (sub_1803AB680.c)
 */

__int64 __fastcall sub_1803AB524(
        __int64 a1,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, LPWSTR *),
        char a4)
{
  int v8; // ebx
  LPWSTR *v9; // rdi
  int v10; // eax
  int v11; // ebx
  void *v12; // rax
  LPWSTR *ppwsz; // [rsp+30h] [rbp-28h] BYREF

  v8 = sub_1800A6D5C(a1, 64, 0x18uLL, &ppwsz);
  if ( v8 >= 0 )
  {
    v9 = ppwsz;
    v8 = SHStrDupW(a2, ppwsz);
    if ( v8 >= 0 )
    {
      v8 = (**a3)(a3, &stru_1805F46A0, v9 + 1);
      if ( v8 >= 0 )
      {
        if ( (a4 & 1) == 0 )
        {
          v10 = sub_1800FE510(
                  *(int **)(a1 + 32),
                  (__int64)v9,
                  0,
                  (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_1803AB660,
                  0LL,
                  0);
          v11 = v10;
          if ( v10 != -1 )
          {
            v12 = (void *)sub_1800A7B40(*(int **)(a1 + 32), v10);
            sub_1803AB680(v12);
            sub_1800A6310(*(_QWORD *)(a1 + 32), v11);
          }
        }
        if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 32), 0x7FFFFFFF, (__int64)v9) != -1 )
          return 0;
        v8 = -2147024882;
      }
    }
    sub_1803AB680(v9);
  }
  return (unsigned int)v8;
}
