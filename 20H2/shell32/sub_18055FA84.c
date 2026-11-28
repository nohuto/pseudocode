/*
 * XREFs of sub_18055FA84 @ 0x18055FA84
 * Callers:
 *     sub_18055F424 @ 0x18055F424 (sub_18055F424.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 *     sub_18055F3E4 @ 0x18055F3E4 (sub_18055F3E4.c)
 *     sub_18055F864 @ 0x18055F864 (sub_18055F864.c)
 *     sub_18055FA30 @ 0x18055FA30 (sub_18055FA30.c)
 */

void __fastcall sub_18055FA84(DirectUI::Element *a1, __int64 a2, int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v8; // rdi
  const unsigned __int16 *String; // rax
  __int64 v10; // rt2
  struct tagRECT v11; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-38h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    sub_18055F3E4(a1, v5, &v11);
    sub_18055FA30(a3, &v11);
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    sub_18055F864(a1, v6, &v11);
    sub_18055FA30(a3, &v11);
  }
  if ( DirectUI::Element::HasContent(a1) )
  {
    Value = DirectUI::Element::GetValue(
              a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    *(_QWORD *)&v11.left = 0LL;
    v8 = Value;
    sub_1800C5FE4((DirectUI::Value **)&v11);
    *(_QWORD *)&v11.left = v8;
    if ( DirectUI::Value::GetType(v8) )
    {
      String = DirectUI::Value::GetString(v8);
      if ( String )
      {
        if ( *String )
        {
          if ( DirectUI::Element::GetOverhang(a1) )
          {
            v10 = 715827883LL * (int)abs32(DirectUI::Element::GetFontSize(a1));
            SetRect(&rc, (HIDWORD(v10) >> 31) + HIDWORD(v10), 0, (HIDWORD(v10) >> 31) + HIDWORD(v10), 0);
            sub_18055FA30(a3, &rc);
          }
        }
      }
    }
    sub_180302668((DirectUI::Value **)&v11);
  }
}
