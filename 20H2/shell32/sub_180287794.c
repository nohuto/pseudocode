/*
 * XREFs of sub_180287794 @ 0x180287794
 * Callers:
 *     sub_180287BFC @ 0x180287BFC (sub_180287BFC.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LPITEMIDLIST __fastcall sub_180287794(LPARAM a1, HWND *a2)
{
  IUnknown *v3; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  *(_QWORD *)(a1 + 80) = a2;
  if ( !(unsigned int)sub_1800F5B38(hInstance, (LPCWSTR)0x43F, *a2, (DLGPROC)sub_180287530, a1) )
  {
    v3 = *(IUnknown **)(a1 + 48);
    if ( v3 )
      SHGetIDListFromObject(v3, &ppidl);
  }
  return ppidl;
}
