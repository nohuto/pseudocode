/*
 * XREFs of ?GetActivatableClassId@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJPEAG_K@Z @ 0x1801CE7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

HRESULT __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::GetActivatableClassId(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this,
        wchar_t *result,
        unsigned __int64 resultLength)
{
  HKEY__ *m_ptr; // rcx
  unsigned int ValueW; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int size; // [rsp+50h] [rbp+8h] BYREF

  m_ptr = this->m_regKey.m_ptr;
  size = 2 * resultLength;
  ValueW = RegGetValueW(m_ptr, 0LL, L"ActivatableClassID", 2u, 0LL, result, &size);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0xF4u,
             "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
             (const char *)ValueW);
  else
    return 0;
}
