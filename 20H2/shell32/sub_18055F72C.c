/*
 * XREFs of sub_18055F72C @ 0x18055F72C
 * Callers:
 *     sub_1800F1410 @ 0x1800F1410 (sub_1800F1410.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 *     sub_18055F3E4 @ 0x18055F3E4 (sub_18055F3E4.c)
 *     sub_18055F864 @ 0x18055F864 (sub_18055F864.c)
 */

void __fastcall sub_18055F72C(DirectUI::Element *a1, _DWORD *a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v9; // rbx
  int v10; // edx
  struct tagRECT v11; // [rsp+20h] [rbp-10h] BYREF
  DirectUI::Value *v12; // [rsp+58h] [rbp+28h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    sub_18055F3E4(a1, v6, &v11);
    *a2 += v11.left;
    a2[2] += v11.right;
    a2[1] += v11.top;
    a2[3] += v11.bottom;
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    sub_18055F864(a1, v7, &v11);
    *a2 += v11.left;
    a2[2] += v11.right;
    a2[1] += v11.top;
    a2[3] += v11.bottom;
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue(
              a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    v12 = 0LL;
    v9 = Value;
    sub_1800C5FE4(&v12);
    v12 = v9;
    if ( DirectUI::Value::GetType(v9) == 5 && DirectUI::Element::GetOverhang(a1) )
    {
      v10 = (int)abs32(DirectUI::Element::GetFontSize(a1)) / 6;
      *a2 += v10;
      a2[2] += v10;
    }
    sub_180302668(&v12);
  }
}
