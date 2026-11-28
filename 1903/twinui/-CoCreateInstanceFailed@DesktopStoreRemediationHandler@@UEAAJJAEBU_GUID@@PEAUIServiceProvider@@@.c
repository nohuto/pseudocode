/*
 * XREFs of ?CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UEAAJJAEBU_GUID@@PEAUIServiceProvider@@@Z @ 0x18011FA70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180412980 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::CoCreateInstanceFailed(
        DesktopStoreRemediationHandler *this,
        HRESULT result,
        const _GUID *__formal,
        IServiceProvider *services)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IObjectWithSelection *ptr; // rbx
  HRESULT v9; // eax
  IShellItemArray *v10; // rbx
  HRESULT v11; // eax
  IShellItem *v12; // rbx
  HRESULT v13; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > targetFile; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> item; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> itemArray; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithSelection> obj; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  ACTIVATIONERROR_DISMISS_METHOD dismissMethod; // [rsp+78h] [rbp+28h] BYREF

  dismissMethod = AEDM_UNKNOWN;
  obj.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&obj);
  v6 = services->QueryInterface(services, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, (void **)&obj);
  v7 = v6;
  if ( v6 >= 0 )
  {
    itemArray.ptr_ = 0LL;
    ptr = obj.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemArray);
    v9 = ptr->GetSelection(ptr, &IID_IShellItemArray, (void **)&itemArray.ptr_);
    v7 = v9;
    if ( v9 >= 0 )
    {
      item.ptr_ = 0LL;
      v10 = itemArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
      v11 = v10->GetItemAt(v10, 0, &item.ptr_);
      v7 = v11;
      if ( v11 >= 0 )
      {
        targetFile.m_ptr = 0LL;
        v12 = item.ptr_;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &targetFile,
          0LL);
        v13 = v12->GetDisplayName(v12, SIGDN_FILESYSPATH, &targetFile.m_ptr);
        v7 = v13;
        if ( v13 >= 0 )
          v7 = MaybeShowActivationErrorPopupIfCritical(
                 result,
                 PackageOrigin_Unknown,
                 targetFile.m_ptr,
                 APF_NONE,
                 &dismissMethod);
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x172u,
            "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            v13);
        if ( targetFile.m_ptr )
          CoTaskMemFree(targetFile.m_ptr);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x16Fu,
          "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x16Cu,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemArray);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x169u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&obj);
  return v7;
}
