/*
 * XREFs of ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802D0730
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800D0468 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x1802D2894 (-SetAccessibleText@ConflictItemTile@@AEAAJXZ.c)
 */

void __fastcall ConflictItemTile::OnPropertyChanged(
        ConflictItemTile *this,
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
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))ConflictItemTile::DescriptionProp) )
  {
    v10 = StrToID(L"idTileAction");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    v12 = ConflictItemTile::SetAccessibleText(this);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x752,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v12);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (const struct DirectUI::PropertyInfo *(*)(void))ConflictItemTile::TileTypeProp) )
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
    v15 = DirectUI::Element::FindDescendent(this, v14);
    DirectUI::Element::SetClass(v15, v9);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
