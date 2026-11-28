/*
 * XREFs of ?ParseFromXml@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18023EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B9AC8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r15d
  int v6; // r12d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  char *v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  char *v19; // rax
  int InnerText; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  char *v26; // rax
  int v27; // eax
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v30; // ebx
  __int128 v31; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-98h] BYREF
  __int128 v33; // [rsp+50h] [rbp-88h]
  __int128 v34; // [rsp+60h] [rbp-78h]
  __int128 v35; // [rsp+70h] [rbp-68h]
  __int64 v36; // [rsp+80h] [rbp-58h]
  char v37[16]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v38; // [rsp+98h] [rbp-40h]
  unsigned __int64 v39; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v36 = -2LL;
  v5 = 0;
  v6 = 0;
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
          (void *)0x10F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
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
        v38 = 0LL;
        v39 = 7LL;
        *(_WORD *)v37 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v37);
        v9 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v37);
          return v9;
        }
        v12 = v37;
        if ( v39 >= 8 )
          v12 = *(char **)v37;
        *(_QWORD *)&v33 = v12;
        *((_QWORD *)&v33 + 1) = v38;
        v31 = v33;
        v32 = *(_OWORD *)off_180271DB0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v32, &v31) )
        {
          v19 = v37;
          if ( v39 >= 8 )
            v19 = *(char **)v37;
          *(_QWORD *)&v34 = v19;
          *((_QWORD *)&v34 + 1) = v38;
          v32 = v34;
          v31 = *(_OWORD *)&off_180271F30;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v31, &v32) )
          {
            v26 = v37;
            if ( v39 >= 8 )
              v26 = *(char **)v37;
            *(_QWORD *)&v35 = v26;
            *((_QWORD *)&v35 + 1) = v38;
            v32 = v35;
            v31 = *(_OWORD *)&off_180271F10;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v31, &v32) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x107,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return 2147944010LL;
            }
            v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x102,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v28;
            }
          }
          else
          {
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 17);
            v23 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF5,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v23;
            }
            Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 17, v21, v22);
            Microsoft::Diagnostics::Utils::String::ToLowercase((_QWORD *)this + 17);
            v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v25;
            }
            ++v6;
          }
        }
        else
        {
          v13 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v16 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)v13);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v16;
          }
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, v14, v15);
          v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v18;
          }
          ++v5;
        }
        std::wstring::_Tidy_deallocate((__int64)v37);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v6 || v5 )
        goto LABEL_38;
    }
    *((_BYTE *)this + 169) = 1;
LABEL_38:
    if ( (unsigned int)(v6 + v5) <= 1 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::GetMemoryInfoActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x121,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                           v10);
  }
  return result;
}
