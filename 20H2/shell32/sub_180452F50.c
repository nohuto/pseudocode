/*
 * XREFs of sub_180452F50 @ 0x180452F50
 * Callers:
 *     sub_180453F04 @ 0x180453F04 (sub_180453F04.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180452AF0 @ 0x180452AF0 (sub_180452AF0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180452F50(DirectUI::Element *a1, DirectUI::Element *a2, DirectUI::Element *a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rbx
  HBITMAP v10; // rax
  HBITMAP v11; // rsi
  struct DirectUI::Value *Graphic; // rbp
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Value *v15; // [rsp+38h] [rbp-50h] BYREF

  v8 = -2147467259;
  if ( a1 )
  {
    v15 = 0LL;
    v9 = (__int64)*DirectUI::Element::GetExtent(a1, &v15);
    v10 = sub_180452AF0(a1);
    v11 = v10;
    if ( v10 )
    {
      Graphic = DirectUI::Value::CreateGraphic(v10, 1u, 0xFFu, 0, 0, 0);
      if ( Graphic )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(a2);
        if ( (unsigned int)SetGadgetStyle(DisplayNode, 128LL, 128LL) )
        {
          v8 = DirectUI::Element::SetValue(
                 a3,
                 (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                 1,
                 Graphic);
          if ( v8 >= 0 )
            *a4 = v9;
        }
        DirectUI::Value::Release(Graphic);
      }
      else
      {
        DeleteObject(v11);
      }
    }
    sub_1800C5FE4(&v15);
  }
  return (unsigned int)v8;
}
