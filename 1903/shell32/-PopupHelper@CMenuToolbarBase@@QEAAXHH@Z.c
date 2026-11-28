/*
 * XREFs of ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x18051CCF0
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800947D0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x18051EB80 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180095CAC (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x1805125DC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x18051DB7C (-_FireEvent@CMenuToolbarBase@@IEAAXE@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18051F9F8 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 */

void __fastcall CMenuToolbarBase::PopupHelper(CMenuToolbarBase *this, int a2, int a3)
{
  if ( (*((_DWORD *)this + 30) & 0x1000) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 5) + 148LL) = a2;
    CMenuBand::SetTracked(*((CMenuBand **)this + 5), (HWND *)this);
    *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 4u;
    *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) = *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0xFFFFFFF7 | (a3 != 0 ? 8 : 0);
    CMenuBand::_UIActivateIOAndHandleExpand(*((CMenuBand **)this + 5), 1, 0LL, 1);
    CMenuToolbarBase::_FireEvent(this, 2u);
    CMenuToolbarBase::_SetTimer(this, 32776);
  }
}
