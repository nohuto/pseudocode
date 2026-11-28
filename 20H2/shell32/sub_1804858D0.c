/*
 * XREFs of sub_1804858D0 @ 0x1804858D0
 * Callers:
 *     sub_180485980 @ 0x180485980 (sub_180485980.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804859E0 @ 0x1804859E0 (sub_1804859E0.c)
 */

__int64 __fastcall sub_1804858D0(__int64 a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  if ( SHGetIDListFromObject(*(IUnknown **)(a1 + 24), &ppidl) >= 0 )
  {
    ppv = 0LL;
    if ( SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &stru_1805F4118, &ppv) >= 0 )
      sub_1804859E0(a1, ppv, 0LL);
    CoTaskMemFree(ppidl);
    sub_1800E2310((__int64 *)&ppv);
  }
  *(_BYTE *)(a1 + 44) = 0;
  return 0LL;
}
