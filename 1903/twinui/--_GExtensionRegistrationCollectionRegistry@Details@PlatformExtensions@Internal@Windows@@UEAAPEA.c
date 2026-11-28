/*
 * XREFs of ??_GExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801CE360
 * Callers:
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801CEAAC (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAU.c)
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800562D4 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 */

Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *__fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::`scalar deleting destructor'(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *this,
        char a2)
{
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&this->m_regKey);
  this->__vftable = (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry_vtbl *)Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
