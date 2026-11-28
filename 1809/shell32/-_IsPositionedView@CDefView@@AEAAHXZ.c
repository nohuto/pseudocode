/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801D6A44
 * Callers:
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C3CD0 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C74B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801CF760 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1801D02B4 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D58DC (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18008CCC0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D69FC (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_IsPositionedView(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50)) )
    return (unsigned int)CDefView::_IsPositionableView(this) != 0;
  return v2;
}
