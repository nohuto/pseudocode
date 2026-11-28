/*
 * XREFs of sub_18031A730 @ 0x18031A730
 * Callers:
 *     sub_18031A800 @ 0x18031A800 (sub_18031A800.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804086D0 @ 0x1804086D0 (sub_1804086D0.c)
 */

__int64 __fastcall sub_18031A730(__int64 a1, HWND a2, __int64 a3, tagRECT *a4)
{
  __int64 v7; // rcx
  tagRECT v9; // [rsp+30h] [rbp-38h] BYREF

  if ( !*(_QWORD *)(a1 + 336) )
    return sub_1804086D0();
  GetClientRect(a2, a4);
  v7 = *(_QWORD *)(a1 + 336);
  v9 = *a4;
  return (*(__int64 (__fastcall **)(__int64, HWND, tagRECT *, tagRECT *, _DWORD))(*(_QWORD *)v7 + 80LL))(
           v7,
           a2,
           a4,
           &v9,
           0);
}
