/*
 * XREFs of ?ParseFromXml@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024EED0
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
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E6FCC (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180140468 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18014EED4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x180244D94 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // esi
  unsigned int Element; // eax
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  char *v15; // rax
  int InnerText; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 *v20; // rax
  __int64 v21; // rdi
  volatile signed __int32 *v22; // rbx
  _QWORD *v23; // rax
  int v24; // eax
  unsigned int v25; // esi
  __int64 v26; // [rsp+28h] [rbp-120h] BYREF
  std::_Ref_count_base *v27; // [rsp+30h] [rbp-118h]
  __int128 v28; // [rsp+40h] [rbp-108h]
  __int128 v29; // [rsp+50h] [rbp-F8h]
  __int64 v30; // [rsp+60h] [rbp-E8h]
  __int128 v31; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v32; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+90h] [rbp-B8h] BYREF
  std::_Ref_count_base *v34; // [rsp+98h] [rbp-B0h]
  __int128 v35; // [rsp+A0h] [rbp-A8h] BYREF
  _QWORD v36[2]; // [rsp+B0h] [rbp-98h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-88h]
  char v38[16]; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-68h]
  unsigned __int64 v40; // [rsp+E8h] [rbp-60h]
  _BYTE v41[16]; // [rsp+F0h] [rbp-58h] BYREF
  __m128i v42; // [rsp+100h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v30 = -2LL;
  v6 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v36[0]) = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      v39 = 0LL;
      v40 = 7LL;
      *(_WORD *)v38 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v38);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v36);
        return v12;
      }
      v15 = v38;
      if ( v40 >= 8 )
        v15 = *(char **)v38;
      *(_QWORD *)&v28 = v15;
      *((_QWORD *)&v28 + 1) = v39;
      v31 = v28;
      v32 = *(_OWORD *)&off_18026FE90;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v32, &v31) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v36);
        return 2147944010LL;
      }
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v36);
      v17 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v36);
        return v17;
      }
      v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v36);
        return v19;
      }
      ++v6;
      std::wstring::_Tidy_deallocate((__int64)v38);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 )
      {
        v20 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v33, 0, v8, v9);
        v21 = *v20;
        v22 = (volatile signed __int32 *)v20[1];
        if ( v22 )
        {
          _InterlockedIncrement(v22 + 2);
          v22 = (volatile signed __int32 *)v20[1];
        }
        v26 = v21;
        v27 = (std::_Ref_count_base *)v22;
        if ( v34 )
          std::_Ref_count_base::_Decref(v34);
        v42 = _mm_load_si128((const __m128i *)&_xmm);
        v41[0] = 0;
        v23 = v36;
        if ( si128.m128i_i64[1] >= 8uLL )
          v23 = (_QWORD *)v36[0];
        *(_QWORD *)&v29 = v23;
        *((_QWORD *)&v29 + 1) = si128.m128i_i64[0];
        v35 = v29;
        v24 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v35, (__int64)v41);
        v25 = v24;
        if ( v24 >= 0 )
        {
          Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v21, (__int64)v41);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 16LL))(v21, 0LL);
          *((_QWORD *)this + 13) = (**(__int64 (__fastcall ***)(__int64))v21)(v21);
          std::string::_Tidy_deallocate((__int64)v41);
          std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
            (__int64)a3 + 264,
            &v26);
          (*(void (__fastcall **)(Microsoft::Diagnostics::GetShutdownTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
            this,
            0LL);
          if ( v27 )
            std::_Ref_count_base::_Decref(v27);
          std::wstring::_Tidy_deallocate((__int64)v36);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
            (const char *)(unsigned int)v24);
          std::string::_Tidy_deallocate((__int64)v41);
          if ( v22 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v22);
          std::wstring::_Tidy_deallocate((__int64)v36);
          result = v25;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v36);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v36);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
                           v13);
  }
  return result;
}
