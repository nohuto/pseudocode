/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801FC414
 * Callers:
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801E8D00 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801ECA70 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801F4D6C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1801F58F0 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801FB200 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800BF990 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801FC3CC (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_IsPositionedView(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50)) )
    return (unsigned int)CDefView::_IsPositionableView(this) != 0;
  return v2;
}
