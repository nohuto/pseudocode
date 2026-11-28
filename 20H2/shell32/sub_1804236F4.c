/*
 * XREFs of sub_1804236F4 @ 0x1804236F4
 * Callers:
 *     sub_180423010 @ 0x180423010 (sub_180423010.c)
 * Callees:
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804234A0 @ 0x1804234A0 (sub_1804234A0.c)
 */

__int64 __fastcall sub_1804236F4(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF

  result = sub_1800D53EC(*(IUnknown **)(a1 + 216), a2, &v5);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147581953LL, &pv) >= 0 )
    {
      if ( (unsigned int)SHCORE_162(sub_180423C20, pv, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        pv = 0LL;
        sub_1804234A0((DirectUI::Element *)a1);
        SetTimer(*(HWND *)(a1 + 280), 2uLL, 1000 * *(_DWORD *)(a1 + 288), 0LL);
      }
      CoTaskMemFree(pv);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
