/*
 * XREFs of SHGetItemFromObject @ 0x1800C8580
 * Callers:
 *     sub_18000CEA8 @ 0x18000CEA8 (sub_18000CEA8.c)
 *     sub_18002F258 @ 0x18002F258 (sub_18002F258.c)
 *     sub_1800C7F00 @ 0x1800C7F00 (sub_1800C7F00.c)
 *     sub_180262C0C @ 0x180262C0C (sub_180262C0C.c)
 *     sub_180287850 @ 0x180287850 (sub_180287850.c)
 *     sub_1802885F8 @ 0x1802885F8 (sub_1802885F8.c)
 *     sub_1802BACE8 @ 0x1802BACE8 (sub_1802BACE8.c)
 *     sub_1802BB8E4 @ 0x1802BB8E4 (sub_1802BB8E4.c)
 *     sub_1802BCA3C @ 0x1802BCA3C (sub_1802BCA3C.c)
 *     sub_1802BD43C @ 0x1802BD43C (sub_1802BD43C.c)
 *     sub_1802BD614 @ 0x1802BD614 (sub_1802BD614.c)
 *     sub_1802BD7B0 @ 0x1802BD7B0 (sub_1802BD7B0.c)
 *     sub_1802F7108 @ 0x1802F7108 (sub_1802F7108.c)
 *     sub_1803249F0 @ 0x1803249F0 (sub_1803249F0.c)
 *     sub_180343C9C @ 0x180343C9C (sub_180343C9C.c)
 *     sub_1803C1104 @ 0x1803C1104 (sub_1803C1104.c)
 *     sub_18040DC44 @ 0x18040DC44 (sub_18040DC44.c)
 *     sub_180434BBC @ 0x180434BBC (sub_180434BBC.c)
 *     sub_180439EF8 @ 0x180439EF8 (sub_180439EF8.c)
 *     sub_1804F7520 @ 0x1804F7520 (sub_1804F7520.c)
 *     sub_1804FBF50 @ 0x1804FBF50 (sub_1804FBF50.c)
 *     sub_180516714 @ 0x180516714 (sub_180516714.c)
 *     sub_18053EAA0 @ 0x18053EAA0 (sub_18053EAA0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180050844 @ 0x180050844 (sub_180050844.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetItemFromObject(IUnknown *punk, const IID *const riid, void **ppv)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v6 = -2147467262;
  if ( punk )
  {
    v6 = sub_1800C8618(punk, riid, ppv);
    if ( v6 < 0 )
    {
      v6 = sub_180050844(punk, (LPITEMIDLIST *)&pidl);
      if ( v6 >= 0 )
      {
        v6 = SHCreateItemFromIDList(pidl, riid, ppv);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return v6;
}
