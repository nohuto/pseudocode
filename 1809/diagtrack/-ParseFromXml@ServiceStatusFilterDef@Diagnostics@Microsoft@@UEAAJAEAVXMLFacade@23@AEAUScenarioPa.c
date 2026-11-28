/*
 * XREFs of ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016BC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ParseFromXml(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r14d
  int v6; // r12d
  int v7; // r15d
  unsigned int Element; // edi
  _QWORD *v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  int v14; // eax
  unsigned int v15; // edi
  _QWORD *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  _QWORD *v22; // rax
  int InnerText; // eax
  unsigned int v24; // edi
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // edi
  int v28[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v29; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+50h] [rbp-C8h]
  int v31[4]; // [rsp+60h] [rbp-B8h]
  int v32[4]; // [rsp+70h] [rbp-A8h]
  int v33[4]; // [rsp+80h] [rbp-98h]
  int v34[4]; // [rsp+90h] [rbp-88h]
  __int64 v35; // [rsp+A0h] [rbp-78h]
  _QWORD v36[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-60h]
  unsigned __int64 v38; // [rsp+C0h] [rbp-58h]
  _QWORD v39[2]; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-40h]
  unsigned __int64 v41; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v35 = -2LL;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v37 = 0LL;
      v38 = 7LL;
      LOWORD(v36[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v36);
      v9 = v36;
      if ( v38 >= 8 )
        v9 = (_QWORD *)v36[0];
      *(_QWORD *)&v30 = v9;
      *((_QWORD *)&v30 + 1) = v37;
      v29 = v30;
      *(_OWORD *)v28 = *(_OWORD *)off_180270960;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v28, &v29) )
      {
        v16 = v36;
        if ( v38 >= 8 )
          v16 = (_QWORD *)v36[0];
        *(_QWORD *)v31 = v16;
        *(_QWORD *)&v31[2] = v37;
        *(_OWORD *)v28 = *(_OWORD *)v31;
        v29 = *(_OWORD *)&off_180270970;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29, v28) )
        {
          v22 = v36;
          if ( v38 >= 8 )
            v22 = (_QWORD *)v36[0];
          *(_QWORD *)v33 = v22;
          *(_QWORD *)&v33[2] = v37;
          *(_OWORD *)v28 = *(_OWORD *)v33;
          v29 = *(_OWORD *)&off_180270950;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29, v28) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x122,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return 2147944010LL;
          }
          v40 = 0LL;
          v41 = 7LL;
          LOWORD(v39[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v39);
          v24 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x118,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v39);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v24;
          }
          v25 = v39;
          if ( v41 >= 8 )
            v25 = (_QWORD *)v39[0];
          *(_QWORD *)v34 = v25;
          *(_QWORD *)&v34[2] = v40;
          *(_OWORD *)v28 = *(_OWORD *)v34;
          *((_BYTE *)this + 89) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__m128i *)v28) > 0;
          v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)v39);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v27;
          }
          ++v7;
        }
        else
        {
          v40 = 0LL;
          v41 = 7LL;
          LOWORD(v39[0]) = 0;
          v17 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v39);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy_deallocate((__int64)v39);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v18;
          }
          v19 = v39;
          if ( v41 >= 8 )
            v19 = (_QWORD *)v39[0];
          *(_QWORD *)v32 = v19;
          *(_QWORD *)&v32[2] = v40;
          *(_OWORD *)v28 = *(_OWORD *)v32;
          *((_BYTE *)this + 88) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__m128i *)v28) > 0;
          v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x111,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate((__int64)v39);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v21;
          }
          ++v6;
        }
        std::wstring::_Tidy_deallocate((__int64)v39);
      }
      else
      {
        v10 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 56);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x106,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v10);
          std::wstring::_Tidy_deallocate((__int64)v36);
          return v11;
        }
        v14 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x107,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v14);
          std::wstring::_Tidy_deallocate((__int64)v36);
          return v15;
        }
        ++v5;
      }
      std::wstring::_Tidy_deallocate((__int64)v36);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v5 == 1 && v6 == 1 && v7 == 1 )
      {
        if ( !*((_BYTE *)this + 88) && *((_BYTE *)this + 89) )
          *((_BYTE *)this + 89) = 0;
        (*(void (__fastcall **)(Microsoft::Diagnostics::ServiceStatusFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
                           v12);
  }
  return result;
}
