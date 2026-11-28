/*
 * XREFs of sub_180421798 @ 0x180421798
 * Callers:
 *     sub_18041F384 @ 0x18041F384 (sub_18041F384.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18042054C @ 0x18042054C (sub_18042054C.c)
 *     sub_180421A44 @ 0x180421A44 (sub_180421A44.c)
 */

__int64 __fastcall sub_180421798(DirectUI::Element *a1, __int64 *a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rdi
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v4 = -2147023728;
  v5 = StrToID(L"tileSize");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    v4 = sub_18042054C(
           (__int64)&pv,
           *a2,
           (PROPERTYKEY *)&key,
           (PROPERTYKEY *)&xmmword_1805F61D8,
           1u,
           (_WORD *)a1 + 108,
           &pv);
    if ( v4 >= 0 )
    {
      v4 = sub_180421A44(Descendent, 0LL, pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
