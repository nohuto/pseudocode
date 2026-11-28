/*
 * XREFs of ??_EUserManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801862B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180185CE8 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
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
