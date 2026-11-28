/*
 * XREFs of ?LaunchFolderPathWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAUIFolderLauncherOptions@System@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@5@@Z @ 0x18015CC30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180163B24 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchFolderPathWithOptionsAsync(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8[1] = -2LL;
  v4 = (__int64)a4;
  try
  {
    *a4 = 0LL;
    if ( !a2 )
    {
      v4 = 2147500035LL;
      OriginateErrorWithResourceString(0x80004003, (HINSTANCE)&_ImageBase, 0x2CEDu);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D1,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80004003LL);
    }
    ((void (__fastcall *)(__int64 *, _QWORD, __int64, __int64))CBrokeredLauncher::_LaunchFolderAsync)(v8, 0LL, a2, a3);
    v5 = v8[0];
    v8[0] = 0LL;
    *(_QWORD *)v4 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x27C,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v6);
  }
  return result;
}
