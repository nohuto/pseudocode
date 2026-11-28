/*
 * XREFs of sub_18035D794 @ 0x18035D794
 * Callers:
 *     sub_18035D300 @ 0x18035D300 (sub_18035D300.c)
 *     sub_180451BD0 @ 0x180451BD0 (sub_180451BD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035D794(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  LPVOID v8; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 && a4 )
  {
    ppv = 0LL;
    if ( IUnknown_QueryService(0LL, &CLSID_IInternetSecurityManager, &stru_180637B60, &ppv) >= 0
      || (v6 = CoCreateInstance(&stru_180602F48, 0LL, 1u, &stru_180637B60, &ppv), v6 >= 0) )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a1, a4, 1LL);
      v8 = ppv;
      v6 = v7;
      ppv = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
