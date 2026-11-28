/*
 * XREFs of ?_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z @ 0x18033D75C
 * Callers:
 *     ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z @ 0x18033CD8C (-_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x18033F300 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::_SetLineHelper(
        CProgressDialogUI *this,
        int a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbx
  int v10; // edx

  v8 = StrToID(off_180532270[a2]);
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  DirectUI::Element::SetContentString(Descendent, a3);
  v10 = (a2 == 0 ? 4 : 0) | 0x40;
  if ( !a4 )
    v10 = a2 == 0 ? 4 : 0;
  DirectUI::Element::SetContentAlign(Descendent, v10);
  return 0LL;
}
