/*
 * XREFs of sub_180225840 @ 0x180225840
 * Callers:
 *     sub_180225A9C @ 0x180225A9C (sub_180225A9C.c)
 *     sub_180507E68 @ 0x180507E68 (sub_180507E68.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180226670 @ 0x180226670 (sub_180226670.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180225840(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-30h] BYREF

  v9 = 0LL;
  *a3 = 0LL;
  sub_18001D3AC(&v9);
  v7 = sub_180226670(v6, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v9 + 56LL))(v9, &unk_18064BC10, a1);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _BYTE *, _QWORD *))(*(_QWORD *)v9 + 32LL))(
             v9,
             0LL,
             a2,
             0LL,
             v10,
             a3);
  }
  sub_18001D3AC(&v9);
  return (unsigned int)v7;
}
