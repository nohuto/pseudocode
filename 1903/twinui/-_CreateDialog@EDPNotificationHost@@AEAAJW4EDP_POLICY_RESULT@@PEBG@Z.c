/*
 * XREFs of ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x180370F88
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x18037153C (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x1803700F8 (--$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VED.c)
 *     ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x1803709D4 (-InternalRelease@-$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall EDPNotificationHost::_CreateDialog(
        EDPNotificationHost *this,
        EDP_POLICY_RESULT dialogType,
        const wchar_t *dialogText)
{
  char v6; // r12
  unsigned int v7; // r8d
  HRESULT v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // edx
  HRESULT v11; // eax
  HRESULT v12; // eax
  DirectUI::Element *ptr; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v16; // rdi
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned int v20; // edx
  int v21; // eax
  HRESULT v22; // r9d
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  EDPPopupCommand *v30; // rdi
  EDPPopupCommand *v31; // rbx
  unsigned int v32; // edx
  HRESULT v33; // r9d
  IPopupWindow *v34; // rcx
  int v35; // eax
  HRESULT v36; // eax
  unsigned int v37; // edx
  DirectUI::DUIXmlParser *parser; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<DirectUI::Element> textElement; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<EDPPopupCommand> cancelCommand; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<EDPPopupCommand> consentCommand; // [rsp+48h] [rbp-38h] BYREF
  IPopupCommand *commands[2]; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > resourceString; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int confirmResId; // [rsp+C8h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<DirectUI::Element> element; // [rsp+D8h] [rbp+58h] BYREF

  if ( (unsigned int)(dialogType - 3) <= 1 )
  {
    v6 = 1;
    v7 = 12401;
    if ( dialogType != EdpPolicyResult_ConsentRequired )
      v7 = 12403;
  }
  else
  {
    v6 = 0;
    v7 = 12411;
  }
  memset(&resourceString, 0, sizeof(resourceString));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         &resourceString,
         (HMODULE)&CLSID_OpenControlPanel,
         v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = this->m_dialog.ptr_->put_Title(this->m_dialog.ptr_, resourceString._pszStringData);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 146;
      goto LABEL_13;
    }
    v8 = this->m_dialog.ptr_->SetUIAOptions(this->m_dialog.ptr_, resourceString._pszStringData, 0);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 147;
      goto LABEL_13;
    }
    parser = 0LL;
    v8 = DirectUI::DUIXmlParser::Create(&parser, 0LL, 0LL, 0LL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 150;
      goto LABEL_13;
    }
    v11 = DirectUI::DUIXmlParser::SetXMLFromResource(
            parser,
            0x308Fu,
            (HINSTANCE)&CLSID_OpenControlPanel,
            (HINSTANCE)&CLSID_OpenControlPanel);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Bu,
        "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v11);
LABEL_70:
      DirectUI::DUIXmlParser::Destroy(parser);
      goto LABEL_71;
    }
    element.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&element);
    v12 = DirectUI::DUIXmlParser::CreateElement(parser, L"edpmain", 0LL, 0LL, 0LL, &element.ptr_);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Eu,
        "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v12);
LABEL_69:
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&element);
      goto LABEL_70;
    }
    textElement.ptr_ = 0LL;
    ptr = element.ptr_;
    v14 = StrToID(L"ModalElement");
    Descendent = DirectUI::Element::FindDescendent(ptr, v14);
    v16 = Descendent;
    if ( !Descendent )
    {
      v20 = 162;
      goto LABEL_65;
    }
    DirectUI::Element::AddRef(Descendent);
    cancelCommand.ptr_ = 0LL;
    textElement.ptr_ = v16;
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease((Microsoft::WRL::ComPtr<DirectUI::Element> *)&cancelCommand);
    v17 = element.ptr_;
    v18 = StrToID(L"LearnMoreLink");
    v19 = DirectUI::Element::FindDescendent(v17, v18);
    if ( !v19 )
    {
      v20 = 166;
LABEL_65:
      v9 = -2147467259;
      goto LABEL_66;
    }
    v21 = DirectUI::Element::AddListener(v19, &this->CSafeElementListenerCB);
    v9 = v21;
    if ( v21 < 0 )
    {
      v22 = v21;
      v20 = 167;
LABEL_67:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v22);
      goto LABEL_68;
    }
    if ( dialogText && *dialogText )
    {
      v23 = DirectUI::Element::SetContentString(v16, dialogText);
      v9 = v23;
      if ( v23 < 0 )
      {
        v22 = v23;
        v20 = 178;
        goto LABEL_67;
      }
      v24 = DirectUI::Element::SetAccValue(v16, dialogText);
      v9 = v24;
      if ( v24 < 0 )
      {
        v22 = v24;
        v20 = 179;
        goto LABEL_67;
      }
    }
    else
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              &resourceString,
              (HMODULE)&CLSID_OpenControlPanel,
              v6 != 0 ? 12402 : 12412);
      v9 = v25;
      if ( v25 < 0 )
      {
        v22 = v25;
        v20 = 172;
        goto LABEL_67;
      }
      v26 = DirectUI::Element::SetContentString(v16, resourceString._pszStringData);
      v9 = v26;
      if ( v26 < 0 )
      {
        v22 = v26;
        v20 = 173;
        goto LABEL_67;
      }
      v27 = DirectUI::Element::SetAccValue(v16, resourceString._pszStringData);
      v9 = v27;
      if ( v27 < 0 )
      {
        v22 = v27;
        v20 = 174;
        goto LABEL_67;
      }
    }
    v28 = this->m_dialog.ptr_->SetDUIContent(this->m_dialog.ptr_, element.ptr_);
    v9 = v28;
    if ( v28 < 0 )
    {
      v22 = v28;
      v20 = 182;
      goto LABEL_67;
    }
    if ( v6 )
      v29 = (dialogType != EdpPolicyResult_ConsentRequired) + 12423;
    else
      v29 = 12422;
    confirmResId = v29;
    cancelCommand.ptr_ = (EDPPopupCommand *)this;
    Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&consentCommand,
      &confirmResId,
      (EDPNotificationHost **)&cancelCommand);
    v30 = consentCommand.ptr_;
    if ( !consentCommand.ptr_ )
    {
      v9 = -2147024882;
      v20 = 191;
LABEL_66:
      v22 = v9;
      goto LABEL_67;
    }
    if ( v6 )
    {
      consentCommand.ptr_ = (EDPPopupCommand *)this;
      confirmResId = 12421;
      Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
        (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&cancelCommand,
        &confirmResId,
        (EDPNotificationHost **)&consentCommand);
      v31 = cancelCommand.ptr_;
      if ( !cancelCommand.ptr_ )
      {
        v9 = -2147024882;
        v32 = 197;
        v33 = -2147024882;
        goto LABEL_52;
      }
      v34 = this->m_dialog.ptr_;
      commands[0] = cancelCommand.ptr_;
      commands[1] = v30;
      v35 = v34->SetPopupCommands(v34, 2u, commands);
      v9 = v35;
      if ( v35 < 0 )
      {
        v32 = 200;
LABEL_51:
        v33 = v35;
LABEL_52:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v32,
          "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          v33);
        if ( v31 )
          v31->Release(v31);
        goto LABEL_56;
      }
      v35 = this->m_dialog.ptr_->put_DefaultCommandIndex(this->m_dialog.ptr_, 1u);
      v9 = v35;
      if ( v35 < 0 )
      {
        v32 = 203;
        goto LABEL_51;
      }
      v35 = this->m_dialog.ptr_->put_CancelCommandIndex(this->m_dialog.ptr_, 1u);
      v9 = v35;
      if ( v35 < 0 )
      {
        v32 = 204;
        goto LABEL_51;
      }
      v31->Release(v31);
      goto LABEL_55;
    }
    v36 = this->m_dialog.ptr_->SetPopupCommands(this->m_dialog.ptr_, 1u, (IPopupCommand **)&consentCommand);
    v9 = v36;
    if ( v36 >= 0 )
    {
      v36 = this->m_dialog.ptr_->put_DefaultCommandIndex(this->m_dialog.ptr_, 0);
      v9 = v36;
      if ( v36 >= 0 )
      {
        v36 = this->m_dialog.ptr_->put_CancelCommandIndex(this->m_dialog.ptr_, 0);
        v9 = v36;
        if ( v36 >= 0 )
        {
LABEL_55:
          v9 = 0;
LABEL_56:
          v30->Release(v30);
LABEL_68:
          Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&textElement);
          goto LABEL_69;
        }
        v37 = 213;
      }
      else
      {
        v37 = 212;
      }
    }
    else
    {
      v37 = 209;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v37,
      "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      v36);
    goto LABEL_56;
  }
  v10 = 144;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    v8);
LABEL_71:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resourceString);
  return v9;
}
