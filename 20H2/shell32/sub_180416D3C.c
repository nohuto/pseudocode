/*
 * XREFs of sub_180416D3C @ 0x180416D3C
 * Callers:
 *     sub_180416300 @ 0x180416300 (sub_180416300.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180416D3C(__int64 *a1, DirectUI::Element *a2)
{
  int result; // eax
  struct DirectUI::Value *DTBFill; // rax
  DirectUI::Value *v6; // rbx
  struct DirectUI::Element *v7; // [rsp+20h] [rbp-E0h] BYREF
  struct DirectUI::Layout *v8; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Buffer[256]; // [rsp+30h] [rbp-D0h] BYREF

  sub_180071A98(a1 + 33);
  if ( a2 )
    DirectUI::Element::Destroy(a2, 1);
  v7 = 0LL;
  DirectUI::Element::Create(0, (struct DirectUI::Element *)a1, 0LL, &v7);
  result = DirectUI::FillLayout::Create(&v8);
  if ( v7 && v8 )
  {
    DirectUI::Element::SetLayout(v7, v8);
    DirectUI::Element::SetLayoutPos(v7, 4);
    if ( IsAppThemed() && (GetThemeAppProperties() & 2) != 0 )
    {
      DTBFill = DirectUI::Value::CreateDTBFill(L"CONTROLPANEL", 2, 0);
      v6 = DTBFill;
      if ( DTBFill )
      {
        DirectUI::Element::SetValue(
          v7,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
          1,
          DTBFill);
        DirectUI::Value::Release(v6);
      }
    }
    else
    {
      DirectUI::Element::SetBackgroundStdColor(v7, 10005);
    }
    if ( LoadStringW(hInstance, 0x2222u, Buffer, 256) )
    {
      DirectUI::Element::SetContentString(v7, Buffer);
      DirectUI::Element::SetContentAlign(v7, 5);
    }
    return DirectUI::Element::Add((DirectUI::Element *)a1, v7);
  }
  return result;
}
