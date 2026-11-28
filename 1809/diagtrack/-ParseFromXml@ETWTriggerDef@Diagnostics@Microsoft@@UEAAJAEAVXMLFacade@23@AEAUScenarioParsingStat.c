/*
 * XREFs of ?ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801C3F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800845A8 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?IsRecognizedProviderGroupId@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800AEF2C (-IsRecognizedProviderGroupId@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C3504 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::ParseFromXml(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r13d
  int v6; // r12d
  int v7; // r15d
  int v8; // r14d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  _QWORD *v14; // rax
  int v15; // eax
  unsigned int v16; // edi
  const OLECHAR *v17; // rcx
  HRESULT v18; // eax
  unsigned __int32 v19; // edi
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // eax
  unsigned int v24; // edi
  _QWORD *v25; // rax
  int InnerText; // eax
  unsigned int v27; // edi
  LPCOLESTR *v28; // rax
  int v29; // eax
  unsigned int v30; // edi
  _QWORD *v31; // rax
  int v32; // eax
  unsigned int v33; // edi
  LPCOLESTR *v34; // rax
  int v35; // eax
  unsigned int v36; // edi
  _QWORD *v37; // rax
  int v38; // eax
  unsigned int v39; // edi
  LPCOLESTR *v40; // rax
  int v41; // eax
  unsigned int v42; // edi
  _QWORD *v43; // rax
  int v44; // eax
  unsigned int v45; // edi
  LPCOLESTR *v46; // rax
  int v47; // eax
  unsigned int v48; // edi
  _QWORD *v49; // rax
  int v50; // eax
  unsigned int v51; // edi
  int v52; // eax
  unsigned int v53; // edi
  int v54; // eax
  unsigned int v55; // edi
  int v56; // eax
  unsigned int v57; // edi
  int v58; // eax
  unsigned int v59; // edi
  int v60; // [rsp+30h] [rbp-178h]
  __m128i v61; // [rsp+40h] [rbp-168h] BYREF
  __int128 v62; // [rsp+50h] [rbp-158h] BYREF
  __int128 v63; // [rsp+60h] [rbp-148h]
  __m128i v64; // [rsp+70h] [rbp-138h]
  __m128i v65; // [rsp+80h] [rbp-128h]
  __m128i v66; // [rsp+90h] [rbp-118h]
  __m128i v67; // [rsp+A0h] [rbp-108h]
  __m128i v68; // [rsp+B0h] [rbp-F8h]
  __m128i v69; // [rsp+C0h] [rbp-E8h]
  __m128i v70; // [rsp+D0h] [rbp-D8h]
  __m128i v71; // [rsp+E0h] [rbp-C8h]
  __m128i v72; // [rsp+F0h] [rbp-B8h]
  __int64 v73; // [rsp+100h] [rbp-A8h]
  LPCOLESTR lpsz[2]; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+118h] [rbp-90h]
  unsigned __int64 v76; // [rsp+120h] [rbp-88h]
  _QWORD v77[2]; // [rsp+128h] [rbp-80h] BYREF
  __int64 v78; // [rsp+138h] [rbp-70h]
  unsigned __int64 v79; // [rsp+140h] [rbp-68h]
  _BYTE pData[32]; // [rsp+148h] [rbp-60h] BYREF
  char *v81; // [rsp+168h] [rbp-40h]
  __int64 v82; // [rsp+170h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v73 = -2LL;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v60 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v78 = 0LL;
      v79 = 7LL;
      LOWORD(v77[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v77);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x103,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v77);
        return v11;
      }
      v14 = v77;
      if ( v79 >= 8 )
        v14 = (_QWORD *)v77[0];
      *(_QWORD *)&v63 = v14;
      *((_QWORD *)&v63 + 1) = v78;
      v62 = v63;
      v61 = *(__m128i *)&off_18026FE30;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v61, &v62) )
      {
        v25 = v77;
        if ( v79 >= 8 )
          v25 = (_QWORD *)v77[0];
        v64.m128i_i64[0] = (__int64)v25;
        v64.m128i_i64[1] = v78;
        v61 = v64;
        v62 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v62, &v61) )
        {
          v75 = 0LL;
          v76 = 7LL;
          LOWORD(lpsz[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, lpsz);
          v27 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x123,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v77);
            return v27;
          }
          v28 = lpsz;
          if ( v76 >= 8 )
            v28 = (LPCOLESTR *)lpsz[0];
          v65.m128i_i64[0] = (__int64)v28;
          v65.m128i_i64[1] = v75;
          v61 = v65;
          *((_DWORD *)this + 18) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v61);
          v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x127,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v77);
            return v30;
          }
          ++v6;
LABEL_61:
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          goto LABEL_75;
        }
        v31 = v77;
        if ( v79 >= 8 )
          v31 = (_QWORD *)v77[0];
        v66.m128i_i64[0] = (__int64)v31;
        v66.m128i_i64[1] = v78;
        v61 = v66;
        v62 = *(_OWORD *)&off_180270C90;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v62, &v61) )
        {
          v75 = 0LL;
          v76 = 7LL;
          LOWORD(lpsz[0]) = 0;
          v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, lpsz);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x12E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v77);
            return v33;
          }
          v34 = lpsz;
          if ( v76 >= 8 )
            v34 = (LPCOLESTR *)lpsz[0];
          v67.m128i_i64[0] = (__int64)v34;
          v67.m128i_i64[1] = v75;
          v61 = v67;
          *((_DWORD *)this + 19) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v61);
          v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v36 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x132,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)(unsigned int)v35);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v77);
            return v36;
          }
          ++v7;
          goto LABEL_61;
        }
        v37 = v77;
        if ( v79 >= 8 )
          v37 = (_QWORD *)v77[0];
        v68.m128i_i64[0] = (__int64)v37;
        v68.m128i_i64[1] = v78;
        v61 = v68;
        v62 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_keywordsJsonName;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v62, &v61) )
        {
          v75 = 0LL;
          v76 = 7LL;
          LOWORD(lpsz[0]) = 0;
          v38 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, lpsz);
          v39 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x139,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)(unsigned int)v38);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v77);
            return v39;
          }
          v40 = lpsz;
          if ( v76 >= 8 )
            v40 = (LPCOLESTR *)lpsz[0];
          v69.m128i_i64[0] = (__int64)v40;
          v69.m128i_i64[1] = v75;
          v61 = v69;
          *((_QWORD *)this + 10) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v61);
          v41 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v42 = v41;
          if ( v41 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)(unsigned int)v41);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v77);
            return v42;
          }
          v60 = ++v8;
          goto LABEL_61;
        }
        v43 = v77;
        if ( v79 >= 8 )
          v43 = (_QWORD *)v77[0];
        v70.m128i_i64[0] = (__int64)v43;
        v70.m128i_i64[1] = v78;
        v61 = v70;
        v62 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_levelJsonName;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v62, &v61) )
        {
          v75 = 0LL;
          v76 = 7LL;
          LOWORD(lpsz[0]) = 0;
          v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, lpsz);
          v45 = v44;
          if ( v44 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x144,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)(unsigned int)v44);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v77);
            return v45;
          }
          v46 = lpsz;
          if ( v76 >= 8 )
            v46 = (LPCOLESTR *)lpsz[0];
          v71.m128i_i64[0] = (__int64)v46;
          v71.m128i_i64[1] = v75;
          v61 = v71;
          *((_BYTE *)this + 88) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v61);
          v47 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v48 = v47;
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x148,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)(unsigned int)v47);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v77);
            return v48;
          }
          goto LABEL_61;
        }
        v49 = v77;
        if ( v79 >= 8 )
          v49 = (_QWORD *)v77[0];
        v72.m128i_i64[0] = (__int64)v49;
        v72.m128i_i64[1] = v78;
        v61 = v72;
        v62 = *(_OWORD *)&off_180271650;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v62, &v61) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return 2147944010LL;
        }
        v50 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v51 = v50;
        if ( v50 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x152,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v50);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return v51;
        }
        v52 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v53 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x153,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v52);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return v53;
        }
        v54 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v55 = v54;
        if ( v54 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x154,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v54);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return v55;
        }
        v56 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v57 = v56;
        if ( v56 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x155,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v56);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return v57;
        }
        v58 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v59 = v58;
        if ( v58 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x158,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v58);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return v59;
        }
      }
      else
      {
        v75 = 0LL;
        v76 = 7LL;
        LOWORD(lpsz[0]) = 0;
        v15 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, lpsz);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x108,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return v16;
        }
        v17 = (const OLECHAR *)lpsz;
        if ( v76 >= 8 )
          v17 = lpsz[0];
        v18 = CLSIDFromString(v17, (LPCLSID)((char *)this + 56));
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return v19;
        }
        if ( Microsoft::Diagnostics::SettingsManager::IsRecognizedProviderGroupId(
               xmmword_180344F40,
               (const struct _GUID *)((char *)this + 56)) )
        {
          if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
          {
            v81 = (char *)this + 56;
            v82 = 16LL;
            TlgWrite(v20, &unk_1802B9260, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x119,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x800707DELL);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return 2147944414LL;
        }
        v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v77);
          return v24;
        }
        ++v5;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        v8 = v60;
      }
LABEL_75:
      std::wstring::_Tidy_deallocate((__int64)v77);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x161,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v5 == 1 && v8 == 1 )
    {
      if ( v6 )
      {
        *((_BYTE *)this + 89) = 0;
        if ( v6 != 1 || v7 != 1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
      }
      else
      {
        *((_BYTE *)this + 89) = 1;
        if ( v7 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x173,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
      }
      Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers(this);
      (*(void (__fastcall **)(Microsoft::Diagnostics::ETWTriggerDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x185,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           v12);
  }
  return result;
}
