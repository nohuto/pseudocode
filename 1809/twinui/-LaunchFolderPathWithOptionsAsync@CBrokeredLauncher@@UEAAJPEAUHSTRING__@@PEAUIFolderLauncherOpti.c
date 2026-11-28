/*
 * XREFs of ?LaunchFolderPathWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAUIFolderLauncherOptions@System@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@5@@Z @ 0x18013F1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801488D8 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z @ 0x18014A584 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchFolderPathWithOptionsAsync(__int64 a1, void *a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10[1] = -2LL;
  try
  {
    *a4 = 0LL;
    CBrokeredLauncher::_ValidatePointerAndSetError(a2);
    ((void (__fastcall *)(__int64 *, _QWORD, void *, __int64))CBrokeredLauncher::_LaunchFolderAsync)(v10, 0LL, a2, a3);
    v7 = v10[0];
    v10[0] = 0LL;
    *a4 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x218,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v8);
  }
  return result;
}
