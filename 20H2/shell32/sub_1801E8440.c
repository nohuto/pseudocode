/*
 * XREFs of sub_1801E8440 @ 0x1801E8440
 * Callers:
 *     sub_1801FA150 @ 0x1801FA150 (sub_1801FA150.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FD144 @ 0x1801FD144 (sub_1801FD144.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E8440(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 904) + 80LL))(
         *(_QWORD *)(a1 + 904),
         &stru_1805F6188,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(v7, 0LL, a2);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)sub_1801FD144(a1 - 400, &v6) )
        *(_DWORD *)(a2 + 20) = v6 != 0 ? 1 : -1;
    }
  }
  sub_1800E2310(&v7);
  return (unsigned int)v4;
}
