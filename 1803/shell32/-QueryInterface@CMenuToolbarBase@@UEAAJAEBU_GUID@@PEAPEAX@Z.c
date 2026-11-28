/*
 * XREFs of ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A2E20
 * Callers:
 *     ?QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9750 (-QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A7850 (-QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AC1D0 (-QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AD6B0 (-QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1B90 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::QueryInterface(CMenuBand **this, struct _GUID *a2, void **a3)
{
  __int64 v4; // rax
  unsigned int v6; // ebx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_MenuToolbarBase.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_MenuToolbarBase.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_MenuToolbarBase.Data4;
  v6 = 0;
  if ( v4 || !a3 )
  {
    return (unsigned int)CMenuBand::QueryInterface(this[5], a2, a3);
  }
  else
  {
    (*((void (__fastcall **)(CMenuBand **))*this + 1))(this);
    *a3 = this;
  }
  return v6;
}
