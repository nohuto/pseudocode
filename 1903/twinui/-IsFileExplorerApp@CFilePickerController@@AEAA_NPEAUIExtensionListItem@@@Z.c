/*
 * XREFs of ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x180349244
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180345BA0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180426340 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CFilePickerController::IsFileExplorerApp(CFilePickerController *this, IExtensionListItem *extListItem)
{
  HRESULT AppIdForExtensionListItem; // eax
  wchar_t *m_ptr; // rbx
  char v6; // di
  void *retaddr; // [rsp+48h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > appId; // [rsp+60h] [rbp+18h] BYREF

  appId.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &appId,
    0LL);
  AppIdForExtensionListItem = GetAppIdForExtensionListItem(extListItem, &appId.m_ptr);
  m_ptr = appId.m_ptr;
  if ( AppIdForExtensionListItem >= 0 )
  {
    v6 = 1;
    if ( CompareStringOrdinal(appId.m_ptr, -1, this->c_fileExplorerAppId, -1, 1) == 2 )
      goto LABEL_5;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x4BFu,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      AppIdForExtensionListItem);
  }
  v6 = 0;
LABEL_5:
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  return v6;
}
