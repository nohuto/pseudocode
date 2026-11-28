/*
 * XREFs of ??1?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180128E04
 * Callers:
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$11 @ 0x1800C4C0C (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$11.c)
 *     _TelemetryCorrelationVectorServiceProvider::Increment_::_1_::dtor$0 @ 0x1800C4C1E (_TelemetryCorrelationVectorServiceProvider--Increment_--_1_--dtor$0.c)
 *     _CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor$15 @ 0x18012BC8F (_CDesktopAppXFileTypeExecuteCommand--ActivateApplication_--_1_--dtor$15.c)
 *     _CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor$33 @ 0x18012BD67 (_CDesktopAppXFileTypeExecuteCommand--ActivateApplication_--_1_--dtor$33.c)
 *     _CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor$8 @ 0x18012C210 (_CDesktopAppXProtocolExecuteCommand--ActivateApplication_--_1_--dtor$8.c)
 *     _wil::AdaptFixedSizeToAllocatedResult_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_unsigned_short_____ptr64_void_(__cdecl_)(void_____ptr64)_&CoTaskMemFree_wistd::integral_constant_unsigned___int64_0__unsigned_short_____ptr64_0_std::nullptr_t______256__::_1_::dtor$1 @ 0x18012F51B (_wil--AdaptFixedSizeToAllocatedResult_wil--unique_any_t_wil--details--unique_storag_ea_18012F51B.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$0 @ 0x180132B72 (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows--Internal--C.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$0 @ 0x180133032 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned_char_0____--_.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$0 @ 0x1801335CE (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--Internal--CBa.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$0 @ 0x180133B6E (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_char_0____--_1.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$3 @ 0x180139D18 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$3.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$6 @ 0x180139D3C (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$6.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$8 @ 0x180139D54 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$8.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$0_0 @ 0x180139F12 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$0_0.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$1_0 @ 0x180139F1E (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$1_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$0 @ 0x18013B2D7 (_wil--GetAbsoluteIdList_--_1_--dtor$0.c)
 *     _wil::GetChildIdList_::_1_::dtor$0 @ 0x18013B87F (_wil--GetChildIdList_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$6 @ 0x180147405 (_CBrokeredLauncher--CLaunchHelper--_GetSelectedIDListArrayForFolderLaunch_--_1_--dtor$6.c)
 *     _CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::dtor$5 @ 0x180147A3D (_CBrokeredLauncher--CLaunchHelper--_InnerCheckRequirementsAndLaunchFolder_--_1_--dtor$5.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$0 @ 0x180326AC7 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$0.c)
 *     _TileIconLoader::GetBitmapFromExtractIcon_::_1_::dtor$0 @ 0x1803FA814 (_TileIconLoader--GetBitmapFromExtractIcon_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
