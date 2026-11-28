/*
 * XREFs of sub_1804E0584 @ 0x1804E0584
 * Callers:
 *     sub_1804E0060 @ 0x1804E0060 (sub_1804E0060.c)
 * Callees:
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 *     sub_18009332C @ 0x18009332C (sub_18009332C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E0584(_QWORD *a1, __int64 *a2, _WORD *a3)
{
  __int64 v3; // rax
  _WORD *v6; // rdx
  int v7; // edi
  char v9; // [rsp+20h] [rbp-18h]

  v3 = *a2;
  v9 = 1;
  v6 = a3;
  LOBYTE(a3) = *a3 == 0;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _WORD *, _QWORD, char))(v3 + 8))(a2, v6, a3, 0LL, v9);
  if ( v7 >= 0 )
    sub_18009332C(a1);
  sub_18003FF74((__int64)a1, 1, 0);
  return (unsigned int)v7;
}
