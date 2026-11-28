/*
 * XREFs of ??_GSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019E000
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004F8AC (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::SettingsManager *__fastcall Microsoft::Diagnostics::SettingsManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2)
{
  Microsoft::Diagnostics::SettingsManager::~SettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x430);
  return this;
}
