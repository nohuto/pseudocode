/*
 * XREFs of ??_GSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180197AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180196E34 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SettingsManager *__fastcall Microsoft::Diagnostics::SettingsManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2)
{
  Microsoft::Diagnostics::SettingsManager::~SettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x410);
  return this;
}
