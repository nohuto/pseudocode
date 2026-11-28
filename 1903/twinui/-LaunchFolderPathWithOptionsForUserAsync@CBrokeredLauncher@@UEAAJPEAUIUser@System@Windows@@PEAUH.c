/*
 * XREFs of ?LaunchFolderPathWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@34@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015D590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180164654 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x180165BA4 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchFolderPathWithOptionsForUserAsync(
        CBrokeredLauncher *this,
        Windows::System::IUser *user,
        HSTRING__ *path,
        Windows::System::IFolderLauncherOptions *options,
        Windows::Foundation::IAsyncOperation<bool> **operation)
{
  __int64 v7; // rbx
  Windows::Foundation::IAsyncOperation<bool> *ptr; // rax
  const char *v9; // r9
  __int64 result; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > launchFolderResult; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  v12 = -2LL;
  try
  {
    v7 = (__int64)operation;
    *operation = 0LL;
    if ( !path )
    {
      v7 = 2147500035LL;
      OriginateErrorWithResourceString(0x80004003, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CEDu);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x2C6u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147467261);
    }
    CBrokeredLauncher::_ValidateUserAndSetError(user);
    CBrokeredLauncher::_LaunchFolderAsync(&launchFolderResult, 0LL, path, options);
    ptr = launchFolderResult.ptr_;
    launchFolderResult.ptr_ = 0LL;
    *(_QWORD *)v7 = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchFolderResult);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x28Bu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v9);
  }
  return result;
}
