/*
 * XREFs of ??_ESettingsUI@@UEAAPEAXI@Z @ 0x18035A4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsUI@@UEAA@XZ @ 0x18035A404 (--1SettingsUI@@UEAA@XZ.c)
 */

SettingsUI *__fastcall SettingsUI::`vector deleting destructor'(SettingsUI *this, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  SettingsUI::~SettingsUI(this, a2, a3);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
