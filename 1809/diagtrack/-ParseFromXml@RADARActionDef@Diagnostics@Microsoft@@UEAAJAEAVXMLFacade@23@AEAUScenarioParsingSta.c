/*
 * XREFs of ?ParseFromXml@RADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180242A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::RADARActionDef::ParseFromXml(
        Microsoft::Diagnostics::RADARActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r14d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v8; // edi
  const char *v9; // r9
  __int64 result; // rax
  char *v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // edi
  char *v18; // rax
  int InnerText; // eax
  unsigned int v20; // edi
  _QWORD *v21; // rax
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // ebx
  __m128i v26; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v27; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v28; // [rsp+50h] [rbp-A8h]
  __m128i v29; // [rsp+60h] [rbp-98h]
  __m128i v30; // [rsp+70h] [rbp-88h]
  __int64 v31; // [rsp+80h] [rbp-78h]
  char v32[16]; // [rsp+88h] [rbp-70h] BYREF
  __int64 v33; // [rsp+98h] [rbp-60h]
  unsigned __int64 v34; // [rsp+A0h] [rbp-58h]
  _QWORD v35[2]; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-40h]
  unsigned __int64 v37; // [rsp+C0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v31 = -2LL;
  v5 = 0;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
          (const char *)(unsigned int)v24);
        return v25;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v33 = 0LL;
        v34 = 7LL;
        *(_WORD *)v32 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v32);
        v8 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x97,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v32);
          return v8;
        }
        v11 = v32;
        if ( v34 >= 8 )
          v11 = *(char **)v32;
        *(_QWORD *)&v28 = v11;
        *((_QWORD *)&v28 + 1) = v33;
        v27 = v28;
        v26 = *(__m128i *)off_180271DB0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v26, &v27) )
        {
          v18 = v32;
          if ( v34 >= 8 )
            v18 = *(char **)v32;
          v29.m128i_i64[0] = (__int64)v18;
          v29.m128i_i64[1] = v33;
          v26 = v29;
          v27 = *(_OWORD *)&off_180272000;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, &v26) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v32);
            return 2147944010LL;
          }
          v36 = 0LL;
          v37 = 7LL;
          LOWORD(v35[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v35);
          v20 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v35);
            std::wstring::_Tidy_deallocate((__int64)v32);
            return v20;
          }
          v21 = v35;
          if ( v37 >= 8 )
            v21 = (_QWORD *)v35[0];
          v30.m128i_i64[0] = (__int64)v21;
          v30.m128i_i64[1] = v36;
          v26 = v30;
          *((_QWORD *)this + 17) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v26);
          *((_BYTE *)this + 144) = 1;
          v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)v35);
            std::wstring::_Tidy_deallocate((__int64)v32);
            return v23;
          }
          std::wstring::_Tidy_deallocate((__int64)v35);
        }
        else
        {
          v12 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v15 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v12);
            std::wstring::_Tidy_deallocate((__int64)v32);
            return v15;
          }
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, v13, v14);
          v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v16);
            std::wstring::_Tidy_deallocate((__int64)v32);
            return v17;
          }
          ++v5;
        }
        std::wstring::_Tidy_deallocate((__int64)v32);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v5 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::RADARActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
        return 0LL;
      }
    }
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               189LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
               (const char *)0x64A);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
                           v9);
  }
  return result;
}
