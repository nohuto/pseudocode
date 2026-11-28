/*
 * XREFs of sub_18055FC08 @ 0x18055FC08
 * Callers:
 *     sub_1800F1410 @ 0x1800F1410 (sub_1800F1410.c)
 *     sub_18010C620 @ 0x18010C620 (sub_18010C620.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 */

void __fastcall sub_18055FC08(DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2, int a3)
{
  float v5; // xmm6_4
  float ElementScaleFactor; // xmm0_4
  __int64 Int; // rax
  DirectUI::Value *v8; // rbx
  DirectUI::Value *v9; // [rsp+58h] [rbp+20h] BYREF

  v5 = (float)a3;
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a1);
  Int = DirectUI::Value::CreateInt((unsigned int)(int)(float)(v5 / ElementScaleFactor), 1LL);
  v9 = 0LL;
  v8 = (DirectUI::Value *)Int;
  sub_1800C5FE4(&v9);
  v9 = v8;
  DirectUI::Element::SetValue(a1, a2, 1, v8);
  sub_180302668(&v9);
}
