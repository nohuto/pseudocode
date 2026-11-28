/*
 * XREFs of ?SetToTop@CMenuToolbarBase@@QEAAXH@Z @ 0x1800A2740
 * Callers:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x1800A1970 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::SetToTop(CMenuToolbarBase *this, int a2)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = *((_DWORD *)this + 12);
  if ( a2 )
    v3 = v2 & 0xCFFFFFFF | 0x10000000;
  else
    v3 = v2 & 0xCFFFFFFF | 0x20000000;
  *((_DWORD *)this + 12) = v3;
}
