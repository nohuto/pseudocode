/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x18006EA18
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x18006E07C (-CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x18006F024 (-FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804306A4 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        Windows::UI::StartScreen::IJumpListItem *jumpListItem,
        IShellLinkW **result)
{
  int Instance; // eax
  unsigned int v7; // esi
  HRESULT v8; // eax
  HSTRING__ *hstr; // rbx
  PCWSTR StringRawBuffer; // rax
  IPropertyStore *ptr; // rbx
  PCWSTR v12; // rax
  HRESULT v13; // eax
  IPropertyStore *v14; // rbx
  PCWSTR v15; // rax
  const wchar_t *v16; // rbx
  const wchar_t *v17; // rax
  HRESULT v18; // eax
  wchar_t *m_ptr; // rdi
  HRESULT v20; // eax
  IPropertyStore *v21; // rbx
  PCWSTR v22; // rax
  const wchar_t *v23; // rbx
  const wchar_t *v24; // rax
  HRESULT v25; // eax
  wchar_t *v26; // rbx
  HRESULT v27; // eax
  IPropertyStore *v28; // rsi
  PCWSTR v29; // rax
  IPropertyStore *v30; // rsi
  PCWSTR v31; // rax
  HRESULT v32; // eax
  IPropertyStore *v33; // rsi
  PCWSTR v34; // rax
  HRESULT v35; // eax
  HSTRING__ *v36; // rsi
  HRESULT v37; // eax
  IPropertyStore *v38; // rsi
  PCWSTR v39; // rax
  unsigned int v41; // edx
  HRESULT CallerProcessImageNameAlloc; // eax
  IShellLinkW *v43; // rbx
  unsigned int v44; // edx
  unsigned int v45; // edx
  unsigned int v46; // edx
  unsigned int v47; // edx
  unsigned int v48; // edx
  unsigned int v49; // edx
  unsigned int v50; // edx
  unsigned int v51; // edx
  unsigned int v52; // edx
  Microsoft::WRL::ComPtr<IShellLinkW> shellLink; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HString arguments; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::Wrappers::HString description; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HString displayName; // [rsp+50h] [rbp-21h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  __int16 v58; // [rsp+60h] [rbp-11h] BYREF
  wchar_t *v59; // [rsp+68h] [rbp-9h]
  Microsoft::WRL::Wrappers::HString groupName; // [rsp+78h] [rbp+7h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > displayNameFormatted; // [rsp+80h] [rbp+Fh] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > descriptionFormatted; // [rsp+88h] [rbp+17h] BYREF
  wchar_t *formattedMrtResourceString[3]; // [rsp+90h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IPropertyStore> shellLinkPropertyStore; // [rsp+F0h] [rbp+7Fh] BYREF

  formattedMrtResourceString[1] = (wchar_t *)-2LL;
  arguments.hstr_ = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellLink,
               0LL,
               1u,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (LPVOID *)&arguments.hstr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x96u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", Instance);
    goto LABEL_35;
  }
  shellLinkPropertyStore.ptr_ = 0LL;
  v8 = (**(__int64 (__fastcall ***)(HSTRING__ *, GUID *, Microsoft::WRL::ComPtr<IPropertyStore> *))arguments.hstr_)(
         arguments.hstr_,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &shellLinkPropertyStore);
  v7 = v8;
  if ( v8 < 0 )
  {
    v41 = 153;
    goto LABEL_40;
  }
  if ( this->m_packageFullName.hstr_ )
  {
    hstr = arguments.hstr_;
    StringRawBuffer = WindowsGetStringRawBuffer(this->m_appId.hstr_, 0LL);
    v8 = (*(__int64 (__fastcall **)(HSTRING__ *, PCWSTR))(*(_QWORD *)hstr + 160LL))(hstr, StringRawBuffer);
    v7 = v8;
    if ( v8 < 0 )
    {
      v41 = 161;
    }
    else
    {
      ptr = shellLinkPropertyStore.ptr_;
      v12 = WindowsGetStringRawBuffer(this->m_appId.hstr_, 0LL);
      v58 = 31;
      v59 = (wchar_t *)v12;
      v8 = ptr->SetValue(ptr, &PKEY_AppUserModel_ID, (const tagPROPVARIANT *)&v58);
      v7 = v8;
      if ( v8 >= 0 )
        goto LABEL_6;
      v41 = 162;
    }
LABEL_40:
    wil::details::in1diag3::Return_Hr(retaddr, v41, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v8);
    goto LABEL_34;
  }
  shellLink.ptr_ = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&shellLink,
    0LL);
  CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((wchar_t **)&shellLink);
  v7 = CallerProcessImageNameAlloc;
  v43 = shellLink.ptr_;
  if ( CallerProcessImageNameAlloc < 0 )
  {
    v44 = 169;
    goto LABEL_45;
  }
  CallerProcessImageNameAlloc = (*(__int64 (__fastcall **)(HSTRING__ *, IShellLinkW *))(*(_QWORD *)arguments.hstr_
                                                                                      + 160LL))(
                                  arguments.hstr_,
                                  shellLink.ptr_);
  v7 = CallerProcessImageNameAlloc;
  if ( CallerProcessImageNameAlloc < 0 )
  {
    v44 = 170;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      CallerProcessImageNameAlloc);
    if ( v43 )
      CoTaskMemFree(v43);
    goto LABEL_34;
  }
  if ( v43 )
    CoTaskMemFree(v43);
LABEL_6:
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v13 = jumpListItem->get_DisplayName(jumpListItem, &string);
  v7 = v13;
  if ( v13 < 0 )
  {
    v45 = 175;
  }
  else
  {
    v14 = shellLinkPropertyStore.ptr_;
    v15 = WindowsGetStringRawBuffer(string, 0LL);
    v58 = 31;
    v59 = (wchar_t *)v15;
    v13 = v14->SetValue(v14, &PKEY_AppUserModel_DestListProvidedTitle, (const tagPROPVARIANT *)&v58);
    v7 = v13;
    if ( v13 >= 0 )
    {
      descriptionFormatted.m_ptr = 0LL;
      v16 = WindowsGetStringRawBuffer(this->m_packageFullName.hstr_, 0LL);
      v17 = WindowsGetStringRawBuffer(string, 0LL);
      v18 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(v17, v16, &descriptionFormatted.m_ptr);
      v7 = v18;
      m_ptr = descriptionFormatted.m_ptr;
      if ( v18 < 0 )
      {
        v46 = 179;
      }
      else
      {
        v58 = 8;
        v59 = descriptionFormatted.m_ptr;
        v18 = shellLinkPropertyStore.ptr_->SetValue(
                shellLinkPropertyStore.ptr_,
                &PKEY_Title,
                (const tagPROPVARIANT *)&v58);
        v7 = v18;
        if ( v18 >= 0 )
        {
          displayName.hstr_ = 0LL;
          WindowsDeleteString(0LL);
          displayName.hstr_ = 0LL;
          v20 = jumpListItem->get_Description(jumpListItem, (HSTRING__ **)&displayName);
          v7 = v20;
          if ( v20 < 0 )
          {
            v47 = 185;
          }
          else
          {
            v21 = shellLinkPropertyStore.ptr_;
            v22 = WindowsGetStringRawBuffer(displayName.hstr_, 0LL);
            v58 = 31;
            v59 = (wchar_t *)v22;
            v20 = v21->SetValue(v21, &PKEY_AppUserModel_DestListProvidedDescription, (const tagPROPVARIANT *)&v58);
            v7 = v20;
            if ( v20 >= 0 )
            {
              formattedMrtResourceString[0] = 0LL;
              v23 = WindowsGetStringRawBuffer(this->m_packageFullName.hstr_, 0LL);
              v24 = WindowsGetStringRawBuffer(displayName.hstr_, 0LL);
              v25 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(v24, v23, formattedMrtResourceString);
              v7 = v25;
              v26 = formattedMrtResourceString[0];
              if ( v25 < 0 )
              {
                v48 = 189;
              }
              else
              {
                v25 = (*(__int64 (__fastcall **)(HSTRING__ *, wchar_t *))(*(_QWORD *)arguments.hstr_ + 56LL))(
                        arguments.hstr_,
                        formattedMrtResourceString[0]);
                v7 = v25;
                if ( v25 >= 0 )
                {
                  description.hstr_ = 0LL;
                  WindowsDeleteString(0LL);
                  description.hstr_ = 0LL;
                  v27 = jumpListItem->get_Arguments(jumpListItem, (HSTRING__ **)&description);
                  v7 = v27;
                  if ( v27 < 0 )
                  {
                    v49 = 195;
                  }
                  else
                  {
                    v28 = shellLinkPropertyStore.ptr_;
                    v29 = WindowsGetStringRawBuffer(description.hstr_, 0LL);
                    v58 = 31;
                    v59 = (wchar_t *)v29;
                    v27 = v28->SetValue(v28, &PKEY_Link_Arguments, (const tagPROPVARIANT *)&v58);
                    v7 = v27;
                    if ( v27 < 0 )
                    {
                      v49 = 196;
                    }
                    else
                    {
                      v30 = shellLinkPropertyStore.ptr_;
                      v31 = WindowsGetStringRawBuffer(description.hstr_, 0LL);
                      v58 = 31;
                      v59 = (wchar_t *)v31;
                      v27 = v30->SetValue(v30, &PKEY_AppUserModel_ActivationContext, (const tagPROPVARIANT *)&v58);
                      v7 = v27;
                      if ( v27 >= 0 )
                      {
                        displayNameFormatted.m_ptr = 0LL;
                        WindowsDeleteString(0LL);
                        displayNameFormatted.m_ptr = 0LL;
                        v32 = jumpListItem->get_GroupName(jumpListItem, (HSTRING__ **)&displayNameFormatted);
                        v7 = v32;
                        if ( v32 < 0 )
                        {
                          v50 = 201;
                        }
                        else
                        {
                          v33 = shellLinkPropertyStore.ptr_;
                          v34 = WindowsGetStringRawBuffer((HSTRING)displayNameFormatted.m_ptr, 0LL);
                          v58 = 31;
                          v59 = (wchar_t *)v34;
                          v32 = v33->SetValue(
                                  v33,
                                  &PKEY_AppUserModel_DestListProvidedGroupName,
                                  (const tagPROPVARIANT *)&v58);
                          v7 = v32;
                          if ( v32 >= 0 )
                          {
                            groupName.hstr_ = 0LL;
                            v35 = jumpListItem->get_Logo(
                                    jumpListItem,
                                    (Windows::Foundation::IUriRuntimeClass **)&groupName);
                            v7 = v35;
                            if ( v35 < 0 )
                            {
                              v51 = 206;
                              goto LABEL_73;
                            }
                            if ( groupName.hstr_ )
                            {
                              shellLink.ptr_ = 0LL;
                              v36 = groupName.hstr_;
                              WindowsDeleteString(0LL);
                              shellLink.ptr_ = 0LL;
                              v37 = (*(__int64 (__fastcall **)(HSTRING__ *, Microsoft::WRL::ComPtr<IShellLinkW> *))(*(_QWORD *)v36 + 128LL))(
                                      v36,
                                      &shellLink);
                              v7 = v37;
                              if ( v37 < 0 )
                              {
                                v52 = 211;
                              }
                              else
                              {
                                v38 = shellLinkPropertyStore.ptr_;
                                v39 = WindowsGetStringRawBuffer((HSTRING)shellLink.ptr_, 0LL);
                                v58 = 31;
                                v59 = (wchar_t *)v39;
                                v37 = v38->SetValue(
                                        v38,
                                        &PKEY_AppUserModel_DestListLogoUri,
                                        (const tagPROPVARIANT *)&v58);
                                v7 = v37;
                                if ( v37 >= 0 )
                                {
                                  WindowsDeleteString((HSTRING)shellLink.ptr_);
                                  shellLink.ptr_ = 0LL;
                                  goto LABEL_24;
                                }
                                v52 = 212;
                              }
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                v52,
                                "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                                v37);
                              WindowsDeleteString((HSTRING)shellLink.ptr_);
                              shellLink.ptr_ = 0LL;
                              goto LABEL_25;
                            }
LABEL_24:
                            v35 = (**(__int64 (__fastcall ***)(HSTRING__ *, GUID *, IShellLinkW **))arguments.hstr_)(
                                    arguments.hstr_,
                                    &GUID_000214f9_0000_0000_c000_000000000046,
                                    result);
                            v7 = v35;
                            if ( v35 >= 0 )
                            {
LABEL_25:
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&groupName);
LABEL_26:
                              WindowsDeleteString((HSTRING)displayNameFormatted.m_ptr);
                              displayNameFormatted.m_ptr = 0LL;
LABEL_27:
                              WindowsDeleteString(description.hstr_);
                              description.hstr_ = 0LL;
                              goto LABEL_28;
                            }
                            v51 = 215;
LABEL_73:
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              v51,
                              "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                              v35);
                            goto LABEL_25;
                          }
                          v50 = 202;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          v50,
                          "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                          v32);
                        goto LABEL_26;
                      }
                      v49 = 197;
                    }
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v49,
                    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                    v27);
                  goto LABEL_27;
                }
                v48 = 191;
              }
              wil::details::in1diag3::Return_Hr(retaddr, v48, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v25);
LABEL_28:
              if ( v26 )
                CoTaskMemFree(v26);
              goto LABEL_30;
            }
            v47 = 186;
          }
          wil::details::in1diag3::Return_Hr(retaddr, v47, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v20);
LABEL_30:
          WindowsDeleteString(displayName.hstr_);
          displayName.hstr_ = 0LL;
          goto LABEL_31;
        }
        v46 = 181;
      }
      wil::details::in1diag3::Return_Hr(retaddr, v46, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v18);
LABEL_31:
      if ( m_ptr )
        CoTaskMemFree(m_ptr);
      goto LABEL_33;
    }
    v45 = 176;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v45, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v13);
LABEL_33:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellLinkPropertyStore);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&arguments);
  return v7;
}
