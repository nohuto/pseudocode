/*
 * XREFs of sub_1804213A0 @ 0x1804213A0
 * Callers:
 *     sub_18041F384 @ 0x18041F384 (sub_18041F384.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18042054C @ 0x18042054C (sub_18042054C.c)
 *     sub_180421A44 @ 0x180421A44 (sub_180421A44.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804213A0(DirectUI::Element *a1, __int64 *a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rcx
  struct DirectUI::Element *v8; // rbx
  __int64 v9; // r8
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v4 = -2147023728;
  v5 = StrToID(L"tileName");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  v8 = Descendent;
  if ( Descendent )
  {
    v9 = a2[1];
    if ( v9 )
    {
      return (unsigned int)sub_180421A44(Descendent, 0LL, v9);
    }
    else
    {
      memset(&pvar, 0, sizeof(pvar));
      v4 = sub_18042054C(v7, *a2, (PROPERTYKEY *)&rpkey, (PROPERTYKEY *)&xmmword_1805F61D8, 0, &pvar, &pv);
      if ( v4 >= 0 )
      {
        v4 = sub_180421A44(v8, 0LL, pv);
        CoTaskMemFree(pv);
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v4;
}
