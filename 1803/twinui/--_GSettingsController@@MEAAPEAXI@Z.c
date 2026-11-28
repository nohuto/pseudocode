/*
 * XREFs of ??_GSettingsController@@MEAAPEAXI@Z @ 0x1802FB3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsController@@MEAA@XZ @ 0x1802FB1C8 (--1SettingsController@@MEAA@XZ.c)
 */

SettingsController *__fastcall SettingsController::`scalar deleting destructor'(SettingsController *this, char a2)
{
  SettingsController::~SettingsController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
