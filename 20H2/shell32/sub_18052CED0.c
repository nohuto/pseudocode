/*
 * XREFs of sub_18052CED0 @ 0x18052CED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18052DA2C @ 0x18052DA2C (sub_18052DA2C.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 *     sub_1805660F0 @ 0x1805660F0 (sub_1805660F0.c)
 */

__int64 __fastcall sub_18052CED0(__int64 a1, __int64 a2, IUnknown **a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( (int)sub_1805660F0(a2, &pv) < 0 )
  {
    return 1;
  }
  else
  {
    v6 = sub_18052DA2C(0LL, pv, 0LL, &stru_180610580, a3);
    if ( v6 >= 0 )
    {
      IUnknown_SetSite(*a3, *(IUnknown **)(a1 + 72));
      if ( *(_DWORD *)(a1 + 16) )
        v6 = sub_18052F34C(a3);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
