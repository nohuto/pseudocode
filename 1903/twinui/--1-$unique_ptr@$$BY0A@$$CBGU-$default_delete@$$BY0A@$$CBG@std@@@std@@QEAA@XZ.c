/*
 * XREFs of ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x1801870A0
 * Callers:
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$0 @ 0x1800DDB00 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$4 @ 0x1800DDB40 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$4.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$5 @ 0x1800DDB60 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$5.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$6 @ 0x1800DDB80 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$6.c)
 *     _CQueryKnownGameList::GetGameEntryFromPID_::_1_::dtor$0 @ 0x1800DDBDA (_CQueryKnownGameList--GetGameEntryFromPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$0 @ 0x1800DDBEC (_CQueryKnownGameList--GetProcessNameByPID_--_1_--dtor$0.c)
 *     _IsGameManager::ScanKGLForFSECompat_::_1_::dtor$2 @ 0x180189843 (_IsGameManager--ScanKGLForFSECompat_--_1_--dtor$2.c)
 *     _CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor$0 @ 0x18018CDF0 (_CQueryKnownGameList--GetGameEntryFromGameConfig_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$0 @ 0x18018CFC4 (_CQueryKnownGameList--GetProcessArgsByPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessParentDirectoryByPID_::_1_::dtor$0 @ 0x18018D3F6 (_CQueryKnownGameList--GetProcessParentDirectoryByPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$0 @ 0x18018D61A (_CQueryKnownGameList--GetProcessWorkingDirectoryByPID_--_1_--dtor$0.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_8a223012b2fc52730b1d249ce8765623__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$2 @ 0x180245523 (_std--_Func_impl_std--_Callable_obj__lambda_8a223012b2fc52730b1d249ce8765623__0__std--allocator_.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$2 @ 0x1802455B3 (_std--_Func_impl_std--_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std--allocator_.c)
 *     _UIProcessSnapshot::_GetFileVersionInfo_::_1_::dtor$0 @ 0x180245921 (_UIProcessSnapshot--_GetFileVersionInfo_--_1_--dtor$0.c)
 *     _GetEncoderClsid_::_1_::dtor$0 @ 0x180245F39 (_GetEncoderClsid_--_1_--dtor$0.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x18027931A (_IsUiLanguageRtl_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(
        std::unique_ptr<unsigned short [0]> *this)
{
  operator delete[](this->_Myptr);
}
