/*
 * XREFs of ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18025B534
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18025E530 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A273C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18025C0C4 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18025E924 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@w.c)
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180269D10 (-AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180269D4C (-CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@.c)
 *     ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180269E48 (-CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::AddMenuItemToJsonPayload(
        CJsonSerializerHelper **this,
        const struct InputDialMenuItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  struct Windows::Data::Json::IJsonObject *v12[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v12[1] = (struct Windows::Data::Json::IJsonObject *)-2LL;
  v12[0] = 0LL;
  v4 = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
           v14,
           (__int64 *)v12);
    v5 = v4;
    v14 = 0LL;
    if ( v4 >= 0 )
    {
      v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[48], L"EventType", L"AddItem", v12[0]);
      v5 = v4;
      if ( v4 >= 0 )
      {
        if ( *((_QWORD *)a2 + 3) )
        {
          v7 = (const unsigned __int16 *)((char *)a2 + 8);
          if ( *((_QWORD *)a2 + 4) >= 8uLL )
            v7 = *(const unsigned __int16 **)v7;
          v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[48], L"TextIcon", v7, v12[0]);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1320LL;
            goto LABEL_34;
          }
          wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsageToService();
          if ( *((_QWORD *)a2 + 15) )
          {
            v8 = (const unsigned __int16 *)((char *)a2 + 104);
            if ( *((_QWORD *)a2 + 16) >= 8uLL )
              v8 = *(const unsigned __int16 **)v8;
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[48], L"TextIconFontFamily", v8, v12[0]);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1328LL;
              goto LABEL_34;
            }
          }
          if ( *((_QWORD *)a2 + 19) )
          {
            v9 = (const unsigned __int16 *)((char *)a2 + 136);
            if ( *((_QWORD *)a2 + 20) >= 8uLL )
              v9 = *(const unsigned __int16 **)v9;
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
                   this[48],
                   L"TextIconFontFamilyPath",
                   v9,
                   v12[0]);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1335LL;
              goto LABEL_34;
            }
          }
        }
        else
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this[48],
                 L"ImageIconWidth",
                 (double)*((int *)a2 + 24),
                 v12[0]);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1343LL;
            goto LABEL_34;
          }
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this[48],
                 L"ImageIconHeight",
                 (double)*((int *)a2 + 25),
                 v12[0]);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1346LL;
            goto LABEL_34;
          }
        }
        v10 = (const unsigned __int16 *)((char *)a2 + 40);
        if ( *((_QWORD *)a2 + 8) >= 8uLL )
          v10 = *(const unsigned __int16 **)v10;
        v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[48], L"TextContent", v10, v12[0]);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(this[48], L"Id", (double)*(int *)a2, v12[0]);
          v5 = v4;
          if ( v4 >= 0 )
          {
            v4 = CJsonSerializerHelper::AddJsonObjectToPayload(this[48], v12[0]);
            v5 = v4;
            if ( v4 >= 0 )
            {
              v5 = 0;
              goto LABEL_36;
            }
            v6 = 1356LL;
          }
          else
          {
            v6 = 1354LL;
          }
        }
        else
        {
          v6 = 1351LL;
        }
      }
      else
      {
        v6 = 1314LL;
      }
    }
    else
    {
      v6 = 1312LL;
    }
  }
  else
  {
    v6 = 1310LL;
  }
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return v5;
}
