/*
 * XREFs of ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x1801C3230
 * Callers:
 *     _lambda_a947ac835df95bf8f8391d6d7cee2a26_::operator() @ 0x1801AA26C (_lambda_a947ac835df95bf8f8391d6d7cee2a26_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C47B4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4860 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C55B0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializePerfPing(
        CJsonSerializer *this,
        bool fAbandoned,
        bool fIsColdStart,
        bool fImageContention,
        bool fTemplateContention,
        SRV_PERF_TIMESTAMPS *timestamps,
        wchar_t **ppszJsonPayload)
{
  int v11; // ebx
  const wchar_t *v12; // r8
  const wchar_t *v13; // r8
  const wchar_t *v14; // rax
  const wchar_t *v15; // r8
  signed __int64 v16; // rax
  double v17; // xmm2_8
  signed __int64 v18; // rax
  double v19; // xmm2_8
  signed __int64 v20; // rax
  double v21; // xmm2_8
  signed __int64 v22; // rax
  double v23; // xmm2_8
  signed __int64 ullTemplateDownloadTime; // rax
  double v25; // xmm2_8
  signed __int64 v26; // rax
  double v27; // xmm2_8
  signed __int64 v28; // rax
  double v29; // xmm2_8
  signed __int64 v30; // rax
  double v31; // xmm2_8
  signed __int64 v32; // rax
  double v33; // xmm2_8
  signed __int64 v34; // rax
  double v35; // xmm2_8
  signed __int64 v36; // rax
  double v37; // xmm2_8
  signed __int64 v38; // rax
  double v39; // xmm2_8
  CJsonSerializer *v40; // rcx
  CJsonSerializer *v41; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v45; // [rsp+30h] [rbp-40h] BYREF

  spEventObject.ptr_ = 0LL;
  v45.hstr_ = 0LL;
  *ppszJsonPayload = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v45,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v45.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( v11 >= 0 )
  {
    spPropertiesObject.ptr_ = 0LL;
    v45.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v45,
      RuntimeClass_Windows_Data_Json_JsonObject,
      0x1Du,
      0x1Cu);
    v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
            v45.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
    if ( v11 >= 0 )
    {
      v12 = L"A";
      if ( !fAbandoned )
        v12 = L"L";
      v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"S", v12, spPropertiesObject.ptr_);
      if ( v11 >= 0 )
      {
        v13 = L"C";
        if ( !fIsColdStart )
          v13 = L"W";
        v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"CW", v13, spPropertiesObject.ptr_);
        if ( v11 >= 0 )
        {
          v14 = L"N";
          if ( fImageContention )
          {
            v15 = L"B";
            v14 = L"I";
          }
          else
          {
            v15 = L"T";
          }
          if ( !fTemplateContention )
            v15 = v14;
          v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"QC", v15, spPropertiesObject.ptr_);
          if ( v11 >= 0 )
          {
            v16 = timestamps->ullRequestSent - timestamps->ullRequestStart;
            v17 = (double)(int)v16;
            if ( v16 < 0 )
              v17 = v17 + 1.844674407370955e19;
            v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"IT", v17, spPropertiesObject.ptr_);
            if ( v11 >= 0 )
            {
              v18 = timestamps->ullResponseReceived - timestamps->ullRequestStart;
              v19 = (double)(int)v18;
              if ( v18 < 0 )
                v19 = v19 + 1.844674407370955e19;
              v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"BT", v19, spPropertiesObject.ptr_);
              if ( v11 >= 0 )
              {
                v20 = timestamps->ullResponseParsed - timestamps->ullRequestStart;
                v21 = (double)(int)v20;
                if ( v20 < 0 )
                  v21 = v21 + 1.844674407370955e19;
                v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"BR", v21, spPropertiesObject.ptr_);
                if ( v11 >= 0 )
                {
                  v22 = timestamps->ullTemplateDownloadComplete - timestamps->ullRequestStart;
                  v23 = (double)(int)v22;
                  if ( v22 < 0 )
                    v23 = v23 + 1.844674407370955e19;
                  v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TD", v23, spPropertiesObject.ptr_);
                  if ( v11 >= 0 )
                  {
                    ullTemplateDownloadTime = timestamps->ullTemplateDownloadTime;
                    v25 = (double)(int)ullTemplateDownloadTime;
                    if ( ullTemplateDownloadTime < 0 )
                      v25 = v25 + 1.844674407370955e19;
                    v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TM", v25, spPropertiesObject.ptr_);
                    if ( v11 >= 0 )
                    {
                      v26 = timestamps->ullLocalReadyToRender - timestamps->ullRequestStart;
                      v27 = (double)(int)v26;
                      if ( v26 < 0 )
                        v27 = v27 + 1.844674407370955e19;
                      v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"LR", v27, spPropertiesObject.ptr_);
                      if ( v11 >= 0 )
                      {
                        v28 = timestamps->ullWebReadyToRender - timestamps->ullRequestStart;
                        v29 = (double)(int)v28;
                        if ( v28 < 0 )
                          v29 = v29 + 1.844674407370955e19;
                        v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"WR", v29, spPropertiesObject.ptr_);
                        if ( v11 >= 0 )
                        {
                          v30 = timestamps->ullWebRenderStart - timestamps->ullRequestStart;
                          v31 = (double)(int)v30;
                          if ( v30 < 0 )
                            v31 = v31 + 1.844674407370955e19;
                          v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"WS", v31, spPropertiesObject.ptr_);
                          if ( v11 >= 0 )
                          {
                            v32 = timestamps->ullPrefetchImagesComplete - timestamps->ullRequestStart;
                            v33 = (double)(int)v32;
                            if ( v32 < 0 )
                              v33 = v33 + 1.844674407370955e19;
                            v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"IL", v33, spPropertiesObject.ptr_);
                            if ( v11 >= 0 )
                            {
                              v34 = timestamps->ullRenderComplete - timestamps->ullRequestStart;
                              v35 = (double)(int)v34;
                              if ( v34 < 0 )
                                v35 = v35 + 1.844674407370955e19;
                              v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"XR", v35, spPropertiesObject.ptr_);
                              if ( v11 >= 0 )
                              {
                                v36 = timestamps->ullPageLoadComplete - timestamps->ullRequestStart;
                                v37 = (double)(int)v36;
                                if ( v36 < 0 )
                                  v37 = v37 + 1.844674407370955e19;
                                v11 = CJsonSerializer::_CreateAndSetNumberValue(
                                        this,
                                        L"PL",
                                        v37,
                                        spPropertiesObject.ptr_);
                                if ( v11 >= 0 )
                                {
                                  v38 = timestamps->ullContentionComplete - timestamps->ullRequestStart;
                                  v39 = (double)(int)v38;
                                  if ( v38 < 0 )
                                    v39 = v39 + 1.844674407370955e19;
                                  v11 = CJsonSerializer::_CreateAndSetNumberValue(
                                          this,
                                          L"CC",
                                          v39,
                                          spPropertiesObject.ptr_);
                                  if ( v11 >= 0 )
                                  {
                                    v11 = CJsonSerializer::_CreateAndSetObjectValue(
                                            v40,
                                            L"pp",
                                            spPropertiesObject.ptr_,
                                            spEventObject.ptr_);
                                    if ( v11 >= 0 )
                                    {
                                      v11 = CJsonSerializer::_StringifyObject(v41, spEventObject.ptr_, ppszJsonPayload);
                                      if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                                        McTemplateU0z(
                                          &MICROSOFT_TWINUI_PUBLISHER_Context,
                                          &ConnectedSearch_LogPerfJSONPayload,
                                          (const _GUID *)*ppszJsonPayload);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropertiesObject);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  return (unsigned int)v11;
}
