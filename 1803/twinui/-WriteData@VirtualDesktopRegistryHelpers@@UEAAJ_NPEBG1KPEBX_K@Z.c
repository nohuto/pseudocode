/*
 * XREFs of ?WriteData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEBX_K@Z @ 0x1803826F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800D0D98 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x18015A864 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopRegistryHelpers::WriteData(
        VirtualDesktopRegistryHelpers *this,
        char a2,
        const WCHAR *a3,
        const WCHAR *a4,
        DWORD dwType,
        BYTE *lpData,
        unsigned __int64 cbData)
{
  unsigned int v9; // ebx
  char v10; // dl
  __int64 v11; // r10
  HKEY *v13; // rcx
  HKEY v14; // rdi
  unsigned __int32 KeyW; // eax
  __int64 v16; // rdx
  HKEY phkResult[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v9 = 0;
  if ( a2 )
  {
    if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)this + 3) )
      return 0LL;
  }
  else
  {
    if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)this + 2) )
      return 0LL;
    v13 = (HKEY *)(v11 + 24);
  }
  if ( !v10 )
    v13 = (HKEY *)(v11 + 16);
  v14 = *v13;
  phkResult[0] = 0LL;
  if ( a3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0LL);
    KeyW = RegCreateKeyW(v14, a3, phkResult);
    if ( KeyW )
    {
      v16 = 86LL;
LABEL_14:
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v16,
             (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
             (const char *)KeyW);
      goto LABEL_15;
    }
    v14 = phkResult[0];
  }
  KeyW = RegSetValueExW(v14, a4, 0, dwType, lpData, cbData);
  if ( KeyW )
  {
    v16 = 93LL;
    goto LABEL_14;
  }
LABEL_15:
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(phkResult);
  return v9;
}
