/*
 * XREFs of sub_1803CE8D0 @ 0x1803CE8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CC730 @ 0x1803CC730 (sub_1803CC730.c)
 */

__int64 __fastcall sub_1803CE8D0(__int64 a1, BSTR *a2)
{
  LONG v3; // eax
  int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  v3 = *(_DWORD *)(a1 + 248);
  memset(&pvar, 0, sizeof(pvar));
  if ( v3 )
  {
    pvar.lVal = v3;
    pvar.vt = 19;
  }
  v4 = sub_1803CC730(a1 + 56, &pv);
  if ( v4 >= 0 )
  {
    v4 = sub_1800A8B28((const OLECHAR *)pv, a2);
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
