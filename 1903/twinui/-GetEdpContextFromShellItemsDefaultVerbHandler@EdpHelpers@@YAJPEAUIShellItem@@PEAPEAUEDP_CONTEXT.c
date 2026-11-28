/*
 * XREFs of ?GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT@@@Z @ 0x180159EE4
 * Callers:
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801607BC (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180081290 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler(
        IShellItem *shellItem,
        EDP_CONTEXT **edpContext)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  wchar_t *m_ptr; // rbx
  IAssociationArray *ptr; // rdi
  int PackageFullNameFromAppId; // eax
  HRESULT ContextForPackageFullName; // eax
  IAssociationArray *v10; // rdi
  HRESULT ContextForBinaryPath; // eax
  unsigned int v12; // edx
  void *retaddr; // [rsp+68h] [rbp+20h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > exePath; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAssociationArray> assocArray; // [rsp+78h] [rbp+30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > packageFullName; // [rsp+80h] [rbp+38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > appID; // [rsp+88h] [rbp+40h] BYREF

  *edpContext = 0LL;
  assocArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocArray);
  v4 = shellItem->BindToHandler(
         shellItem,
         0LL,
         &BHID_AssociationArray,
         &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
         (void **)&assocArray);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x26Bu, "internal\\onecoreuapshell\\private\\inc\\edphelpers.h", v4);
    goto LABEL_20;
  }
  appID.m_ptr = 0LL;
  m_ptr = 0LL;
  packageFullName.m_ptr = 0LL;
  ptr = assocArray.ptr_;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &appID,
    0LL);
  if ( ptr->QueryString(ptr, AQS_APPID, 0LL, &appID.m_ptr) < 0
    || (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &packageFullName,
          0LL),
        PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(appID.m_ptr, &packageFullName.m_ptr),
        m_ptr = packageFullName.m_ptr,
        PackageFullNameFromAppId < 0) )
  {
    exePath.m_ptr = 0LL;
    v10 = assocArray.ptr_;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &exePath,
      0LL);
    ContextForBinaryPath = v10->QueryString(v10, AQVS_HANDLER_MODULE, 0LL, &exePath.m_ptr);
    v5 = ContextForBinaryPath;
    if ( ContextForBinaryPath >= 0 )
    {
      ContextForBinaryPath = EdpGetContextForBinaryPath(exePath.m_ptr, edpContext);
      v5 = ContextForBinaryPath;
      if ( ContextForBinaryPath >= 0 )
      {
        if ( exePath.m_ptr )
          CoTaskMemFree(exePath.m_ptr);
        goto LABEL_15;
      }
      v12 = 635;
    }
    else
    {
      v12 = 634;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      ContextForBinaryPath);
    if ( exePath.m_ptr )
      CoTaskMemFree(exePath.m_ptr);
    goto LABEL_16;
  }
  ContextForPackageFullName = EdpGetContextForPackageFullName(packageFullName.m_ptr, edpContext);
  v5 = ContextForPackageFullName;
  if ( ContextForPackageFullName >= 0 )
  {
LABEL_15:
    v5 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x273u,
    "internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
    ContextForPackageFullName);
LABEL_16:
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  if ( appID.m_ptr )
    CoTaskMemFree(appID.m_ptr);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocArray);
  return v5;
}
