/*
 * XREFs of sub_18050E1A0 @ 0x18050E1A0
 * Callers:
 *     sub_1804188E8 @ 0x1804188E8 (sub_1804188E8.c)
 *     sub_180418D30 @ 0x180418D30 (sub_180418D30.c)
 *     sub_180419410 @ 0x180419410 (sub_180419410.c)
 * Callees:
 *     sub_180088290 @ 0x180088290 (sub_180088290.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 */

__int64 __fastcall sub_18050E1A0(DirectUI::Element *a1)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v2; // rbx
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp,
            2,
            0LL);
  v4 = 0LL;
  v2 = Value;
  sub_1800C5FE4(&v4);
  v4 = v2;
  LODWORD(v2) = sub_180088290(v2);
  sub_180302668(&v4);
  return (unsigned int)v2;
}
