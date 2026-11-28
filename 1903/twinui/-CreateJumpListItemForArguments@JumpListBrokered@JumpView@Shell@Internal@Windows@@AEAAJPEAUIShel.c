/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1800119AC
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180011898 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x18001196C (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     IPropertyStore_GetString @ 0x180011E64 (IPropertyStore_GetString.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x18003BB0C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180084E78 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180118DC8 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        IShellLinkW *shellLink,
        IPropertyStore **result)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // rax
  __int64 v8; // rbx
  HRESULT ActivationFactory; // eax
  HRESULT String; // eax
  Microsoft::WRL::Details::Dummy v11; // r8
  HRESULT v12; // eax
  HRESULT v13; // eax
  Microsoft::WRL::Details::Dummy v14; // r8
  HRESULT v15; // eax
  IImmersiveWindowManager *ptr; // rbx
  HRESULT v17; // eax
  HRESULT v18; // eax
  Microsoft::WRL::Details::Dummy v19; // r8
  HRESULT v20; // eax
  HRESULT v21; // eax
  Microsoft::WRL::Details::Dummy v22; // r8
  HRESULT v23; // eax
  Microsoft::WRL::Details::Dummy v24; // r8
  HRESULT v25; // eax
  const wchar_t *v26; // rdx
  __int64 *v27; // rax
  __int64 v28; // rbx
  HRESULT v29; // eax
  Windows::UI::StartScreen::IJumpListItem *v30; // rbx
  HRESULT v31; // eax
  IPropertyStore *v32; // rax
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // edx
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItem> jumpListItem; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> propertyStore; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::Wrappers::HString logoString; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> logo; // [rsp+50h] [rbp-51h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > logoPropValue; // [rsp+58h] [rbp-49h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > groupNamePropValue; // [rsp+60h] [rbp-41h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > descriptionPropValue; // [rsp+68h] [rbp-39h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > argumentsPropValue; // [rsp+70h] [rbp-31h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > displayNamePropValue; // [rsp+78h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HString groupName; // [rsp+80h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HString description; // [rsp+88h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HString arguments; // [rsp+90h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HString displayName; // [rsp+98h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics> jumpListItemStatics; // [rsp+A0h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v51; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v52; // [rsp+B0h] [rbp+Fh]
  Windows::Internal::StringReference v53; // [rsp+B8h] [rbp+17h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v52 = -2LL;
  *result = 0LL;
  logoString.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&logoString);
  v5 = shellLink->QueryInterface(shellLink, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&logoString);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x10Cu, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v5);
    goto LABEL_40;
  }
  v51.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v53,
    (const wchar_t (*)[36])RuntimeClass_Windows_UI_StartScreen_JumpListItem);
  v8 = *v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  ActivationFactory = RoGetActivationFactory(v8, &GUID_f1bfc4e8_c7aa_49cb_8dde_ecfccd7ad7e4, &v51);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    groupName.hstr_ = 0LL;
    String = IPropertyStore_GetString(
               (IPropertyStore *)logoString.hstr_,
               &PKEY_AppUserModel_DestListProvidedTitle,
               (wchar_t **)&groupName);
    v6 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x113u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", String);
LABEL_37:
      if ( groupName.hstr_ )
        CoTaskMemFree(groupName.hstr_);
      goto LABEL_39;
    }
    jumpListItemStatics.ptr_ = 0LL;
    jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)groupName.hstr_;
    v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
            (Microsoft::WRL::Wrappers::HString *)&jumpListItemStatics,
            (wchar_t *const *)&jumpListItem,
            v11);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x116u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v12);
LABEL_36:
      WindowsDeleteString((HSTRING)jumpListItemStatics.ptr_);
      jumpListItemStatics.ptr_ = 0LL;
      goto LABEL_37;
    }
    displayNamePropValue.m_ptr = 0LL;
    v13 = IPropertyStore_GetString(
            (IPropertyStore *)logoString.hstr_,
            &PKEY_AppUserModel_ActivationContext,
            &displayNamePropValue.m_ptr);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x11Au, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v13);
LABEL_34:
      if ( displayNamePropValue.m_ptr )
        CoTaskMemFree(displayNamePropValue.m_ptr);
      goto LABEL_36;
    }
    displayName.hstr_ = 0LL;
    jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)displayNamePropValue.m_ptr;
    v15 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&displayName, (wchar_t *const *)&jumpListItem, v14);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x11Du, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v15);
      goto LABEL_33;
    }
    propertyStore.ptr_ = 0LL;
    ptr = v51.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertyStore);
    v17 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, HSTRING__ *, Windows::UI::StartScreen::IJumpListItemStatics *, Microsoft::WRL::ComPtr<IPropertyStore> *))ptr->__vftable[1].AddRef)(
            ptr,
            displayName.hstr_,
            jumpListItemStatics.ptr_,
            &propertyStore);
    v6 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x121u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v17);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertyStore);
LABEL_33:
      WindowsDeleteString(displayName.hstr_);
      displayName.hstr_ = 0LL;
      goto LABEL_34;
    }
    argumentsPropValue.m_ptr = 0LL;
    v18 = IPropertyStore_GetString(
            (IPropertyStore *)logoString.hstr_,
            &PKEY_AppUserModel_DestListProvidedDescription,
            &argumentsPropValue.m_ptr);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x125u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v18);
LABEL_30:
      if ( argumentsPropValue.m_ptr )
        CoTaskMemFree(argumentsPropValue.m_ptr);
      goto LABEL_32;
    }
    arguments.hstr_ = 0LL;
    jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)argumentsPropValue.m_ptr;
    v20 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&arguments, (wchar_t *const *)&jumpListItem, v19);
    v6 = v20;
    if ( v20 < 0 )
    {
      v34 = 296;
    }
    else
    {
      v20 = ((__int64 (__fastcall *)(IPropertyStore *, HSTRING__ *))propertyStore.ptr_->__vftable[1].Release)(
              propertyStore.ptr_,
              arguments.hstr_);
      v6 = v20;
      if ( v20 >= 0 )
      {
        descriptionPropValue.m_ptr = 0LL;
        v21 = IPropertyStore_GetString(
                (IPropertyStore *)logoString.hstr_,
                &PKEY_AppUserModel_DestListProvidedGroupName,
                &descriptionPropValue.m_ptr);
        v6 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(retaddr, 0x12Eu, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v21);
LABEL_27:
          if ( descriptionPropValue.m_ptr )
            CoTaskMemFree(descriptionPropValue.m_ptr);
          goto LABEL_29;
        }
        description.hstr_ = 0LL;
        jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)descriptionPropValue.m_ptr;
        v23 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                &description,
                (wchar_t *const *)&jumpListItem,
                v22);
        v6 = v23;
        if ( v23 < 0 )
        {
          v35 = 305;
        }
        else
        {
          v23 = ((__int64 (__fastcall *)(IPropertyStore *, HSTRING__ *))propertyStore.ptr_->__vftable[1].SetValue)(
                  propertyStore.ptr_,
                  description.hstr_);
          v6 = v23;
          if ( v23 >= 0 )
          {
            groupNamePropValue.m_ptr = 0LL;
            if ( IPropertyStore_GetString(
                   (IPropertyStore *)logoString.hstr_,
                   &PKEY_AppUserModel_DestListLogoUri,
                   &groupNamePropValue.m_ptr) < 0 )
            {
LABEL_23:
              v32 = propertyStore.ptr_;
              propertyStore.ptr_ = 0LL;
              *result = v32;
              v6 = 0;
              goto LABEL_24;
            }
            logo.ptr_ = 0LL;
            jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)groupNamePropValue.m_ptr;
            v25 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                    (Microsoft::WRL::Wrappers::HString *)&logo,
                    (wchar_t *const *)&jumpListItem,
                    v24);
            v6 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x13Au,
                "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                v25);
            }
            else
            {
              if ( !logo.ptr_
                || !Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                      (HSTRING__ *)logo.ptr_,
                      Windows::Internal::Shell::JumpView::c_emptyStringRef.hstr_) )
              {
                goto LABEL_22;
              }
              jumpListItem.ptr_ = 0LL;
              Windows::Internal::StringReference::StringReference(&v53, (const wchar_t (*)[23])v26);
              v28 = *v27;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
              v29 = RoGetActivationFactory(v28, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &jumpListItem);
              v6 = v29;
              if ( v29 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x13Fu,
                  "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                  v29);
              }
              else
              {
                logoPropValue.m_ptr = 0LL;
                v30 = jumpListItem.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&logoPropValue);
                v31 = ((__int64 (__fastcall *)(Windows::UI::StartScreen::IJumpListItem *, Windows::Foundation::IUriRuntimeClass *, wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *))v30->get_Kind)(
                        v30,
                        logo.ptr_,
                        &logoPropValue);
                v6 = v31;
                if ( v31 < 0 )
                {
                  v36 = 322;
                }
                else
                {
                  v31 = ((__int64 (__fastcall *)(IPropertyStore *, wchar_t *))propertyStore.ptr_->__vftable[2].QueryInterface)(
                          propertyStore.ptr_,
                          logoPropValue.m_ptr);
                  v6 = v31;
                  if ( v31 >= 0 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&logoPropValue);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
LABEL_22:
                    WindowsDeleteString((HSTRING)logo.ptr_);
                    logo.ptr_ = 0LL;
                    goto LABEL_23;
                  }
                  v36 = 324;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v36,
                  "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                  v31);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&logoPropValue);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&jumpListItem);
            }
            WindowsDeleteString((HSTRING)logo.ptr_);
            logo.ptr_ = 0LL;
LABEL_24:
            if ( groupNamePropValue.m_ptr )
              CoTaskMemFree(groupNamePropValue.m_ptr);
            goto LABEL_26;
          }
          v35 = 307;
        }
        wil::details::in1diag3::Return_Hr(retaddr, v35, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v23);
LABEL_26:
        WindowsDeleteString(description.hstr_);
        description.hstr_ = 0LL;
        goto LABEL_27;
      }
      v34 = 298;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v34, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v20);
LABEL_29:
    WindowsDeleteString(arguments.hstr_);
    arguments.hstr_ = 0LL;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x10Fu,
    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    ActivationFactory);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&logoString);
  return v6;
}
