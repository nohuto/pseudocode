/*
 * XREFs of sub_1800FEDB0 @ 0x1800FEDB0
 * Callers:
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     sub_1800FEA10 @ 0x1800FEA10 (sub_1800FEA10.c)
 * Callees:
 *     sub_1800FEECC @ 0x1800FEECC (sub_1800FEECC.c)
 */

bool __fastcall sub_1800FEDB0(__int64 a1)
{
  bool result; // al
  void *v3; // rcx
  DirectUI::Value *Value; // rbx
  DirectUI::Value *v5; // rbx

  result = DirectUI::Element::IsDestroyed((DirectUI::Element *)a1);
  if ( !result )
  {
    v3 = *(void **)(a1 + 288);
    *(_DWORD *)(a1 + 280) = 0;
    *(_DWORD *)(a1 + 296) = 0;
    if ( v3 )
    {
      DeleteObject(v3);
      *(_QWORD *)(a1 + 288) = 0LL;
    }
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    sub_1800FEECC(a1, Value, a1 + 280, a1 + 288);
    DirectUI::Value::Release(Value);
    v5 = DirectUI::Element::GetValue(
           (DirectUI::Element *)a1,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp,
           2,
           0LL);
    sub_1800FEECC(a1, v5, a1 + 296, 0LL);
    DirectUI::Value::Release(v5);
    return RedrawWindow(*(HWND *)(a1 + 208), 0LL, 0LL, 0x81u);
  }
  return result;
}
