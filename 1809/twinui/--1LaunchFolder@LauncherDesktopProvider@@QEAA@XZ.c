/*
 * XREFs of ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x180136C94
 * Callers:
 *     _lambda_3709a602d09bc33f87830de0260d9116_::__lambda_3709a602d09bc33f87830de0260d9116_ @ 0x1800A73B8 (_lambda_3709a602d09bc33f87830de0260d9116_--__lambda_3709a602d09bc33f87830de0260d9116_.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801488D8 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$0 @ 0x180148C23 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$8 @ 0x180148C83 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$8.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180136244 (--1-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@_ea_180136244.c)
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013A05C (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18014B704 (-reset@-$shared_object@V-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag__ea_18014B704.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFolder::~LaunchFolder(LauncherDesktopProvider::LaunchFolder *this)
{
  *(_QWORD *)this = &LauncherDesktopProvider::LaunchFolder::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((LauncherDesktopProvider::LaunchFolder *)((char *)this + 8));
}
