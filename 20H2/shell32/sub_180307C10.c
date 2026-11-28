/*
 * XREFs of sub_180307C10 @ 0x180307C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180309E14 @ 0x180309E14 (sub_180309E14.c)
 */

void __fastcall sub_180307C10(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const unsigned __int16 *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  int v12; // eax
  int Int; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  if ( sub_1800D7738((__int64)a2, a3, (__int64 (*)(void))sub_1800DBDF0) )
  {
    v10 = StrToID(L"idTileAction");
    Descendent = DirectUI::Element::FindDescendent(a1, v10);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    v12 = sub_180309E14(a1);
    if ( v12 < 0 )
      sub_1801E13B8((int)retaddr, 1875, (int)"shell\\shell32\\operationstatusmgr.cpp", v12);
  }
  else if ( sub_1800D7738((__int64)a2, a3, (__int64 (*)(void))sub_1800DBF90) )
  {
    Int = DirectUI::Value::GetInt(a5);
    switch ( Int )
    {
      case 1:
        v9 = L"KeepSourceTileIcon";
        break;
      case 2:
        v9 = L"SkipTileIcon";
        break;
      case 3:
        v9 = L"DecideForEachTileIcon";
        break;
      default:
        if ( (unsigned int)(Int - 4) <= 2 )
          v9 = L"CustomCommandIcon";
        break;
    }
    v14 = StrToID(L"idTileIcon");
    v15 = DirectUI::Element::FindDescendent(a1, v14);
    DirectUI::Element::SetClass(v15, v9);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
