/*
 * XREFs of ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18015A878
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A5CC0 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800A4DC8 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801289B8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18015F3D8 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 *     ?SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z @ 0x18015FAEC (-SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=9
void **__fastcall CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
        __int64 a1,
        void **a2,
        const WCHAR *a3,
        __int64 a4)
{
  int v7; // eax
  int v8; // eax
  struct IBindCtx *v9; // rdx
  int v10; // eax
  HRESULT v11; // eax
  void *v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  struct IBindCtx *v16; // rdx
  const unsigned __int16 *v17; // rdx
  int v18; // eax
  HRESULT v19; // eax
  int v21[2]; // [rsp+38h] [rbp-39h] BYREF
  void *ppv; // [rsp+40h] [rbp-31h] BYREF
  int v23; // [rsp+48h] [rbp-29h]
  LPBC ppbc; // [rsp+50h] [rbp-21h] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int16 *v26; // [rsp+60h] [rbp-11h] BYREF
  __int64 v27; // [rsp+68h] [rbp-9h]
  __int64 v28; // [rsp+70h] [rbp-1h]
  PCWSTR pszPath[4]; // [rsp+78h] [rbp+7h] BYREF
  struct tagVARIANT v30; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  pszPath[3] = (PCWSTR)-2LL;
  *a2 = 0LL;
  v23 = 1;
  memset(pszPath, 0, 24);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)pszPath,
         a4,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x913,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
         (__int64 *)pszPath,
         (char *)L":",
         1uLL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x914,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, v9);
  if ( (*(_BYTE *)(a1 + 84) & 3) != 0 )
  {
    v30.vt = 19;
    v30.lVal = 0x10000;
    v10 = wil::ShellBindContextHelper::Set((wil::ShellBindContextHelper *)&pbc, L"AssocFlags", &v30);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x919,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v10);
      __debugbreak();
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v11 = SHCreateItemFromParsingName(pszPath[0], pbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x91C,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  *(_QWORD *)v21 = 0LL;
  v12 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  v13 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v12 + 24LL))(
          v12,
          0LL,
          &BHID_AssociationArray,
          &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
          v21);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x91F,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v14 = *(_QWORD *)v21;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v27 = -1LL;
  v28 = -1LL;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v14 + 24LL))(
          v14,
          458756LL,
          0LL,
          &v26);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x922,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v15);
    __debugbreak();
  }
  wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, v16);
  v18 = wil::ShellBindContextHelper::SetString((wil::ShellBindContextHelper *)&ppbc, v17, v26);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x927,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v18);
    __debugbreak();
  }
  v19 = SHCreateItemFromParsingName(a3, ppbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x92C,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
  return a2;
}
