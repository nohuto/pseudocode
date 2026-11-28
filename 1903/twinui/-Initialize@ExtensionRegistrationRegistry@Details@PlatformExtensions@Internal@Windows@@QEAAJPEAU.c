/*
 * XREFs of ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1801CEDF8
 * Callers:
 *     ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801CE850 (-GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBA.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryGetRegValue@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@CAJPEAUHKEY__@@PEBGKPEAXPEAK@Z @ 0x1801D0C74 (-TryGetRegValue@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@CAJPE.c)
 */

HRESULT __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::Initialize(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this,
        HKEY regKey,
        const wchar_t *extensionKey)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > *p_m_regKey; // rdi
  unsigned int v5; // ebx
  HKEY__ *m_ptr; // rcx
  HRESULT RegValue; // ebx
  unsigned int v9; // edx
  HKEY__ *v10; // rcx
  HKEY__ *v11; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > *v12; // [rsp+30h] [rbp-20h]
  HKEY__ *ptr; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int size; // [rsp+70h] [rbp+20h] BYREF
  unsigned int isTestExtensionValue; // [rsp+88h] [rbp+38h] BYREF

  ptr = 0LL;
  p_m_regKey = &this->m_regKey;
  v12 = &this->m_regKey;
  v14 = 1;
  v5 = RegOpenKeyExW(regKey, extensionKey, 0, 0x20019u, &ptr);
  if ( v14 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v12,
      ptr);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0xCDu,
             "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
             (const char *)v5);
  m_ptr = p_m_regKey->m_ptr;
  size = 256;
  RegValue = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::TryGetRegValue(
               m_ptr,
               L"ExtensionClass",
               2u,
               this->m_extensionClass,
               &size);
  if ( RegValue < 0 )
  {
    v9 = 208;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", RegValue);
    return RegValue;
  }
  v10 = p_m_regKey->m_ptr;
  isTestExtensionValue = 0;
  size = 4;
  RegValue = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::TryGetRegValue(
               v10,
               L"Test",
               0x10u,
               &isTestExtensionValue,
               &size);
  if ( RegValue < 0 )
  {
    v9 = 212;
    goto LABEL_7;
  }
  v11 = p_m_regKey->m_ptr;
  size = 4;
  this->m_isTestExtension = isTestExtensionValue != 0;
  RegValue = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::TryGetRegValue(
               v11,
               L"VelocityFeatureId",
               0x10u,
               &this->m_velocityFeatureId,
               &size);
  if ( RegValue < 0 )
  {
    v9 = 216;
    goto LABEL_7;
  }
  return 0;
}
