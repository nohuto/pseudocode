/*
 * XREFs of ?ParseFromXml@TimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801C7BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180074E6C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TimeTriggerDef::ParseFromXml(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r15d
  unsigned int v6; // r14d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  _QWORD *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  _QWORD *v15; // rax
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  _QWORD *v19; // rax
  int InnerText; // eax
  unsigned int v21; // ebx
  _QWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  __m128i v25; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v26; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v27; // [rsp+50h] [rbp-B8h]
  __m128i v28; // [rsp+60h] [rbp-A8h]
  __m128i v29; // [rsp+70h] [rbp-98h]
  __m128i v30; // [rsp+80h] [rbp-88h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  _QWORD v32[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v34; // [rsp+B0h] [rbp-58h]
  _QWORD v35[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v37; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v31 = -2LL;
  v5 = 0;
  v6 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v36 = 0LL;
      v37 = 7LL;
      LOWORD(v35[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v35);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v35);
        return v9;
      }
      v12 = v35;
      if ( v37 >= 8 )
        v12 = (_QWORD *)v35[0];
      *(_QWORD *)&v27 = v12;
      *((_QWORD *)&v27 + 1) = v36;
      v26 = v27;
      v25 = *(__m128i *)&off_1802716D0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v25, &v26) )
      {
        v19 = v35;
        if ( v37 >= 8 )
          v19 = (_QWORD *)v35[0];
        v29.m128i_i64[0] = (__int64)v19;
        v29.m128i_i64[1] = v36;
        v25 = v29;
        v26 = *(_OWORD *)&off_1802716E0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v26, &v25) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v35);
          return 2147944010LL;
        }
        v33 = 0LL;
        v34 = 7LL;
        LOWORD(v32[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v32);
        v21 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v35);
          return v21;
        }
        v22 = v32;
        if ( v34 >= 8 )
          v22 = (_QWORD *)v32[0];
        v30.m128i_i64[0] = (__int64)v22;
        v30.m128i_i64[1] = v33;
        v25 = v30;
        *((_BYTE *)this + 56) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v25);
        v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v35);
          return v24;
        }
        ++v6;
      }
      else
      {
        v33 = 0LL;
        v34 = 7LL;
        LOWORD(v32[0]) = 0;
        v13 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v32);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v35);
          return v14;
        }
        v15 = v32;
        if ( v34 >= 8 )
          v15 = (_QWORD *)v32[0];
        v28.m128i_i64[0] = (__int64)v15;
        v28.m128i_i64[1] = v33;
        v25 = v28;
        v16 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v25);
        *((_QWORD *)this + 9) = v16;
        if ( (unsigned __int64)v16 - 1000 > 0xDB7B8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)0x87C51032LL);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v35);
          return 2277838898LL;
        }
        v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v35);
          return v18;
        }
        ++v5;
      }
      std::wstring::_Tidy_deallocate((__int64)v32);
      std::wstring::_Tidy_deallocate((__int64)v35);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v5 == 1 && v6 <= 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xED,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
                           v10);
  }
  return result;
}
