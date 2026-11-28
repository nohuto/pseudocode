/*
 * XREFs of sub_1804214C0 @ 0x1804214C0
 * Callers:
 *     sub_18041F384 @ 0x18041F384 (sub_18041F384.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18042054C @ 0x18042054C (sub_18042054C.c)
 *     sub_180421A44 @ 0x180421A44 (sub_180421A44.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804214C0(DirectUI::Element *a1, __int64 *a2, char a3)
{
  int v6; // edi
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  struct DirectUI::Element *Descendent; // rbx
  __int64 v10; // r8
  __int64 *v11; // r8
  PROPERTYKEY *v12; // r9
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-40h] BYREF

  v6 = -2147023728;
  v7 = StrToID(L"tilePath");
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
  {
    if ( !a2[3]
      || !a2[4]
      || (int)sub_18001BEA0((__int64)hInstance, 17040LL, (__int64)&hMem) < 0
      || (v6 = sub_180421A44(Descendent, 0LL, hMem), LocalFree(hMem), v6 < 0) )
    {
      v10 = a2[3];
      if ( v10 || (v10 = a2[4]) != 0 )
      {
        return (unsigned int)sub_180421A44(Descendent, 0LL, v10);
      }
      else
      {
        v11 = &qword_180602558;
        if ( !a3 )
          v11 = &qword_18064FB88;
        v12 = (PROPERTYKEY *)&xmmword_1805F61D8;
        if ( !a3 )
          v12 = (PROPERTYKEY *)&unk_180610840;
        memset(&pvar, 0, sizeof(pvar));
        v6 = sub_18042054C(v8, *a2, (PROPERTYKEY *)v11, v12, 0, &pvar, &hMem);
        if ( v6 >= 0 )
        {
          v6 = sub_180421A44(Descendent, 0LL, hMem);
          CoTaskMemFree(hMem);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)v6;
}
