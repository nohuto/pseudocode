/*
 * XREFs of ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x180277C84
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027B210 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x180278964 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18027B604 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@w.c)
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180287108 (-AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180287144 (-CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@.c)
 *     ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180287240 (-CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::AddMenuItemToJsonPayload(
        CInputDialExperienceManager *this,
        const InputDialMenuItem *menuItem)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  std::wstring *p_IconText; // r8
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  std::wstring *p_FontFamilyName; // r8
  std::wstring *p_FontFilePath; // r8
  std::wstring *p_Text; // r8
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v16 = -2LL;
  spPropertiesObject.ptr_ = 0LL;
  v4 = CInputDialExperienceManager::EnsureWinRTStatics(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v17,
      RuntimeClass_Windows_Data_Json_JsonObject,
      0x1Du,
      0x1Cu);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
           v17.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
    v5 = v4;
    v17.hstr_ = 0LL;
    if ( v4 >= 0 )
    {
      v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
             this->_jsonSerializer._Myptr,
             L"EventType",
             L"AddItem",
             spPropertiesObject.ptr_);
      v5 = v4;
      if ( v4 >= 0 )
      {
        if ( menuItem->IconText._Mysize )
        {
          p_IconText = &menuItem->IconText;
          if ( menuItem->IconText._Myres >= 8 )
            p_IconText = (std::wstring *)p_IconText->_Bx._Ptr;
          v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
                 this->_jsonSerializer._Myptr,
                 L"TextIcon",
                 p_IconText->_Bx._Buf,
                 spPropertiesObject.ptr_);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1320;
            goto LABEL_34;
          }
          wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsageToService(v9, v8, v10);
          if ( menuItem->FontFamilyName._Mysize )
          {
            p_FontFamilyName = &menuItem->FontFamilyName;
            if ( menuItem->FontFamilyName._Myres >= 8 )
              p_FontFamilyName = (std::wstring *)p_FontFamilyName->_Bx._Ptr;
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
                   this->_jsonSerializer._Myptr,
                   L"TextIconFontFamily",
                   p_FontFamilyName->_Bx._Buf,
                   spPropertiesObject.ptr_);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1328;
              goto LABEL_34;
            }
          }
          if ( menuItem->FontFilePath._Mysize )
          {
            p_FontFilePath = &menuItem->FontFilePath;
            if ( menuItem->FontFilePath._Myres >= 8 )
              p_FontFilePath = (std::wstring *)p_FontFilePath->_Bx._Ptr;
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
                   this->_jsonSerializer._Myptr,
                   L"TextIconFontFamilyPath",
                   p_FontFilePath->_Bx._Buf,
                   spPropertiesObject.ptr_);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1335;
              goto LABEL_34;
            }
          }
        }
        else
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this->_jsonSerializer._Myptr,
                 L"ImageIconWidth",
                 (double)(int)menuItem->IconWidth,
                 spPropertiesObject.ptr_);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1343;
            goto LABEL_34;
          }
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this->_jsonSerializer._Myptr,
                 L"ImageIconHeight",
                 (double)(int)menuItem->IconHeight,
                 spPropertiesObject.ptr_);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1346;
            goto LABEL_34;
          }
        }
        p_Text = &menuItem->Text;
        if ( menuItem->Text._Myres >= 8 )
          p_Text = (std::wstring *)p_Text->_Bx._Ptr;
        v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
               this->_jsonSerializer._Myptr,
               L"TextContent",
               p_Text->_Bx._Buf,
               spPropertiesObject.ptr_);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this->_jsonSerializer._Myptr,
                 L"Id",
                 (double)(int)menuItem->Id,
                 spPropertiesObject.ptr_);
          v5 = v4;
          if ( v4 >= 0 )
          {
            v4 = CJsonSerializerHelper::AddJsonObjectToPayload(this->_jsonSerializer._Myptr, spPropertiesObject.ptr_);
            v5 = v4;
            if ( v4 >= 0 )
            {
              v5 = 0;
              goto LABEL_36;
            }
            v6 = 1356;
          }
          else
          {
            v6 = 1354;
          }
        }
        else
        {
          v6 = 1351;
        }
      }
      else
      {
        v6 = 1314;
      }
    }
    else
    {
      v6 = 1312;
    }
  }
  else
  {
    v6 = 1310;
  }
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropertiesObject);
  return v5;
}
