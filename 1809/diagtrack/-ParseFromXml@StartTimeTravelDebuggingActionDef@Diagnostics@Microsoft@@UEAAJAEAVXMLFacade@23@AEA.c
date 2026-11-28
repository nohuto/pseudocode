/*
 * XREFs of ?ParseFromXml@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802349D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18014EED4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::ParseFromXml(
        Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r15d
  int CurrentElementName; // eax
  unsigned int v7; // edi
  const char *v8; // r9
  __int64 result; // rax
  char *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  char *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  char *v23; // rax
  int InnerText; // eax
  unsigned int v25; // edi
  _QWORD *v26; // rax
  int v27; // eax
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v30; // ebx
  int v31[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v33; // [rsp+50h] [rbp-C8h]
  int v34[4]; // [rsp+60h] [rbp-B8h]
  int v35[4]; // [rsp+70h] [rbp-A8h]
  int v36[4]; // [rsp+80h] [rbp-98h]
  int v37[4]; // [rsp+90h] [rbp-88h]
  __int64 v38; // [rsp+A0h] [rbp-78h]
  char v39[16]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-60h]
  unsigned __int64 v41; // [rsp+C0h] [rbp-58h]
  _QWORD v42[2]; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-40h]
  unsigned __int64 v44; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v38 = -2LL;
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
          (void *)0x183,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
          (const char *)(unsigned int)v29);
        return v30;
      }
    }
    else
    {
      while ( !(unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) )
      {
        v40 = 0LL;
        v41 = 7LL;
        *(_WORD *)v39 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v39);
        v7 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v39);
          return v7;
        }
        v10 = v39;
        if ( v41 >= 8 )
          v10 = *(char **)v39;
        *(_QWORD *)&v33 = v10;
        *((_QWORD *)&v33 + 1) = v40;
        v32 = v33;
        *(_OWORD *)v31 = *(_OWORD *)off_180271DB0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v31, &v32) )
        {
          v17 = v39;
          if ( v41 >= 8 )
            v17 = *(char **)v39;
          *(_QWORD *)v34 = v17;
          *(_QWORD *)&v34[2] = v40;
          *(_OWORD *)v31 = *(_OWORD *)v34;
          v32 = *(_OWORD *)&off_180271D90;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v32, v31) )
          {
            v23 = v39;
            if ( v41 >= 8 )
              v23 = *(char **)v39;
            *(_QWORD *)v36 = v23;
            *(_QWORD *)&v36[2] = v40;
            *(_OWORD *)v31 = *(_OWORD *)v36;
            v32 = *(_OWORD *)&off_180271DA0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v32, v31) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x17D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return 2147944010LL;
            }
            v43 = 0LL;
            v44 = 7LL;
            LOWORD(v42[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v42);
            v25 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x174,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v42);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return v25;
            }
            v26 = v42;
            if ( v44 >= 8 )
              v26 = (_QWORD *)v42[0];
            *(_QWORD *)v37 = v26;
            *(_QWORD *)&v37[2] = v43;
            *(_OWORD *)v31 = *(_OWORD *)v37;
            Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v31, (__int64)this + 144);
            v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x178,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate((__int64)v42);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return v28;
            }
          }
          else
          {
            v43 = 0LL;
            v44 = 7LL;
            LOWORD(v42[0]) = 0;
            v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v42);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
                (const char *)(unsigned int)v18);
              std::wstring::_Tidy_deallocate((__int64)v42);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return v19;
            }
            v20 = v42;
            if ( v44 >= 8 )
              v20 = (_QWORD *)v42[0];
            *(_QWORD *)v35 = v20;
            *(_QWORD *)&v35[2] = v43;
            *(_OWORD *)v31 = *(_OWORD *)v35;
            *((_DWORD *)this + 34) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__m128i *)v31);
            v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v22 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
                (const char *)(unsigned int)v21);
              std::wstring::_Tidy_deallocate((__int64)v42);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return v22;
            }
          }
          std::wstring::_Tidy_deallocate((__int64)v42);
        }
        else
        {
          v11 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v14 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x161,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
              (const char *)(unsigned int)v11);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return v14;
          }
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, v12, v13);
          v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x164,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
              (const char *)(unsigned int)v15);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return v16;
          }
          ++v5;
        }
        std::wstring::_Tidy_deallocate((__int64)v39);
      }
      if ( v5 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        return 0LL;
      }
    }
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               393LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
               (const char *)0x64A);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
                           v8);
  }
  return result;
}
