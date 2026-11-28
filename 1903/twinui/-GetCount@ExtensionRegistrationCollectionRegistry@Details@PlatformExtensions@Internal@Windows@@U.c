/*
 * XREFs of ?GetCount@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJPEA_K@Z @ 0x1801CE9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

HRESULT __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::GetCount(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *this,
        unsigned __int64 *result)
{
  HKEY__ *m_ptr; // rcx
  unsigned int v4; // eax
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int subkeys; // [rsp+70h] [rbp+8h] BYREF

  *result = 0LL;
  m_ptr = this->m_regKey.m_ptr;
  if ( m_ptr )
  {
    v4 = RegQueryInfoKeyW(m_ptr, 0LL, 0LL, 0LL, &subkeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v4 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               0x124u,
               "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
               (const char *)v4);
    *result = subkeys;
  }
  return 0;
}
