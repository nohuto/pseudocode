/*
 * XREFs of ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801ECFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801E6930 (-FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801F68E8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801F6BA0 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::OnColumnClicked(
        CDefView *this,
        int a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  IUnknown *v4; // rdi
  HWND Focus; // rax

  v4 = (IUnknown *)((char *)this - 328);
  if ( a2 )
  {
    Focus = GetFocus();
    CDefView::_DoColumnDropDownMenu(v4, Focus, a3, a4);
  }
  else
  {
    CDefView::FireColumnHeaderClickedEvent((struct IViewSettings **)v4, a3);
    CDefView::_DoColumnClicked((CDefView *)v4, a3);
  }
  return 0LL;
}
