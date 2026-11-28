/*
 * XREFs of sub_180511DA4 @ 0x180511DA4
 * Callers:
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 * Callees:
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 *     sub_1802146F4 @ 0x1802146F4 (sub_1802146F4.c)
 */

__int64 __fastcall sub_180511DA4(const OLECHAR *a1, __int64 a2, __int64 a3, void **a4)
{
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  *a4 = 0LL;
  v6 = sub_1802146F4(a3, (__int64)&v9);
  if ( v6 >= 0 )
  {
    v7 = memcmp(&qword_1806029D8, &qword_1806029D8, 0x10uLL);
    v6 = SHELL32_818_0(
           a1,
           0LL,
           (__int64)&qword_1806029D8,
           7 - (unsigned int)(v7 != 0),
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v9,
           (IID *)&stru_18060E120,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
