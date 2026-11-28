/*
 * XREFs of ?ParseFromXml@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180248EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800AD754 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E6FCC (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180140468 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18014EED4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x180244D94 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // r14d
  int v7; // esi
  unsigned int Element; // eax
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // ebx
  int CurrentElementName; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  char *v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  char *v21; // rax
  int InnerText; // eax
  unsigned int v23; // ebx
  _QWORD *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  __int64 *v29; // rax
  __int64 v30; // rdi
  volatile signed __int32 *v31; // rbx
  _QWORD *v32; // rax
  int v33; // eax
  unsigned int v34; // esi
  __int64 v35; // [rsp+28h] [rbp-1A0h] BYREF
  std::_Ref_count_base *v36; // [rsp+30h] [rbp-198h]
  __int128 v37; // [rsp+40h] [rbp-188h]
  __int128 v38; // [rsp+50h] [rbp-178h]
  __int128 v39; // [rsp+60h] [rbp-168h]
  __int128 v40; // [rsp+70h] [rbp-158h]
  __int64 v41; // [rsp+80h] [rbp-148h]
  __int128 v42; // [rsp+90h] [rbp-138h] BYREF
  __int128 v43; // [rsp+A0h] [rbp-128h] BYREF
  __int128 v44; // [rsp+B0h] [rbp-118h] BYREF
  __int128 v45; // [rsp+C0h] [rbp-108h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-E8h] BYREF
  std::_Ref_count_base *v48; // [rsp+E8h] [rbp-E0h]
  __int128 v49; // [rsp+F0h] [rbp-D8h] BYREF
  char v50[16]; // [rsp+100h] [rbp-C8h] BYREF
  __int64 v51; // [rsp+110h] [rbp-B8h]
  unsigned __int64 v52; // [rsp+118h] [rbp-B0h]
  _QWORD v53[2]; // [rsp+120h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+130h] [rbp-98h]
  _QWORD v55[2]; // [rsp+140h] [rbp-88h] BYREF
  __int64 v56; // [rsp+150h] [rbp-78h]
  unsigned __int64 v57; // [rsp+158h] [rbp-70h]
  _BYTE v58[16]; // [rsp+160h] [rbp-68h] BYREF
  __m128i v59; // [rsp+170h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v41 = -2LL;
  v6 = 0;
  v7 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v53[0]) = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v11 = Element;
      if ( Element )
        break;
      v51 = 0LL;
      v52 = 7LL;
      *(_WORD *)v50 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v50);
      v13 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v50);
        std::wstring::_Tidy_deallocate((__int64)v53);
        return v13;
      }
      v16 = v50;
      if ( v52 >= 8 )
        v16 = *(char **)v50;
      *(_QWORD *)&v37 = v16;
      *((_QWORD *)&v37 + 1) = v51;
      v42 = v37;
      v43 = *(_OWORD *)&off_18026FE90;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v43, &v42) )
      {
        v21 = v50;
        if ( v52 >= 8 )
          v21 = *(char **)v50;
        *(_QWORD *)&v38 = v21;
        *((_QWORD *)&v38 + 1) = v51;
        v44 = v38;
        v45 = *(_OWORD *)&off_1802720B0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v45, &v44) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v53);
          return 2147944010LL;
        }
        v56 = 0LL;
        v57 = 7LL;
        LOWORD(v55[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v55);
        v23 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v53);
          return v23;
        }
        v24 = v55;
        if ( v57 >= 8 )
          v24 = (_QWORD *)v55[0];
        *(_QWORD *)&v39 = v24;
        *((_QWORD *)&v39 + 1) = v56;
        v46 = v39;
        v25 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v46, (CLSID *)((char *)this + 104), 0);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v53);
          return v26;
        }
        v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v53);
          return v28;
        }
        ++v6;
        std::wstring::_Tidy_deallocate((__int64)v55);
      }
      else
      {
        v17 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v53);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v53);
          return v18;
        }
        v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v53);
          return v20;
        }
        ++v7;
      }
      std::wstring::_Tidy_deallocate((__int64)v50);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 && v7 == 1 )
      {
        v29 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v47, 0, v9, v10);
        v30 = *v29;
        v31 = (volatile signed __int32 *)v29[1];
        if ( v31 )
        {
          _InterlockedIncrement(v31 + 2);
          v31 = (volatile signed __int32 *)v29[1];
        }
        v35 = v30;
        v36 = (std::_Ref_count_base *)v31;
        if ( v48 )
          std::_Ref_count_base::_Decref(v48);
        v59 = _mm_load_si128((const __m128i *)&_xmm);
        v58[0] = 0;
        v32 = v53;
        if ( si128.m128i_i64[1] >= 8uLL )
          v32 = (_QWORD *)v53[0];
        *(_QWORD *)&v40 = v32;
        *((_QWORD *)&v40 + 1) = si128.m128i_i64[0];
        v49 = v40;
        v33 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v49, (__int64)v58);
        v34 = v33;
        if ( v33 >= 0 )
        {
          Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v30, (__int64)v58);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 16LL))(v30, 0LL);
          *((_QWORD *)this + 15) = (**(__int64 (__fastcall ***)(__int64))v30)(v30);
          std::string::_Tidy_deallocate((__int64)v58);
          std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
            (__int64)a3 + 264,
            &v35);
          (*(void (__fastcall **)(Microsoft::Diagnostics::StopTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
            this,
            0LL);
          if ( v36 )
            std::_Ref_count_base::_Decref(v36);
          std::wstring::_Tidy_deallocate((__int64)v53);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v33);
          std::string::_Tidy_deallocate((__int64)v58);
          if ( v31 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v31);
          std::wstring::_Tidy_deallocate((__int64)v53);
          result = v34;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v53);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v53);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
                           v14);
  }
  return result;
}
