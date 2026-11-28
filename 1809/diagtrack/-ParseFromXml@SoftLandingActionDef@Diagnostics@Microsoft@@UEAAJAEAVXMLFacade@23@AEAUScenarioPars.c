/*
 * XREFs of ?ParseFromXml@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180250360
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800AD754 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::ParseFromXml(
        Microsoft::Diagnostics::SoftLandingActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  char v5; // si
  char v6; // r15
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  char *v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // esi
  char *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  char *v21; // rax
  int InnerText; // eax
  unsigned int v23; // ebx
  _QWORD *v24; // rax
  int v25; // eax
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  __m128i v30; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v31; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v32; // [rsp+50h] [rbp-C8h]
  __m128i v33; // [rsp+60h] [rbp-B8h]
  __m128i v34; // [rsp+70h] [rbp-A8h]
  __m128i v35; // [rsp+80h] [rbp-98h]
  __int64 v36; // [rsp+90h] [rbp-88h]
  char v37[16]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v39; // [rsp+B0h] [rbp-68h]
  _QWORD v40[2]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-50h]
  unsigned __int64 v42; // [rsp+D0h] [rbp-48h]
  CLSID v43; // [rsp+D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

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
          (void *)0xC3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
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
            (void *)0x90,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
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
        v30 = *(__m128i *)&off_180272150;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v31) )
        {
          v21 = v37;
          if ( v39 >= 8 )
            v21 = *(char **)v37;
          v34.m128i_i64[0] = (__int64)v21;
          v34.m128i_i64[1] = v38;
          v30 = v34;
          v31 = *(_OWORD *)&off_180272130;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v31, &v30) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return 2147944010LL;
          }
          v41 = 0LL;
          v42 = 7LL;
          LOWORD(v40[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
          v23 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v40);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v23;
          }
          v24 = v40;
          if ( v42 >= 8 )
            v24 = (_QWORD *)v40[0];
          v35.m128i_i64[0] = (__int64)v24;
          v35.m128i_i64[1] = v41;
          v30 = v35;
          v25 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v30);
          if ( (unsigned int)(v25 - 1) > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v40);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return 2147944010LL;
          }
          *((_DWORD *)this + 34) = v25;
          v6 = 1;
          v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)v40);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v27;
          }
          std::wstring::_Tidy_deallocate((__int64)v40);
        }
        else
        {
          v13 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v16 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x94,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v13);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v16;
          }
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, v14, v15);
          v17 = (char *)this + 104;
          if ( *((_QWORD *)this + 16) >= 8uLL )
            v17 = (char *)*((_QWORD *)this + 13);
          v18 = *((_QWORD *)this + 15);
          v33.m128i_i64[0] = (__int64)v17;
          v33.m128i_i64[1] = v18;
          v30 = v33;
          if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)v30.m128i_i8, &v43, 0) < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return 2147944010LL;
          }
          v5 = 1;
          v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v20;
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v37);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v5 && v6 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::SoftLandingActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
                           v10);
  }
  return result;
}
