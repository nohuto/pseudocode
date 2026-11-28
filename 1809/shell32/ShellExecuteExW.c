/*
 * XREFs of ShellExecuteExW @ 0x180045B90
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800E1060 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180107220 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ShellExecuteW @ 0x180107EB0 (ShellExecuteW.c)
 *     ?ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z @ 0x18010AF60 (-ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z.c)
 *     SHRunDLLProcessEx @ 0x18011B0D0 (SHRunDLLProcessEx.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z @ 0x18011B248 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x18011E0C8 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z.c)
 *     _lambda_a83387423606f8db23d84fc287a8b058_::operator() @ 0x18011E850 (_lambda_a83387423606f8db23d84fc287a8b058_--operator().c)
 *     RunAsNewUser_RunDLLW @ 0x18019A290 (RunAsNewUser_RunDLLW.c)
 *     ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x1801B8AB0 (-ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z.c)
 *     ShellExec_RunDLLW @ 0x1801BD110 (ShellExec_RunDLLW.c)
 *     ShellExecuteExA @ 0x1801BD2F0 (ShellExecuteExA.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1801D63C8 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     SHObjectProperties @ 0x1801E36E0 (SHObjectProperties.c)
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801EFB78 (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     InvokeFolderPidl @ 0x1801F3788 (InvokeFolderPidl.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18020E1B4 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x180210318 (LaunchDiskCleanup.c)
 *     ?SHOpenControlPanelRecentView@@YAHH@Z @ 0x180211EF8 (-SHOpenControlPanelRecentView@@YAHH@Z.c)
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x180221620 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180221790 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802321B0 (-Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180236D60 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802374F0 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180238F60 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ShellExecCmdLineWithSite @ 0x18023CA9C (ShellExecCmdLineWithSite.c)
 *     ShellExecPidl @ 0x18023CCC0 (ShellExecPidl.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180242340 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18027AA40 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x180281CD0 (SHOpenOrGetWebBrowserApp.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x180295000 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1802E4EC0 (-NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x180305970 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x180307700 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18031AFDC (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x18031EC28 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x180322C00 (-ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x180365D20 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180370E20 (-_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803778E0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     OpenStoreQueryByExtension @ 0x180378A14 (OpenStoreQueryByExtension.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803C5508 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?Execute@LaunchSettingsPageHandler@@UEAAJXZ @ 0x1803CEFD0 (-Execute@LaunchSettingsPageHandler@@UEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F122C (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803FF920 (-OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4634526856f9e6d755b9c91fe86ae006___::Run @ 0x180402290 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4634526856f9e6d755b9c91fe86ae006___--Run.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180405BD8 (OpenFolderIfNotAlreadyOpen.c)
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x180440650 (-_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180471D90 (-_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@.c)
 *     ?Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHlink@@@Z @ 0x180483BC0 (-Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHl.c)
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485644 (-OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z @ 0x180491EDC (-DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z.c)
 *     OpenGroup @ 0x180494E18 (OpenGroup.c)
 *     ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z @ 0x1804A2424 (-_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1804CB150 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1804D6DF0 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x1804E6FFC (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z @ 0x1804E7120 (-_InvokeDefaultBrowserSearch@@YAJPEBG@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x1804E7220 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x1804EE4AC (-IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x180500370 (-ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z.c)
 *     ?Synchronize@CFolder@@UEAAJXZ @ 0x180502650 (-Synchronize@CFolder@@UEAAJXZ.c)
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805117A0 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x180532050 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1805332F0 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800298E8 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProvid.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18002C414 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x180045D3C (-StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x18004600C (-Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z.c)
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800461C4 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x18004624C (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800B8268 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C50B4 (-reset@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Par_ea_1800C50B4.c)
 *     ?InRunDllProcess@@YAHXZ @ 0x1800CAFC8 (-InRunDllProcess@@YAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801BA158 (--$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x1801BBB40 (-SetUnhandledException@-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProvide.c)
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
  LPVOID *v15; // [rsp+58h] [rbp-A8h]
  int *v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h] BYREF
  char v18; // [rsp+6Ch] [rbp-94h]
  _BYTE v19[32]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v20[3]; // [rsp+90h] [rbp-70h] BYREF
  char v21; // [rsp+A8h] [rbp-58h]
  __int64 v22; // [rsp+B0h] [rbp-50h]
  _BYTE v23[144]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v24[3]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v25[2]; // [rsp+160h] [rbp+60h] BYREF

  v1 = 0;
  if ( pExecInfo->cbSize == 112 )
  {
    v13[0] = 0LL;
    v13[1] = &v12;
    v13[2] = 0LL;
    v15 = v20;
    v14 = 0;
    v16 = &v17;
    v17 = 0;
    v20[1] = "ShellExecuteExW";
    v18 = 0;
    v21 = 0;
    LODWORD(v20[0]) = 0;
    v20[2] = 0LL;
    v22 = 1LL;
    v24[0] = 0LL;
    memset_0(v23, 0, sizeof(v23));
    v25[0] = 0LL;
    v24[1] = 0LL;
    v24[2] = 0LL;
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
    if ( !v25[0] )
      goto LABEL_4;
    wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)&v12,
      &SRWLock);
    if ( v25[0] && *(_DWORD *)v25[0] == 1 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v25);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v9 )
    {
LABEL_4:
      if ( *v16 == 1 )
      {
        wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
        ((void (__fastcall *)(void ***))v12[1])(&v12);
      }
    }
    wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v25);
    wil::details::shared_buffer::reset((wil::details::shared_buffer *)v24);
    wil::details::StoredCallContextInfo::ClearMessage(v20);
    if ( v17 == 1 )
    {
      v17 = 2;
      v10 = wil::details::static_lazy<ShellExecuteProvider>::get(
              v7,
              lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      _TlgWriteActivityAutoStop<0,4>(*(_QWORD *)(v10 + 8), v19);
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
