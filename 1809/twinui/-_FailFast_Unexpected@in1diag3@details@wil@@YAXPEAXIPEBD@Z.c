/*
 * XREFs of ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8
 * Callers:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18004C1C8 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180068198 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800683D8 (-create_take_hevent_ownership@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_w.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18012F2E4 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x18016AC68 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA-AV-$unique_ptr.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1801FF7E4 (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ??1StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA@XZ @ 0x18021BB78 (--1StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA@XZ.c)
 *     ??_G?$CTaskWrapper@V_lambda_8e077cd3dfc4d609b587e74dc694c4b8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18021C060 (--_G-$CTaskWrapper@V_lambda_8e077cd3dfc4d609b587e74dc694c4b8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?StopCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAJXZ @ 0x18021E4B0 (-StopCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?_GetNextMessage@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA_NPEAUtagMSG@@@Z @ 0x18021E784 (-_GetNextMessage@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E954 (-_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 *     ?_KeyboardHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z @ 0x18021EEF0 (-_KeyboardHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z.c)
 *     ?_MouseHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z @ 0x18021F010 (-_MouseHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z.c)
 *     ?_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ @ 0x18021F930 (-_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ.c)
 *     ??0ShadingEngine@Feedback@Internal@Windows@@AEAA@XZ @ 0x180225630 (--0ShadingEngine@Feedback@Internal@Windows@@AEAA@XZ.c)
 *     ??1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022572C (--1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?ShadingWinEventProc@ShadingEngine@Feedback@Internal@Windows@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1802266E0 (-ShadingWinEventProc@ShadingEngine@Feedback@Internal@Windows@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND_.c)
 *     ?ShadingWndProc@ShadingEngine@Feedback@Internal@Windows@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180226740 (-ShadingWndProc@ShadingEngine@Feedback@Internal@Windows@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBG@Z @ 0x18025BDE4 (-CreateCloudStoreDefault@details@wil@@YA-AV-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windo.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180278878 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x18027C168 (-release_data_item@-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803AE628 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803B0BA8 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803B2850 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x1803B8640 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803B8A0C (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803CD000 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 *     ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1803CD4E0 (-Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSug.c)
 *     ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1803CEA60 (-OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperienc.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x1803D0510 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180445EFC (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     CoCreateCOMTaskServerObject @ 0x180446174 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800251AC (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 3, -2147418113);
}
