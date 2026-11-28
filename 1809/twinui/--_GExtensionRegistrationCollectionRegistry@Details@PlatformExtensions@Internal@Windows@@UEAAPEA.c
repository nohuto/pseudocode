/*
 * XREFs of ??_GExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801AEBA0
 * Callers:
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801AF2EC (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAU.c)
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180024FBC (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 */

HKEY *__fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::`scalar deleting destructor'(
        HKEY *this,
        char a2)
{
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(this + 1);
  *this = (HKEY)&Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
