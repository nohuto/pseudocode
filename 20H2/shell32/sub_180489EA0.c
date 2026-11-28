/*
 * XREFs of sub_180489EA0 @ 0x180489EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180489EA0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v9 = 0LL;
  v7 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64))(*(_QWORD *)(a1 + 64), &unk_18060C368, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v9 + 64LL))(v9, a2, a3, a4);
  sub_1800E2310(&v9);
  return (unsigned int)v7;
}
