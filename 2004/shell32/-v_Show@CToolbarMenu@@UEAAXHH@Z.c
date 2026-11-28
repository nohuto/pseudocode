/*
 * XREFs of ?v_Show@CToolbarMenu@@UEAAXHH@Z @ 0x180552E00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1800A1B3C (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_FillToolbar@CToolbarMenu@@IEAAXXZ @ 0x180552A7C (-_FillToolbar@CToolbarMenu@@IEAAXXZ.c)
 */

void __fastcall CToolbarMenu::v_Show(CToolbarMenu *this, int a2)
{
  if ( a2 )
  {
    *((_DWORD *)this + 30) &= ~0x40u;
    CToolbarMenu::_FillToolbar((HWND *)this);
    CMenuBand::SetTracked(*((CMenuBand **)this + 5), 0LL);
    SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  }
}
