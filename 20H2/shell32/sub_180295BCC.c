/*
 * XREFs of sub_180295BCC @ 0x180295BCC
 * Callers:
 *     sub_180294740 @ 0x180294740 (sub_180294740.c)
 *     sub_180294930 @ 0x180294930 (sub_180294930.c)
 *     sub_180294B60 @ 0x180294B60 (sub_180294B60.c)
 *     sub_180294F70 @ 0x180294F70 (sub_180294F70.c)
 *     sub_1802950E0 @ 0x1802950E0 (sub_1802950E0.c)
 *     sub_180295240 @ 0x180295240 (sub_180295240.c)
 *     sub_1802953D0 @ 0x1802953D0 (sub_1802953D0.c)
 *     sub_1802955B0 @ 0x1802955B0 (sub_1802955B0.c)
 *     sub_1802957E0 @ 0x1802957E0 (sub_1802957E0.c)
 *     sub_1802958E0 @ 0x1802958E0 (sub_1802958E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180295BCC(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)); // rdi
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v6 = *a2;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
  {
    v13 = 0LL;
    sub_18001D3AC(&v13);
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, void *, __int64 *))(v6 + 24))(
           a2,
           0LL,
           &unk_1805F4668,
           &unk_18062F000,
           &v13);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v8 = v13;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v13 + 32LL);
      sub_18001DEC0((__int64 *)&v12);
      v7 = v9(v8, &v12);
      if ( v7 >= 0 )
        v7 = (**v12)(v12, &stru_1805F46A0, a4);
      sub_18001DEC0((__int64 *)&v12);
    }
    sub_18001D3AC(&v13);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))v6)(a2, &stru_1805F46A0, a4);
  }
  sub_18001DEC0(&v11);
  return (unsigned int)v7;
}
