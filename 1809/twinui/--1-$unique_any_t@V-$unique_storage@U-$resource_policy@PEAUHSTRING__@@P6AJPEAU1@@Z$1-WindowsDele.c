/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D972C
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$8 @ 0x18021B9B8 (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B9B8.c)
 *     _std::map_unsigned_short_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t______std::less_unsigned_short__std::allocator_std::pair_unsigned_short_const__wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t___________::operator[]_::_1_::dtor$0 @ 0x180221D36 (_std--map_unsigned_short_wil--unique_any_t_wil--details--unique_storage_wil--details--resource_p.c)
 *     _GetCultureFromLanguageName_::_1_::dtor$2 @ 0x180222DAD (_GetCultureFromLanguageName_--_1_--dtor$2.c)
 *     _Windows::Internal::Feedback::CaptureEngine::GetElementInfo_::_1_::dtor$10 @ 0x180223DF5 (_Windows--Internal--Feedback--CaptureEngine--GetElementInfo_--_1_--dtor$10.c)
 *     _Windows::Internal::Feedback::CaptureEngine::TraverseUIATree_::_1_::dtor$6 @ 0x180224C32 (_Windows--Internal--Feedback--CaptureEngine--TraverseUIATree_--_1_--dtor$6.c)
 *     _Windows::Internal::Feedback::CaptureEngine::TraverseUIATree_::_1_::dtor$7 @ 0x180224C3E (_Windows--Internal--Feedback--CaptureEngine--TraverseUIATree_--_1_--dtor$7.c)
 *     _Windows::Internal::Feedback::CaptureEngine::TraverseUIATree_::_1_::dtor$15 @ 0x180224C6E (_Windows--Internal--Feedback--CaptureEngine--TraverseUIATree_--_1_--dtor$15.c)
 *     _Windows::Internal::Feedback::CaptureEngine::TraverseUIATree_::_1_::dtor$16 @ 0x180224C7A (_Windows--Internal--Feedback--CaptureEngine--TraverseUIATree_--_1_--dtor$16.c)
 *     __lambda_89952183085b2ae7504b21778abf03ad_::operator()_::_1_::dtor$3 @ 0x180272A0F (__lambda_89952183085b2ae7504b21778abf03ad_--operator()_--_1_--dtor$3.c)
 *     ??_ECAddFolderSuggestionActivatedArgs@@UEAAPEAXI@Z @ 0x1803CCCDC (--_ECAddFolderSuggestionActivatedArgs@@UEAAPEAXI@Z.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x1803D0510 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 *     _lambda_e292dbe355bbba6f2cf9952d0b17febd_::operator() @ 0x1803DD7D4 (_lambda_e292dbe355bbba6f2cf9952d0b17febd_--operator().c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
