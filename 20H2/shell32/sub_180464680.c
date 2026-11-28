/*
 * XREFs of sub_180464680 @ 0x180464680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180463BE0 @ 0x180463BE0 (sub_180463BE0.c)
 *     sub_180463FE0 @ 0x180463FE0 (sub_180463FE0.c)
 *     sub_1804650A8 @ 0x1804650A8 (sub_1804650A8.c)
 *     sub_180465358 @ 0x180465358 (sub_180465358.c)
 *     sub_180466240 @ 0x180466240 (sub_180466240.c)
 */

void __fastcall sub_180464680(__int64 a1, __int64 a2, int a3, struct DirectUI::Value *a4, DirectUI::Value *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rdx
  DirectUI::Element *v11; // rbx
  const struct DirectUI::PropertyInfo *v12; // rax
  unsigned int Int; // eax
  __int64 v14; // rbx
  __int64 v15; // rdx

  if ( a2 == DirectUI::Element::ClassProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    sub_180463BE0(
      *(DirectUI::Element **)(a1 + 232),
      (const struct DirectUI::PropertyInfo *)a2,
      a5,
      (DirectUI::Element *)a1);
    sub_180463BE0(
      *(DirectUI::Element **)(a1 + 240),
      (const struct DirectUI::PropertyInfo *)a2,
      a5,
      (DirectUI::Element *)a1);
  }
  else if ( a2 == DirectUI::Element::MouseWithinProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    if ( sub_180463FE0((DirectUI::Element *)a1) )
    {
      v9 = *(_QWORD *)(a1 + 232);
      LOBYTE(v10) = DirectUI::Value::GetBool(a5);
      sub_1804650A8(v9, v10);
    }
  }
  else if ( (wchar_t **)a2 == &off_1805AAEE8 && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    v11 = *(DirectUI::Element **)(a1 + 232);
    v12 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentAlignProp();
    DirectUI::Element::SetValue(v11, v12, 1, a5);
  }
  else if ( (wchar_t **)a2 == &off_1805AADC8 && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    Int = DirectUI::Value::GetInt(a5);
    sub_180466240(a1, Int);
  }
  else if ( (wchar_t **)a2 == &off_1805AAE58 && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    v14 = *(_QWORD *)(a1 + 240);
    LOBYTE(v15) = DirectUI::Value::GetBool(a5);
    sub_180465358(v14, v15);
  }
  else if ( (wchar_t **)a2 == &off_1805AADF8 && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    *(_QWORD *)(a1 + 256) = DirectUI::Value::GetString(a5);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(
    (DirectUI::AccessibleButton *)a1,
    (const struct DirectUI::PropertyInfo *)a2,
    a3,
    a4,
    a5);
}
