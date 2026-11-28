/*
 * XREFs of sub_180420B4C @ 0x180420B4C
 * Callers:
 *     sub_18041F384 @ 0x18041F384 (sub_18041F384.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18042054C @ 0x18042054C (sub_18042054C.c)
 *     sub_180421A44 @ 0x180421A44 (sub_180421A44.c)
 */

__int64 __fastcall sub_180420B4C(DirectUI::Element *a1, __int64 *a2, char a3)
{
  int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rdi
  PROPERTYKEY *v9; // r8
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v6 = -2147023728;
  v7 = StrToID(L"tileDate");
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
  {
    v9 = (PROPERTYKEY *)&qword_180602540;
    if ( !a3 )
      v9 = (PROPERTYKEY *)&xmmword_180610780;
    v6 = sub_18042054C((__int64)&pv, *a2, v9, (PROPERTYKEY *)&xmmword_1805F61D8, 1u, (_WORD *)a1 + 120, &pv);
    if ( v6 >= 0 )
    {
      v6 = sub_180421A44(Descendent, 0LL, pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v6;
}
