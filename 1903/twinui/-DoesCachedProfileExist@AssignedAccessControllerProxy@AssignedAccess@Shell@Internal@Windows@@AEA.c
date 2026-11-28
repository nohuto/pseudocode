/*
 * XREFs of ?DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x180056980
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x1800548F8 (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800562D4 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesCachedProfileExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  char v1; // bp
  HKEY__ *m_ptr; // rbx
  LSTATUS v3; // eax
  HRESULT v4; // edi
  char v5; // si
  void *retaddr; // [rsp+58h] [rbp+0h]
  Windows::Internal::AssignedAccess::RegistryKey v8; // [rsp+60h] [rbp+8h] BYREF
  HKEY__ *ptr; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  m_ptr = 0LL;
  v8.m_key.m_ptr = 0LL;
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration\\Profiles\\CurrentProfile",
         0,
         0x20019u,
         &ptr);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      v4 = (unsigned __int16)v3 | 0x80070000;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v8.m_key,
      ptr);
    v4 = 0;
    m_ptr = v8.m_key.m_ptr;
  }
  if ( v4 == -2147024894 )
  {
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v8);
    return 0;
  }
  v5 = 1;
  if ( v4 >= 0 )
  {
    v1 = 1;
    if ( m_ptr )
      RegCloseKey(m_ptr);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xD4u,
      "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      v4);
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v8);
  }
  if ( v4 < 0 || !v1 )
    return 0;
  return v5;
}
