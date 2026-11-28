/*
 * XREFs of ?DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NXZ @ 0x1800552B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800562D4 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?close_reset@?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180148DE0 (-close_reset@-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral_constan.c)
 */

bool __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesGroupConfigExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  bool v1; // bl
  __int64 v2; // r8
  HRESULT v3; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > configPath; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]
  unsigned int numberOfSubKey; // [rsp+90h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > rootKey; // [rsp+98h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&rootKey);
  v1 = 0;
  memset(&configPath, 0, sizeof(configPath));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &configPath,
         L"%s\\%s",
         v2,
         L"GroupConfigs");
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x77u,
      "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfigstore.cpp",
      v3);
    v1 = 1;
  }
  else
  {
    if ( rootKey.m_ptr )
      wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(rootKey.m_ptr);
    rootKey.m_ptr = 0LL;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, configPath._pszStringData, 0, 0x20019u, &rootKey.m_ptr) )
    {
      numberOfSubKey = 0;
      if ( !RegQueryInfoKeyW(rootKey.m_ptr, 0LL, 0LL, 0LL, &numberOfSubKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        v1 = numberOfSubKey != 0;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&configPath);
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&rootKey);
  return v1;
}
