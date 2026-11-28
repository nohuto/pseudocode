/*
 * XREFs of ??1?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801557F0
 * Callers:
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$3 @ 0x1801586C2 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$3.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$6 @ 0x1801586E6 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$6.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$8 @ 0x1801586FE (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$8.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$0_0 @ 0x1801588A0 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$0_0.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$1_0 @ 0x1801588AC (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$1_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$0 @ 0x1801597B0 (_wil--GetAbsoluteIdList_--_1_--dtor$0.c)
 *     _wil::GetChildIdList_::_1_::dtor$0 @ 0x180159E1B (_wil--GetChildIdList_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$6 @ 0x180163259 (_CBrokeredLauncher--CLaunchHelper--_GetSelectedIDListArrayForFolderLaunch_--_1_--dtor$6.c)
 *     _CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::dtor$5 @ 0x1801637CE (_CBrokeredLauncher--CLaunchHelper--_InnerCheckRequirementsAndLaunchFolder_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess_::_1_::dtor$0 @ 0x18017F7A6 (_BroadcastDVRComponent--ApplyGameRelatedForGameModeProcess_--_1_--dtor$0.c)
 *     _AutoGameProfile::GetGameRelatedFromGcsData_::_1_::dtor$3 @ 0x18018BEB3 (_AutoGameProfile--GetGameRelatedFromGcsData_--_1_--dtor$3.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$0 @ 0x180346BFB (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *this)
{
  KnownGameList::GMRelatedProcess *value; // rax

  value = this->__ptr_.__value_;
  this->__ptr_.__value_ = 0LL;
  if ( value )
    CoTaskMemFree(value);
}
