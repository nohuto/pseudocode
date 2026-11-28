/*
 * XREFs of ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803475A4
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180353A60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindCtx_AddObjectParam_3 @ 0x180344404 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180344488 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180345984 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetPickerOverrideFolder(
        CFilePickerController *this,
        IShellItem **overrideLocation)
{
  int AllowedOverrideFolderParsingName; // ebx
  IBindCtx *v4; // rdx
  HRESULT v5; // eax
  CDummyUnknown *v6; // r8
  unsigned int v7; // edx
  wchar_t *parsingNameKey; // [rsp+30h] [rbp-10h] BYREF
  char v10; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IBindCtx> bindContextForApplicationParse; // [rsp+50h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > overrideParsingName; // [rsp+58h] [rbp+18h] BYREF

  bindContextForApplicationParse.ptr_ = (IBindCtx *)this;
  *overrideLocation = 0LL;
  overrideParsingName.m_ptr = 0LL;
  parsingNameKey = 0LL;
  v10 = 1;
  AllowedOverrideFolderParsingName = GetAllowedOverrideFolderParsingName((const wchar_t *)this, &parsingNameKey);
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &overrideParsingName,
      parsingNameKey);
  if ( AllowedOverrideFolderParsingName >= 0 )
  {
    bindContextForApplicationParse.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bindContextForApplicationParse);
    v5 = BindCtx_CreateWithObjectParam_3(L"Parse Translate Aliases", v4, &bindContextForApplicationParse.ptr_);
    AllowedOverrideFolderParsingName = v5;
    if ( v5 >= 0 )
    {
      v5 = BindCtx_AddObjectParam_3(bindContextForApplicationParse.ptr_, L"BindApplicationAsFolder", v6);
      AllowedOverrideFolderParsingName = v5;
      if ( v5 >= 0 )
      {
        v5 = SHCreateItemFromParsingName(
               overrideParsingName.m_ptr,
               bindContextForApplicationParse.ptr_,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)overrideLocation);
        AllowedOverrideFolderParsingName = v5;
        if ( v5 >= 0 )
        {
          AllowedOverrideFolderParsingName = 0;
          goto LABEL_12;
        }
        v7 = 313;
      }
      else
      {
        v7 = 312;
      }
    }
    else
    {
      v7 = 311;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\picker\\filepickercontroller.cpp", v5);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bindContextForApplicationParse);
  }
  if ( overrideParsingName.m_ptr )
    CoTaskMemFree(overrideParsingName.m_ptr);
  return (unsigned int)AllowedOverrideFolderParsingName;
}
