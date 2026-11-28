/*
 * XREFs of ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800C4710
 * Callers:
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x1800C4550 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x1800C464C (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18051E6A0 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_RefreshTheme(CMenuToolbarBase *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
  *((_QWORD *)this + 13) = OpenThemeData(*((HWND *)this + 2), L"MenuBand");
}
