/*
 * XREFs of sub_1800E7604 @ 0x1800E7604
 * Callers:
 *     sub_1800E7590 @ 0x1800E7590 (sub_1800E7590.c)
 *     sub_18027C3A0 @ 0x18027C3A0 (sub_18027C3A0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800E7700 @ 0x1800E7700 (sub_1800E7700.c)
 *     sub_1800E77DC @ 0x1800E77DC (sub_1800E77DC.c)
 *     sub_1800E785C @ 0x1800E785C (sub_1800E785C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800E7604(LPCITEMIDLIST pidl, __int64 a2, DWORD a3, const IID *a4, void **ppv)
{
  const ITEMIDLIST *v8; // rdi
  HRESULT result; // eax
  int v10; // [rsp+30h] [rbp-488h]
  __int128 v11; // [rsp+38h] [rbp-480h] BYREF
  _BYTE v12[528]; // [rsp+50h] [rbp-468h] BYREF
  WCHAR pszBagName[264]; // [rsp+260h] [rbp-258h] BYREF

  v11 = xmmword_1805F61F0;
  v8 = pidl;
  sub_1800E77DC(pidl, &v11);
  result = sub_1800E7700(v8);
  if ( result >= 0 )
  {
    if ( v10 )
      a3 = a3 & 0xFFFFFFF3 | 8;
    result = sub_180056860((char *)pszBagName, 260LL, (const char *)L"%s\\%s", a2, v12);
    if ( result >= 0 )
    {
      if ( (unsigned int)sub_1800E785C(v8) )
        a3 |= 0x20u;
      if ( (a3 & 8) != 0 )
        v8 = 0LL;
      return SHGetViewStatePropertyBag(v8, pszBagName, a3, a4, ppv);
    }
  }
  return result;
}
