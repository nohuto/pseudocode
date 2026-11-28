/*
 * XREFs of sub_180242ED8 @ 0x180242ED8
 * Callers:
 *     sub_18023EDB4 @ 0x18023EDB4 (sub_18023EDB4.c)
 * Callees:
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_817 @ 0x180205EA0 (SHELL32_817.c)
 */

__int64 __fastcall sub_180242ED8(__int64 a1, __int64 a2, __int64 *a3)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = SHELL32_817(a1 + 24, 1u, a2, (__int64)&pszStart, (__int64)&stru_1805FABD0, &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v4 = sub_1800FC7B4(a3, v7);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v4;
}
