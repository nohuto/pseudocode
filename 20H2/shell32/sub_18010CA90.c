/*
 * XREFs of sub_18010CA90 @ 0x18010CA90
 * Callers:
 *     sub_1800D088C @ 0x1800D088C (sub_1800D088C.c)
 * Callees:
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18010CA90(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // eax
  bool v8; // di
  void *v10; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[4]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v12[4]; // [rsp+3Ch] [rbp-2Ch] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 56LL))(a2, a3, 0x10000000LL, v11);
  v8 = v7 == 0;
  if ( a4
    && v7
    && !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a3 + 48LL))(a3, 0x10000LL, v12) )
  {
    v10 = 0LL;
    sub_18001DEC0((__int64 *)&v10);
    if ( (int)sub_1800074C8(a3, &stru_1805F46A0, &v10) >= 0 )
      v8 = (*(unsigned int (__fastcall **)(__int64, void *, __int64, _BYTE *))(*(_QWORD *)a2 + 56LL))(
             a2,
             v10,
             0x10000000LL,
             v11) == 0;
    sub_18001DEC0((__int64 *)&v10);
  }
  return v8;
}
