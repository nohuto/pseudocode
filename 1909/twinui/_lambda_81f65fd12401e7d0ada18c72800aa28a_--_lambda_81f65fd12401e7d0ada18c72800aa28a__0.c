/*
 * XREFs of _lambda_81f65fd12401e7d0ada18c72800aa28a_::_lambda_81f65fd12401e7d0ada18c72800aa28a__0 @ 0x1800BB8A8
 * Callers:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180163B24 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A7364 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180153D2C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180153D2C.c)
 */

__int64 __fastcall lambda_81f65fd12401e7d0ada18c72800aa28a_::_lambda_81f65fd12401e7d0ada18c72800aa28a__0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4,
        _DWORD *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8,
        __int64 *a9,
        struct Windows::Internal::AsyncWindowOperation *a10)
{
  __int64 v11; // rax
  __int64 *v12; // rcx

  *(_QWORD *)a1 = *a2;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 8) = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v11 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a1 + 16) = v11;
  *(_DWORD *)(a1 + 24) = *a5;
  *(_BYTE *)(a1 + 28) = *a6;
  *(_BYTE *)(a1 + 29) = *a7;
  *(_BYTE *)(a1 + 30) = *a8;
  v12 = (__int64 *)(a1 + 32);
  *v12 = *a9;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
    a10);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = &LauncherDesktopProvider::LaunchFolder::`vftable';
  return a1;
}
