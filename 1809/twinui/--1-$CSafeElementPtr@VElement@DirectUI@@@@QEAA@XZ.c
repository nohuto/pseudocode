/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1802F293C
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x18035BE44 (--1SettingsController@@MEAA@XZ.c)
 *     ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x18035C070 (--_ECSafeElementProxy@@MEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180360324 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x18043B284 (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802FC988 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  return CSafeElementPtr<DirectUI::Element>::Unassign(a1);
}
