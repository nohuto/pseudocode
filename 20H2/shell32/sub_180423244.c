/*
 * XREFs of sub_180423244 @ 0x180423244
 * Callers:
 *     sub_180422F70 @ 0x180422F70 (sub_180422F70.c)
 * Callees:
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805001B0 @ 0x1805001B0 (sub_1805001B0.c)
 */

__int64 __fastcall sub_180423244(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  IUnknown *v4; // rcx
  HWND phwnd; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  result = sub_1800D53EC(*(IUnknown **)(a1 + 216), a2, &v6);
  if ( (int)result >= 0 )
  {
    v4 = *(IUnknown **)(a1 + 216);
    phwnd = 0LL;
    IUnknown_GetWindow(v4, &phwnd);
    WinSqmSetDWORD(0LL, 6578LL, 0LL);
    sub_1805001B0(phwnd, *(_QWORD *)(a1 + 216), v6, 0LL, 0LL);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return result;
}
