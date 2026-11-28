/*
 * XREFs of sub_1801E8628 @ 0x1801E8628
 * Callers:
 *     sub_1801FA458 @ 0x1801FA458 (sub_1801FA458.c)
 *     sub_1802F59C0 @ 0x1802F59C0 (sub_1802F59C0.c)
 *     sub_1802F5A74 @ 0x1802F5A74 (sub_1802F5A74.c)
 *     sub_1802F5B3C @ 0x1802F5B3C (sub_1802F5B3C.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EA8B4 @ 0x1801EA8B4 (sub_1801EA8B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E8628(__int64 a1, IUnknown *a2, __int64 a3)
{
  HRESULT v5; // ebx
  void *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  v5 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&pv);
  if ( v5 >= 0 )
    v5 = sub_1801EA8B4(a1, pv, a3);
  v6 = pv;
  pv = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
