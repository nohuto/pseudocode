/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801D9DB8
 * Callers:
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C6620 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CA2B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801D2AF8 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1801D3630 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D8C50 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180062020 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D9D70 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_IsPositionedView(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50)) )
    return (unsigned int)CDefView::_IsPositionableView(this) != 0;
  return v2;
}
