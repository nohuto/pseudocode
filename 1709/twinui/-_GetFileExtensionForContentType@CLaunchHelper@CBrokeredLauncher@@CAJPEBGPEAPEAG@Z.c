/*
 * XREFs of ?_GetFileExtensionForContentType@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEAPEAG@Z @ 0x1801AED60
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801ADA9C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801AB3E8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_GetFileExtensionForContentType(
        const wchar_t *pszContentType,
        wchar_t **ppszFileExtension)
{
  HRESULT v3; // eax
  HRESULT v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszContentTypePath; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    *ppszFileExtension = 0LL;
    memset(&spszContentTypePath, 0, sizeof(spszContentTypePath));
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &spszContentTypePath,
           L"MIME\\Database\\Content Type\\%s",
           pszContentType);
    if ( v3 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x9D1u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v3);
    v4 = SHRegAllocData(
           HKEY_CLASSES_ROOT,
           spszContentTypePath._pszStringData,
           L"Extension",
           2u,
           (void **)ppszFileExtension);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x9D2u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContentTypePath);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x9D5u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v5);
  }
  return result;
}
