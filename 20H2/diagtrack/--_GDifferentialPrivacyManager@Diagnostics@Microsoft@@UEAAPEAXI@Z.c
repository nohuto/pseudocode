/*
 * XREFs of ??_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180234D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180232798 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::`scalar deleting destructor'(
        char **this,
        char a2)
{
  Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3A8);
  return this;
}
