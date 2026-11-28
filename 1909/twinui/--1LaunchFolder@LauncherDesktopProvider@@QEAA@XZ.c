/*
 * XREFs of ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x180155AC0
 * Callers:
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::__lambda_81f65fd12401e7d0ada18c72800aa28a_ @ 0x1800BB9B4 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--__lambda_81f65fd12401e7d0ada18c72800aa28a_.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180163B24 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$0 @ 0x180163E92 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$9 @ 0x180163EFE (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$9.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18015519C (--1-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@_ea_18015519C.c)
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180157FBC (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180166034 (-reset@-$shared_object@V-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag__ea_180166034.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFolder::~LaunchFolder(LauncherDesktopProvider::LaunchFolder *this)
{
  *(_QWORD *)this = &LauncherDesktopProvider::LaunchFolder::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((LauncherDesktopProvider::LaunchFolder *)((char *)this + 8));
}
