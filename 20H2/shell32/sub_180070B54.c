/*
 * XREFs of sub_180070B54 @ 0x180070B54
 * Callers:
 *     sub_180070A80 @ 0x180070A80 (sub_180070A80.c)
 *     sub_180070AD0 @ 0x180070AD0 (sub_180070AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180070B54(DirectUI::Element *a1)
{
  int v2; // ebx
  const unsigned __int16 *v3; // rax
  VARIANT varIn; // [rsp+30h] [rbp-28h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v2 = IUnknown_Exec(*((_QWORD *)a1 + 31), &qword_1805F6198, 2LL);
  if ( v2 >= 0 )
  {
    v2 = 1;
    v3 = VariantToStringWithDefault(&varIn, 0LL);
    if ( v3 )
      DirectUI::Element::SetClass(a1, v3);
    VariantClear(&varIn);
  }
  return (unsigned int)v2;
}
