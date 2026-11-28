/*
 * XREFs of ?RemoveValue@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1@Z @ 0x1803823D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800D0D98 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x18015A864 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopRegistryHelpers::RemoveValue(
        VirtualDesktopRegistryHelpers *this,
        char a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  HKEY *v9; // rdi
  LSTATUS v10; // eax
  unsigned int v11; // ebx
  bool v12; // cc
  HKEY phkResult[3]; // [rsp+20h] [rbp-18h] BYREF

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( a2 )
  {
    v9 = (HKEY *)((char *)this + 24);
    if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)this + 3) )
      return 0LL;
  }
  else
  {
    if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)this + 2) )
      return 0LL;
    v9 = (HKEY *)((char *)this + 24);
  }
  phkResult[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    phkResult,
    0LL);
  if ( !a2 )
    v9 = (HKEY *)((char *)this + 16);
  v10 = RegOpenKeyW(*v9, a3, phkResult);
  v11 = v10;
  v12 = v10 <= 0;
  if ( v10 || (v10 = RegDeleteValueW(phkResult[0], a4), v11 = v10, v12 = v10 <= 0, v10) )
  {
    if ( !v12 )
      v11 = (unsigned __int16)v10 | 0x80070000;
  }
  else
  {
    v11 = 0;
  }
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(phkResult);
  return v11;
}
