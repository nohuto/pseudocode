/*
 * XREFs of ??_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D60B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D0414 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DifferentialPrivacyManager *__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this,
        char a2)
{
  Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
