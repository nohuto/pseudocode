/*
 * XREFs of sub_18045F88C @ 0x18045F88C
 * Callers:
 *     sub_18045F500 @ 0x18045F500 (sub_18045F500.c)
 *     sub_18045F630 @ 0x18045F630 (sub_18045F630.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045F740 @ 0x18045F740 (sub_18045F740.c)
 */

__int64 __fastcall sub_18045F88C(__int64 a1, __int64 a2, __int64 a3, IShellFolder *a4)
{
  int v6; // eax
  char v7; // bl

  v6 = sub_18045F740(a2, a3, a4, *(_QWORD *)(a1 + 160), *(_QWORD *)(a1 + 96), a1 + 16, 1, *(_DWORD *)(a1 + 168));
  v7 = v6;
  (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, int))(*(_QWORD *)a2 + 152LL))(
    a2,
    a3,
    0LL,
    1879048194LL,
    v6);
  return v7 & 2;
}
