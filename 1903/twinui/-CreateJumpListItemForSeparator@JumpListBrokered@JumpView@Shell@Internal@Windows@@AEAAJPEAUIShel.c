/*
 * XREFs of ?CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802A01E4
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180011898 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x18001196C (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     IPropertyStore_GetString @ 0x180011E64 (IPropertyStore_GetString.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180084E78 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18029EB14 (--$GetActivationFactory@V-$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForSeparator(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        IShellLinkW *shellLink,
        Windows::UI::StartScreen::IJumpListItem **result)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HSTRING__ **v7; // rax
  HRESULT v8; // eax
  Windows::UI::StartScreen::IJumpListItemStatics *ptr; // rbx
  HRESULT v10; // eax
  HRESULT String; // eax
  Microsoft::WRL::Details::Dummy v12; // r8
  int v13; // eax
  unsigned int v14; // edx
  Windows::UI::StartScreen::IJumpListItem *v15; // rax
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItem> jumpListItem; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::HString groupName; // [rsp+28h] [rbp-58h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > groupNamePropValue; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> propertyStore; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics> jumpListItemStatics; // [rsp+40h] [rbp-40h] BYREF
  wchar_t *strRef[2]; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::StringReference v23; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  strRef[1] = (wchar_t *)-2LL;
  *result = 0LL;
  propertyStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertyStore);
  v5 = shellLink->QueryInterface(shellLink, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&propertyStore);
  v6 = v5;
  if ( v5 >= 0 )
  {
    jumpListItemStatics.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &v23,
      (const wchar_t (*)[36])RuntimeClass_Windows_UI_StartScreen_JumpListItem);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics>>(
           *v7,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics> >)&jumpListItemStatics);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x154u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v8);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItemStatics);
      goto LABEL_20;
    }
    jumpListItem.ptr_ = 0LL;
    ptr = jumpListItemStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
    v10 = ptr->CreateSeparator(ptr, &jumpListItem.ptr_);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x157u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v10);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
      goto LABEL_19;
    }
    groupNamePropValue.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &groupNamePropValue,
      0LL);
    String = IPropertyStore_GetString(
               propertyStore.ptr_,
               &PKEY_AppUserModel_DestListProvidedGroupName,
               &groupNamePropValue.m_ptr);
    v6 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x15Bu, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", String);
      goto LABEL_16;
    }
    groupName.hstr_ = 0LL;
    strRef[0] = groupNamePropValue.m_ptr;
    v13 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&groupName, (const wchar_t **)strRef, v12);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v13 = jumpListItem.ptr_->put_GroupName(jumpListItem.ptr_, groupName.hstr_);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v15 = jumpListItem.ptr_;
        jumpListItem.ptr_ = 0LL;
        *result = v15;
        v6 = 0;
        goto LABEL_15;
      }
      v14 = 352;
    }
    else
    {
      v14 = 350;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v13);
LABEL_15:
    WindowsDeleteString(groupName.hstr_);
    groupName.hstr_ = 0LL;
LABEL_16:
    if ( groupNamePropValue.m_ptr )
      CoTaskMemFree(groupNamePropValue.m_ptr);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x151u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v5);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertyStore);
  return v6;
}
