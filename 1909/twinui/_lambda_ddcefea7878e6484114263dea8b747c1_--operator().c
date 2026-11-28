/*
 * XREFs of _lambda_ddcefea7878e6484114263dea8b747c1_::operator() @ 0x1800BAB48
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18001B0AC (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18003EBC0 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_ddcefea7878e6484114263dea8b747c1_::operator()(_BYTE **a1)
{
  unsigned int v2; // edi
  LSTATUS v3; // eax
  signed int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY v7; // [rsp+68h] [rbp+10h] BYREF
  HKEY v8; // [rsp+70h] [rbp+18h] BYREF
  HKEY v9; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  v7 = 0LL;
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration\\Profiles\\CurrentProfile",
         0,
         0x20019u,
         &v8);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      v4 = (unsigned __int16)v3 | 0x80070000;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v7,
      v8);
    v9 = 0LL;
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v9);
    v4 = 0;
  }
  if ( v4 != -2147024894 )
  {
    if ( v4 >= 0 )
    {
      **a1 = 1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)(unsigned int)v4);
      v2 = v4;
    }
  }
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v7);
  return v2;
}
