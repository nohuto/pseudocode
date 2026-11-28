/*
 * XREFs of ?ParseFromXml@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18022DA60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B9AC8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::ParseFromXml(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r12d
  int v6; // r15d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  char *v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  char *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  int v20; // eax
  unsigned int v21; // edi
  char *v22; // rax
  int InnerText; // eax
  unsigned int v24; // edi
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // ebx
  __m128i v30; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v31; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v32; // [rsp+50h] [rbp-B8h]
  __m128i v33; // [rsp+60h] [rbp-A8h]
  __m128i v34; // [rsp+70h] [rbp-98h]
  __m128i v35; // [rsp+80h] [rbp-88h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  char v37[16]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v39; // [rsp+B0h] [rbp-58h]
  _QWORD v40[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v42; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v36 = -2LL;
  v5 = 0;
  v6 = 0;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x130,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
          (const char *)(unsigned int)v28);
        return v29;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v38 = 0LL;
        v39 = 7LL;
        *(_WORD *)v37 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v37);
        v9 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v37);
          return v9;
        }
        v12 = v37;
        if ( v39 >= 8 )
          v12 = *(char **)v37;
        *(_QWORD *)&v32 = v12;
        *((_QWORD *)&v32 + 1) = v38;
        v31 = v32;
        v30 = *(__m128i *)&off_180271D20;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v31) )
        {
          v17 = v37;
          if ( v39 >= 8 )
            v17 = *(char **)v37;
          v33.m128i_i64[0] = (__int64)v17;
          v33.m128i_i64[1] = v38;
          v30 = v33;
          v31 = *(_OWORD *)&off_180271D10;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v31, &v30) )
          {
            v22 = v37;
            if ( v39 >= 8 )
              v22 = *(char **)v37;
            v34.m128i_i64[0] = (__int64)v22;
            v34.m128i_i64[1] = v38;
            v30 = v34;
            v31 = *(_OWORD *)&off_180271D00;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v31, &v30) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x128,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return 2147944010LL;
            }
            v41 = 0LL;
            v42 = 7LL;
            LOWORD(v40[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
            v24 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x121,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v40);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v24;
            }
            v25 = v40;
            if ( v42 >= 8 )
              v25 = (_QWORD *)v40[0];
            v35.m128i_i64[0] = (__int64)v25;
            v35.m128i_i64[1] = v41;
            v30 = v35;
            *((_QWORD *)this + 17) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v30);
            v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x123,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy_deallocate((__int64)v40);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v27;
            }
            std::wstring::_Tidy_deallocate((__int64)v40);
          }
          else
          {
            v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 18);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x119,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v18);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v19;
            }
            v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v21 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x11A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v20);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v21;
            }
            ++v6;
          }
        }
        else
        {
          v13 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v14 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x111,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)(unsigned int)v13);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v14;
          }
          Microsoft::Diagnostics::Utils::String::ToLowercase((_QWORD *)this + 13);
          v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x113,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)(unsigned int)v15);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v16;
          }
          ++v5;
        }
        std::wstring::_Tidy_deallocate((__int64)v37);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v5 == 1 && v6 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::RunExeWithArgsActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                           v10);
  }
  return result;
}
