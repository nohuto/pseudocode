/*
 * XREFs of ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18043F520
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800D0468 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ElementWalkChildren__lambda_31eaae7ede599d1780eee3cf9d208017___ @ 0x18043E1B8 (ElementWalkChildren__lambda_31eaae7ede599d1780eee3cf9d208017___.c)
 *     ElementWalkChildren__lambda_a58e935761604b6ca3cb3098a7cc8f00___ @ 0x18043E254 (ElementWalkChildren__lambda_a58e935761604b6ca3cb3098a7cc8f00___.c)
 */

void __fastcall CheckButton::OnPropertyChanged(
        CheckButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp) )
  {
    if ( DirectUI::Value::GetBool(a4) || !DirectUI::Value::GetBool(a5) )
    {
      if ( DirectUI::Value::GetBool(a4) && !DirectUI::Value::GetBool(a5) )
        ElementWalkChildren__lambda_a58e935761604b6ca3cb3098a7cc8f00_((__int64)this);
    }
    else
    {
      ElementWalkChildren__lambda_31eaae7ede599d1780eee3cf9d208017_((__int64)this);
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
