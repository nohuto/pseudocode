/*
 * XREFs of ??0CApplyPropertiesUndoUnit@@QAE@XZ @ 0x69AB5AEF
 * Callers:
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QAEXPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2@Z @ 0x69AB5C6B (-AppliedPropertyToItem@CApplyPropertiesUndo@@QAEXPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVA.c)
 *     ?Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z @ 0x69AB5CF0 (-Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z.c)
 *     _CApplyPropertiesUndoUnit_CreateInstance@12 @ 0x69AB6C50 (_CApplyPropertiesUndoUnit_CreateInstance@12.c)
 * Callees:
 *     ??0CPropertyStoreUndoUnit@@QAE@ABU_GUID@@I@Z @ 0x69AB5B1B (--0CPropertyStoreUndoUnit@@QAE@ABU_GUID@@I@Z.c)
 */

CApplyPropertiesUndoUnit *__thiscall CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(CApplyPropertiesUndoUnit *this)
{
  CApplyPropertiesUndoUnit *v1; // ecx

  CPropertyStoreUndoUnit::CPropertyStoreUndoUnit(this, (const struct _GUID *)this, (unsigned int)this);
  *(_DWORD *)v1 = &CApplyPropertiesUndoUnit::`vftable'{for `IPersist'};
  *((_DWORD *)v1 + 1) = &CApplyPropertiesUndoUnit::`vftable'{for `IMarshal'};
  *((_DWORD *)v1 + 2) = &CApplyPropertiesUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 13) = 0;
  *((_DWORD *)v1 + 14) = 0;
  *((_DWORD *)v1 + 15) = 0;
  return v1;
}
