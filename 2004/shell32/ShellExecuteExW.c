/*
 * XREFs of ShellExecuteExW @ 0x18005E590
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180108AA0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ShellExecuteW @ 0x180109030 (ShellExecuteW.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18010B460 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z @ 0x18010F010 (-ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z.c)
 *     _lambda_abc71f0c1dca858aba05dc6a23702ac1_::operator() @ 0x180125AE8 (_lambda_abc71f0c1dca858aba05dc6a23702ac1_--operator().c)
 *     RunAsNewUser_RunDLLW @ 0x1801BC830 (RunAsNewUser_RunDLLW.c)
 *     ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x1801D943C (-ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z.c)
 *     ShellExec_RunDLLW @ 0x1801E0DA0 (ShellExec_RunDLLW.c)
 *     ShellExecuteExA @ 0x1801E0FA0 (ShellExecuteExA.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1801FBD64 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     SHObjectProperties @ 0x180208F40 (SHObjectProperties.c)
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180215B84 (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     InvokeFolderPidl @ 0x18021971C (InvokeFolderPidl.c)
 *     SHRunDLLProcess @ 0x18021B7F4 (SHRunDLLProcess.c)
 *     SHOpenOrGetWebBrowserApp @ 0x18022D570 (SHOpenOrGetWebBrowserApp.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802366E4 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x180239320 (LaunchDiskCleanup.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z @ 0x18023C4D4 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x18023C5F8 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z.c)
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x18024C370 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x18024C500 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18025DFB0 (-Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18025E360 (-Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180263660 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180263E40 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180265940 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ShellExecCmdLineWithSite @ 0x180268910 (ShellExecCmdLineWithSite.c)
 *     ShellExecPidl @ 0x180268B40 (ShellExecPidl.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18026E6B0 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802B1180 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802CB2C0 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18031C150 (-NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x18033E394 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x18033FAC0 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x180353B28 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x180357BD8 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x18035BBF0 (-ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x18038913C (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18039E40C (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803A9790 (-_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803B02A0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     OpenStoreQueryByExtension @ 0x1803B126C (OpenStoreQueryByExtension.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803F480C (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?Execute@LaunchSettingsPageHandler@@UEAAJXZ @ 0x1803F9E90 (-Execute@LaunchSettingsPageHandler@@UEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804144E0 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180423850 (-OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4634526856f9e6d755b9c91fe86ae006___::Run @ 0x1804262D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4634526856f9e6d755b9c91fe86ae006___--Run.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180427E68 (OpenFolderIfNotAlreadyOpen.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18043CBA4 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x180464D94 (-_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804A8470 (-_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@.c)
 *     ?Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHlink@@@Z @ 0x1804AC340 (-Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHl.c)
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804ADE60 (-OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z @ 0x1804B98CC (-DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z.c)
 *     OpenGroup @ 0x1804BC864 (OpenGroup.c)
 *     ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z @ 0x1804CA048 (-_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1804F33F0 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1804FF084 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18050FBC0 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z @ 0x18050FCE4 (-_InvokeDefaultBrowserSearch@@YAJPEBG@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18050FDE8 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x180517274 (-IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x18052B9E0 (-ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z.c)
 *     ?Synchronize@CFolder@@UEAAJXZ @ 0x18052DED0 (-Synchronize@CFolder@@UEAAJXZ.c)
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18053D1F0 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x18055E4B0 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18055F6D8 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003CB60 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18003F194 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x18005E738 (-StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x18005EB7C (-Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z.c)
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005ED88 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x18005EF50 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800AA850 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800B697C (-reset@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Par_ea_1800B697C.c)
 *     ?InRunDllProcess@@YAHXZ @ 0x1800B9924 (-InRunDllProcess@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801DB304 (--$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x1801DF1D0 (-SetUnhandledException@-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

BOOL __stdcall ShellExecuteExW(SHELLEXECUTEINFOW *pExecInfo)
{
  BOOL v1; // ebx
  ULONG fMask; // r14d
  unsigned int v4; // eax
  HINSTANCE hInstApp; // r8
  DWORD v6; // esi
  __int64 v7; // rcx
  char v9; // di
  __int64 v10; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-E0h] BYREF
  void **v12; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  int *v15; // [rsp+58h] [rbp-A8h]
  int *v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h] BYREF
  char v18; // [rsp+6Ch] [rbp-94h]
  _BYTE v19[32]; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+90h] [rbp-70h] BYREF
  const char *v21; // [rsp+98h] [rbp-68h]
  __int64 v22; // [rsp+A0h] [rbp-60h]
  char v23; // [rsp+A8h] [rbp-58h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  _BYTE v25[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+148h] [rbp+48h] BYREF
  __int128 v27; // [rsp+150h] [rbp+50h]
  _QWORD v28[2]; // [rsp+160h] [rbp+60h] BYREF

  v1 = 0;
  if ( pExecInfo->cbSize == 112 )
  {
    v13[0] = 0LL;
    v13[1] = &v12;
    v13[2] = 0LL;
    v15 = &v20;
    v14 = 0;
    v16 = &v17;
    v17 = 0;
    v21 = "ShellExecuteExW";
    v18 = 0;
    v23 = 0;
    v20 = 0;
    v22 = 0LL;
    v24 = 1LL;
    v26 = 0LL;
    memset_0(v25, 0, sizeof(v25));
    v28[0] = 0LL;
    v27 = 0LL;
    v12 = &ShellExecuteProvider::ShellExecuteExW::`vftable';
    ShellExecuteProvider::ShellExecuteExW::StartActivity((ShellExecuteProvider::ShellExecuteExW *)&v12, pExecInfo);
    fMask = pExecInfo->fMask;
    if ( (fMask & 0x100100) == 0 && (unsigned int)InRunDllProcess() )
      pExecInfo->fMask |= 0x2000100u;
    v4 = ShellExecuteNormal(pExecInfo);
    hInstApp = pExecInfo->hInstApp;
    pExecInfo->fMask = fMask;
    v6 = v4;
    ShellExecuteProvider::ShellExecuteExW::Stop((ShellExecuteProvider::ShellExecuteExW *)&v12, v4, hInstApp);
    v12 = &ShellExecuteProvider::ShellExecuteExW::`vftable';
    if ( !v28[0] )
      goto LABEL_4;
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)&v12,
      &SRWLock);
    if ( v28[0] && *(_DWORD *)v28[0] == 1 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v28);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v9 )
    {
LABEL_4:
      if ( *v16 == 1 )
      {
        wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
        ((void (__fastcall *)(void ***))v12[1])(&v12);
      }
    }
    wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v28);
    wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v26);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v20);
    if ( v17 == 1 )
    {
      v17 = 2;
      v10 = wil::details::static_lazy<ShellExecuteProvider>::get(
              v7,
              _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      _tlgWriteActivityAutoStop<0,4>(*(_QWORD *)(v10 + 8), v19);
    }
    v17 = 3;
    if ( v14 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  }
  else
  {
    v6 = 5;
    pExecInfo->hInstApp = (HINSTANCE)5;
  }
  SetLastError(v6);
  if ( !v6 || v6 == -2147483638 )
    return 1;
  return v1;
}
