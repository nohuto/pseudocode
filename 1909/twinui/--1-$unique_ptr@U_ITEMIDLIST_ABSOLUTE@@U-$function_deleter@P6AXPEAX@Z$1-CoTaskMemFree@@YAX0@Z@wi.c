/*
 * XREFs of ??1?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18015593C
 * Callers:
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$3 @ 0x180157DB2 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$3.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$6 @ 0x180157DD6 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$6.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$8 @ 0x180157DEE (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$8.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$0_0 @ 0x180157F90 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$0_0.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$1_0 @ 0x180157F9C (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$1_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$0 @ 0x180158EA0 (_wil--GetAbsoluteIdList_--_1_--dtor$0.c)
 *     _wil::GetChildIdList_::_1_::dtor$0 @ 0x18015950B (_wil--GetChildIdList_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$6 @ 0x180162729 (_CBrokeredLauncher--CLaunchHelper--_GetSelectedIDListArrayForFolderLaunch_--_1_--dtor$6.c)
 *     _CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::dtor$5 @ 0x180162C9E (_CBrokeredLauncher--CLaunchHelper--_InnerCheckRequirementsAndLaunchFolder_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess_::_1_::dtor$0 @ 0x18017E4D2 (_BroadcastDVRComponent--ApplyGameRelatedForGameModeProcess_--_1_--dtor$0.c)
 *     _AutoGameProfile::GetGameRelatedFromGcsData_::_1_::dtor$3 @ 0x18018ABF3 (_AutoGameProfile--GetGameRelatedFromGcsData_--_1_--dtor$3.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$0 @ 0x180345D7B (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CoTaskMemFree(v1);
}
