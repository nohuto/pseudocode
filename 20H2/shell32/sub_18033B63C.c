/*
 * XREFs of sub_18033B63C @ 0x18033B63C
 * Callers:
 *     sub_1804FDE94 @ 0x1804FDE94 (sub_1804FDE94.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033ADA8 @ 0x18033ADA8 (sub_18033ADA8.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18033B63C(__int64 a1)
{
  bool v2; // si
  int (__fastcall *v3)(__int64, const IID *, __int64 *); // rbx
  bool v5; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0;
  v8 = 0LL;
  v3 = *(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 176LL);
  sub_18001D3AC(&v8);
  if ( v3(a1, &stru_1805F4710, &v8) >= 0 )
  {
    v6 = xmmword_18064F710;
    v7 = 4;
    sub_18033ADA8(&v8, &v6, &v5);
    v2 = v5;
  }
  sub_18001D3AC(&v8);
  return v2;
}
