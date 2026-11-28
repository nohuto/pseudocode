/*
 * XREFs of sub_1801DFEA8 @ 0x1801DFEA8
 * Callers:
 *     sub_1801DBB10 @ 0x1801DBB10 (sub_1801DBB10.c)
 *     sub_1801E2704 @ 0x1801E2704 (sub_1801E2704.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE110 @ 0x1801DE110 (sub_1801DE110.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801DFEA8(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  sub_18001D3AC(&v10);
  v6 = sub_1801DE110(a1, (__int64)&v10);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v10 + 80LL))(v10, a2, a3, v9);
    v6 = v7;
    if ( v7 >= 0 )
      v6 = 0;
    else
      sub_18006CA9C((int)retaddr, 72, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v7);
  }
  sub_18001D3AC(&v10);
  return (unsigned int)v6;
}
