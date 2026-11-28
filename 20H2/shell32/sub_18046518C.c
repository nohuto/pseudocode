/*
 * XREFs of sub_18046518C @ 0x18046518C
 * Callers:
 *     sub_18046529C @ 0x18046529C (sub_18046529C.c)
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18046434C @ 0x18046434C (sub_18046434C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18046518C(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  DirectUI::Value *String; // rbx
  unsigned int v7; // ebx
  DirectUI::Value *v9; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  v3 = a3;
  v9 = 0LL;
  if ( a3 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( (int)sub_18046434C((__int64)v3, &hMem) >= 0 )
      v3 = (const unsigned __int16 *)hMem;
    String = DirectUI::Value::CreateString(v3, 0LL);
    sub_1800C5FE4(&v9);
    v9 = String;
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString(&pszStart, 0LL);
    sub_1800C5FE4(&v9);
    v9 = String;
  }
  v7 = DirectUI::Element::SetValue(a1, a2, 1, String);
  sub_1800C5FE4(&v9);
  return v7;
}
