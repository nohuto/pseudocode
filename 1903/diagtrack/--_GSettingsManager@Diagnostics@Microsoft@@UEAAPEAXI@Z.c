/*
 * XREFs of ??_GSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180097C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009612C (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SettingsManager *__fastcall Microsoft::Diagnostics::SettingsManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2)
{
  Microsoft::Diagnostics::SettingsManager::~SettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
