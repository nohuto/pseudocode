/*
 * XREFs of sub_1804893E0 @ 0x1804893E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804893E0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)a2 = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a2 + 16) = 0;
  *a3 = 1;
  v7 = 0LL;
  v5 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64))(*(_QWORD *)(a1 + 64), &unk_18060C368, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
  sub_1800E2310(&v7);
  return (unsigned int)v5;
}
