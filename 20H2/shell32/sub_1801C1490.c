/*
 * XREFs of sub_1801C1490 @ 0x1801C1490
 * Callers:
 *     sub_1801C2500 @ 0x1801C2500 (sub_1801C2500.c)
 * Callees:
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C1310 @ 0x1801C1310 (sub_1801C1310.c)
 */

__int64 __fastcall sub_1801C1490(__int64 a1, const IID *a2, void **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-30h]

  memset(&pvar, 0, sizeof(pvar));
  v6 = sub_1801C1310(a1, &pvar);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 88);
    v11 = 0;
    v10 = *(_OWORD *)&xmmword_1805F61D8;
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
    v6 = sub_18002BF70(&pvar, (__int64)&v10, a2, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v6;
}
