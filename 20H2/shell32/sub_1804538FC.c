/*
 * XREFs of sub_1804538FC @ 0x1804538FC
 * Callers:
 *     sub_18030D11C @ 0x18030D11C (sub_18030D11C.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804538FC(__int64 a1, unsigned int a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rsi
  unsigned int v5; // ecx
  __int64 v6; // r15
  __int64 v7; // rbp
  _DWORD *v8; // rdi
  DirectUI::Element *v9; // rdi
  DirectUI::Value *Int; // rbx
  DirectUI::Value *v12; // [rsp+20h] [rbp-48h] BYREF
  DirectUI::Value *v13; // [rsp+28h] [rbp-40h] BYREF

  v13 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v13);
  v4 = Children;
  if ( Children )
    v5 = *Children & 0xFFFFFFF;
  else
    v5 = 0;
  if ( v5 )
  {
    v6 = 0LL;
    v7 = v5;
    do
    {
      if ( (*v4 & 0x10000000) != 0 )
        v8 = (_DWORD *)*((_QWORD *)v4 + 1);
      else
        v8 = v4 + 2;
      v9 = *(DirectUI::Element **)&v8[v6];
      Int = (DirectUI::Value *)DirectUI::Value::CreateInt(a2, 1LL);
      v12 = 0LL;
      sub_1800C5FE4(&v12);
      v12 = Int;
      DirectUI::Element::SetValue(
        v9,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
        1,
        Int);
      sub_1800C5FE4(&v12);
      v6 += 2LL;
      --v7;
    }
    while ( v7 );
  }
  sub_1800C5FE4(&v13);
  return 0LL;
}
