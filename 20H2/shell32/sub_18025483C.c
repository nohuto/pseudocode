/*
 * XREFs of sub_18025483C @ 0x18025483C
 * Callers:
 *     SHELL32_884 @ 0x1802555F0 (SHELL32_884.c)
 * Callees:
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18025483C(__int64 *a1, int a2)
{
  int v4; // edi
  _DWORD *v5; // rax
  void *v6; // rbx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64 *, __int16 *, int *); // rax
  __int16 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+44h] [rbp-34h]
  int v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+50h] [rbp-28h] BYREF
  void *v16; // [rsp+58h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp-18h]

  sub_180077F88();
  v4 = -2147024882;
  v5 = GlobalAlloc(0x40u, 4uLL);
  v6 = v5;
  if ( v5 )
  {
    v11 = 0LL;
    v13 = -1;
    v17 = 0LL;
    v10 = word_1806D54CC;
    *v5 = a2;
    v7 = *a1;
    v12 = 1;
    v14 = 1;
    v15 = 1;
    v8 = *(__int64 (__fastcall **)(__int64 *, __int16 *, int *))(v7 + 56);
    v16 = v6;
    v4 = v8(a1, &v10, &v15);
    if ( v4 < 0 )
      GlobalFree(v6);
  }
  return (unsigned int)v4;
}
