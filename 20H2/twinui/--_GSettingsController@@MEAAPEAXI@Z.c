/*
 * XREFs of ??_GSettingsController@@MEAAPEAXI@Z @ 0x180351230
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsController@@MEAA@XZ @ 0x180350F98 (--1SettingsController@@MEAA@XZ.c)
 */

SettingsController *__fastcall SettingsController::`scalar deleting destructor'(SettingsController *this, char a2)
{
  SettingsController::~SettingsController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
