/*
 * XREFs of sub_180260BCC @ 0x180260BCC
 * Callers:
 *     sub_18026111C @ 0x18026111C (sub_18026111C.c)
 *     sub_1802611E0 @ 0x1802611E0 (sub_1802611E0.c)
 *     sub_18026227C @ 0x18026227C (sub_18026227C.c)
 *     sub_180262E88 @ 0x180262E88 (sub_180262E88.c)
 *     sub_180339324 @ 0x180339324 (sub_180339324.c)
 *     sub_180418234 @ 0x180418234 (sub_180418234.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_180262C0C @ 0x180262C0C (sub_180262C0C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180260BCC(IUnknown *punk, __int64 a2, char a3, _QWORD *a4)
{
  int v8; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( a2 && (int)sub_1801EAE10(a2, (__int64)&v11) >= 0 && v11 && (a3 & 0x40) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_1805F6618,
           &stru_1805F4A18,
           a4);
    if ( v8 < 0 )
    {
      ppvOut = 0LL;
      sub_18001D3AC((__int64 *)&ppvOut);
      v8 = sub_1800D64F8(punk, (IID *)&stru_1805F62C0, &ppvOut);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 120LL))(
               ppvOut,
               2147483649LL,
               &stru_1805F4A18,
               a4);
      sub_18001D3AC((__int64 *)&ppvOut);
    }
  }
  else
  {
    return (unsigned int)sub_180262C0C(punk);
  }
  return (unsigned int)v8;
}
