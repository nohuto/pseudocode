/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1802E1B9C
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x180350F98 (--1SettingsController@@MEAA@XZ.c)
 *     ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x1803511E0 (--_ECSafeElementProxy@@MEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180355484 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x18042344C (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802EBBD8 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  return CSafeElementPtr<DirectUI::Element>::Unassign(a1);
}
