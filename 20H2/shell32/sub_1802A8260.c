/*
 * XREFs of sub_1802A8260 @ 0x1802A8260
 * Callers:
 *     sub_1802A8320 @ 0x1802A8320 (sub_1802A8320.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7BAC @ 0x1802A7BAC (sub_1802A7BAC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A8260(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+48h] [rbp-18h] BYREF

  v9 = a1;
  v7 = 0LL;
  v8 = 0LL;
  *a5 = 0LL;
  v10 = 0LL;
  sub_18001D3AC((__int64 *)&v10);
  v5 = sub_1802A7BAC(&v10, &v9, &v8, &v7);
  if ( v5 >= 0 )
    v5 = (**v10)(v10, &stru_1806055A8, a5);
  sub_18001D3AC((__int64 *)&v10);
  return (unsigned int)v5;
}
