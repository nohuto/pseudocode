/*
 * XREFs of ?ParseFromXml@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180239D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::ParseFromXml(
        Microsoft::Diagnostics::DelayActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r14d
  unsigned int Element; // esi
  int CurrentElementName; // eax
  unsigned int v8; // esi
  const char *v9; // r9
  __int64 result; // rax
  char *v11; // rax
  int v12; // eax
  unsigned int v13; // esi
  _QWORD *v14; // rax
  int v15; // eax
  unsigned int v16; // esi
  char *v17; // rax
  int v18; // eax
  unsigned int v19; // esi
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int v22; // esi
  char *v23; // rax
  int InnerText; // eax
  unsigned int v25; // esi
  _QWORD *v26; // rax
  int v27; // eax
  unsigned int v28; // esi
  int v29; // eax
  unsigned int v30; // ebx
  int v31[4]; // [rsp+20h] [rbp-108h] BYREF
  __int128 v32; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v33; // [rsp+50h] [rbp-D8h]
  int v34[4]; // [rsp+60h] [rbp-C8h]
  int v35[4]; // [rsp+70h] [rbp-B8h]
  int v36[4]; // [rsp+80h] [rbp-A8h]
  int v37[4]; // [rsp+90h] [rbp-98h]
  int v38[4]; // [rsp+A0h] [rbp-88h]
  __int64 v39; // [rsp+B0h] [rbp-78h]
  _QWORD v40[2]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-60h]
  unsigned __int64 v42; // [rsp+D0h] [rbp-58h]
  char v43[16]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v44; // [rsp+E8h] [rbp-40h]
  unsigned __int64 v45; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v39 = -2LL;
  v5 = 0;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v29);
        return v30;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v44 = 0LL;
        v45 = 7LL;
        *(_WORD *)v43 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v43);
        v8 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v43);
          return v8;
        }
        v11 = v43;
        if ( v45 >= 8 )
          v11 = *(char **)v43;
        *(_QWORD *)&v33 = v11;
        *((_QWORD *)&v33 + 1) = v44;
        v32 = v33;
        *(_OWORD *)v31 = *(_OWORD *)off_180271EB0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v31, &v32) )
        {
          v17 = v43;
          if ( v45 >= 8 )
            v17 = *(char **)v43;
          *(_QWORD *)v35 = v17;
          *(_QWORD *)&v35[2] = v44;
          *(_OWORD *)v31 = *(_OWORD *)v35;
          v32 = *(_OWORD *)&off_180271EC0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v32, v31) )
          {
            v23 = v43;
            if ( v45 >= 8 )
              v23 = *(char **)v43;
            *(_QWORD *)v37 = v23;
            *(_QWORD *)&v37[2] = v44;
            *(_OWORD *)v31 = *(_OWORD *)v37;
            v32 = *(_OWORD *)&off_180271EA0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v32, v31) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x103,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return 2147944010LL;
            }
            v41 = 0LL;
            v42 = 7LL;
            LOWORD(v40[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
            v25 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v40);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return v25;
            }
            v26 = v40;
            if ( v42 >= 8 )
              v26 = (_QWORD *)v40[0];
            *(_QWORD *)v38 = v26;
            *(_QWORD *)&v38[2] = v41;
            *(_OWORD *)v31 = *(_OWORD *)v38;
            *((_QWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>((__m128i *)v31);
            *((_BYTE *)this + 129) = 1;
            v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate((__int64)v40);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return v28;
            }
          }
          else
          {
            v41 = 0LL;
            v42 = 7LL;
            LOWORD(v40[0]) = 0;
            v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xEF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v18);
              std::wstring::_Tidy_deallocate((__int64)v40);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return v19;
            }
            v20 = v40;
            if ( v42 >= 8 )
              v20 = (_QWORD *)v40[0];
            *(_QWORD *)v36 = v20;
            *(_QWORD *)&v36[2] = v41;
            *(_OWORD *)v31 = *(_OWORD *)v36;
            *((_QWORD *)this + 14) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>((__m128i *)v31);
            *((_BYTE *)this + 128) = 1;
            v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v22 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v21);
              std::wstring::_Tidy_deallocate((__int64)v40);
              std::wstring::_Tidy_deallocate((__int64)v43);
              return v22;
            }
          }
        }
        else
        {
          v41 = 0LL;
          v42 = 7LL;
          LOWORD(v40[0]) = 0;
          v12 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
          v13 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
              (const char *)(unsigned int)v12);
            std::wstring::_Tidy_deallocate((__int64)v40);
            std::wstring::_Tidy_deallocate((__int64)v43);
            return v13;
          }
          v14 = v40;
          if ( v42 >= 8 )
            v14 = (_QWORD *)v40[0];
          *(_QWORD *)v34 = v14;
          *(_QWORD *)&v34[2] = v41;
          *(_OWORD *)v31 = *(_OWORD *)v34;
          *((_QWORD *)this + 13) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>((__m128i *)v31);
          v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
              (const char *)(unsigned int)v15);
            std::wstring::_Tidy_deallocate((__int64)v40);
            std::wstring::_Tidy_deallocate((__int64)v43);
            return v16;
          }
          ++v5;
        }
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v43);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x107,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v5 == 1 )
      {
        if ( *((_BYTE *)this + 128) && *((_QWORD *)this + 14) > *((_QWORD *)this + 13) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x117,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
        else
        {
          (*(void (__fastcall **)(Microsoft::Diagnostics::DelayActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
          return 0LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                           v9);
  }
  return result;
}
