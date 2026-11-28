/*
 * XREFs of ??_EUserManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018E590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018DFC8 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UserManager *__fastcall Microsoft::Diagnostics::UserManager::`vector deleting destructor'(
        Microsoft::Diagnostics::UserManager *this,
        char a2)
{
  Microsoft::Diagnostics::UserManager::~UserManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1B0);
  return this;
}
