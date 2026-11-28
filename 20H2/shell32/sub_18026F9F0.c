/*
 * XREFs of sub_18026F9F0 @ 0x18026F9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180271F30 @ 0x180271F30 (sub_180271F30.c)
 *     sub_1802724AC @ 0x1802724AC (sub_1802724AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026F9F0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = a1 - 16;
  v8 = sub_180271F30(a1 - 16, 1LL, a2);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    sub_18001DEC0(&v10);
    v8 = sub_1802724AC(v7, a2, &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD *))(*(_QWORD *)v10 + 72LL))(
             v10,
             &unk_18062D330,
             a3,
             a4);
    sub_18001DEC0(&v10);
  }
  return (unsigned int)v8;
}
