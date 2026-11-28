/*
 * XREFs of ??_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180233A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802314C8 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DifferentialPrivacyManager *__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this,
        char a2)
{
  Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3A8);
  return this;
}
