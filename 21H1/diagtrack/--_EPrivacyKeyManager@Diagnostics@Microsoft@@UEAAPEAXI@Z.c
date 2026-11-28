/*
 * XREFs of ??_EPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018A250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801896F8 (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::PrivacyKeyManager *__fastcall Microsoft::Diagnostics::PrivacyKeyManager::`vector deleting destructor'(
        Microsoft::Diagnostics::PrivacyKeyManager *this,
        char a2)
{
  Microsoft::Diagnostics::PrivacyKeyManager::~PrivacyKeyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
