/*
 * XREFs of sub_180423A98 @ 0x180423A98
 * Callers:
 *     sub_180423010 @ 0x180423010 (sub_180423010.c)
 * Callees:
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180423558 @ 0x180423558 (sub_180423558.c)
 */

__int64 __fastcall sub_180423A98(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF

  result = sub_1800D53EC(*(IUnknown **)(a1 + 216), a2, &v5);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147581953LL, &pv) >= 0 )
    {
      if ( (unsigned int)SHCORE_162(sub_180423C80, pv, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        pv = 0LL;
        sub_180423558((DirectUI::Element *)a1, 0);
        SetTimer(*(HWND *)(a1 + 280), 1uLL, 1000 * *(_DWORD *)(a1 + 288), 0LL);
      }
      CoTaskMemFree(pv);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
