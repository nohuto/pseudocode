/*
 * XREFs of ?IsDefaultExtension@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEBA_NXZ @ 0x1801CEF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::IsDefaultExtension(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this)
{
  return this->m_extensionClass[0] == 0;
}
