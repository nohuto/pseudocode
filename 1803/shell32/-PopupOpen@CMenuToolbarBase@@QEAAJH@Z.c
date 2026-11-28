/*
 * XREFs of ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x1804A2AC8
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x1804991F0 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800A3CC4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180497CCC (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x1804990E0 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x1804A2B48 (-PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z @ 0x1804A5084 (-_PressBtn@CMenuToolbarBase@@IEAAXHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::PopupOpen(CMenuToolbarBase *this, int a2)
{
  CMenuBand *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  CMBMsgFilter *MessageFilter; // rax

  v4 = (CMenuBand *)*((_QWORD *)this + 5);
  if ( (*((_BYTE *)v4 + 336) & 0x10) != 0 )
    CMenuBand::_SubMenuOnSelect(v4, 2u);
  v5 = CMenuToolbarBase::PositionSubmenu(this, a2);
  v6 = v5;
  if ( v5 == 1 )
  {
    MessageFilter = GetMessageFilter();
    CMBMsgFilter::RetakeCapture(MessageFilter);
    v6 = 0;
  }
  else if ( v5 < 0 )
  {
    CMenuToolbarBase::_PressBtn(this, a2, 0);
  }
  SafeRelease<IShellFolder3>((__int64 *)(*((_QWORD *)this + 5) + 320LL));
  return v6;
}
