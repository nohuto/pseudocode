/*
 * XREFs of sub_180320C20 @ 0x180320C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010965C @ 0x18010965C (sub_18010965C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F4B4C @ 0x1802F4B4C (sub_1802F4B4C.c)
 *     sub_180323118 @ 0x180323118 (sub_180323118.c)
 *     sub_1803238C8 @ 0x1803238C8 (sub_1803238C8.c)
 */

__int64 __fastcall sub_180320C20(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF

  v10 = a3;
  if ( a2 )
    return (unsigned int)sub_1802F4B4C(a1 & -(__int64)(a1 != 8), a2, a3, a4);
  if ( (unsigned int)sub_1803238C8(a1, &v10) )
    return (unsigned int)sub_18010965C((__int64)hInstance, (__int64)&off_1805D57D0, 3u, v10, a4);
  v7 = sub_180323118(v6 - 8, 0LL, &stru_1805F4748, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 144LL))(v9, 0LL, v10, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
