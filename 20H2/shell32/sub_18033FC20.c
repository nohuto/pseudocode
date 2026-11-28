/*
 * XREFs of sub_18033FC20 @ 0x18033FC20
 * Callers:
 *     sub_18001E430 @ 0x18001E430 (sub_18001E430.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180276CC0 @ 0x180276CC0 (sub_180276CC0.c)
 *     sub_18033FDD8 @ 0x18033FDD8 (sub_18033FDD8.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18033FC20(__int64 a1, __int64 *a2)
{
  bool v3; // si
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  __int64 v7; // [rsp+20h] [rbp-248h] BYREF
  __int64 v8; // [rsp+28h] [rbp-240h] BYREF
  WCHAR v9[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  v8 = 0LL;
  v4 = *a2;
  v5 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*a2 + 64LL);
  sub_18001DEC0(&v8);
  if ( v5(v4, 0LL, &v8) >= 0 )
  {
    v7 = v8;
    sub_180021C14(&v7);
    if ( (int)sub_18033FDD8(a1, &v7) >= 0 )
      v3 = (sub_180276CC0((const WCHAR *)(a1 + 104), v9, 0x104u) & 0x20000) != 0;
  }
  sub_18001DEC0(&v8);
  return v3;
}
