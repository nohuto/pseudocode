/*
 * XREFs of sub_180316260 @ 0x180316260
 * Callers:
 *     sub_180310764 @ 0x180310764 (sub_180310764.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 */

__int64 __fastcall sub_180316260(DirectUI::Element *a1, __int64 a2)
{
  int v3; // ebx
  struct DirectUI::Value *Graphic; // rdi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  HGDIOBJ ho; // [rsp+30h] [rbp-18h] BYREF

  v3 = sub_180463E80(a2, &ho);
  if ( v3 >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    if ( Graphic )
    {
      v5 = StrToID(L"eltItemIcon");
      Descendent = DirectUI::Element::FindDescendent(a1, v5);
      v3 = DirectUI::Element::SetValue(
             Descendent,
             (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
             1,
             Graphic);
      DirectUI::Value::Release(Graphic);
    }
    else
    {
      v3 = -2147024882;
      DeleteObject(ho);
    }
  }
  return (unsigned int)v3;
}
