/*
 * XREFs of ??_EPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180073FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180072E7C (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::PrivacyKeyManager *__fastcall Microsoft::Diagnostics::PrivacyKeyManager::`vector deleting destructor'(
        Microsoft::Diagnostics::PrivacyKeyManager *this,
        char a2)
{
  Microsoft::Diagnostics::PrivacyKeyManager::~PrivacyKeyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
