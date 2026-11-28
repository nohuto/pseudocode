/*
 * XREFs of ?RemoveKey@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG@Z @ 0x180382370
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x18015A864 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

LSTATUS __fastcall VirtualDesktopRegistryHelpers::RemoveKey(
        VirtualDesktopRegistryHelpers *this,
        char a2,
        const unsigned __int16 *a3)
{
  char v3; // dl
  const WCHAR *v4; // r8
  __int64 v5; // r9
  HKEY *v6; // rcx
  LSTATUS result; // eax

  if ( !a2 )
  {
    if ( wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)this + 2) )
    {
      v6 = (HKEY *)(v5 + 24);
      goto LABEL_5;
    }
    return 0;
  }
  if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)this + 3) )
    return 0;
LABEL_5:
  if ( !v3 )
    v6 = (HKEY *)(v5 + 16);
  result = RegDeleteTreeW(*v6, v4);
  if ( !result )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
