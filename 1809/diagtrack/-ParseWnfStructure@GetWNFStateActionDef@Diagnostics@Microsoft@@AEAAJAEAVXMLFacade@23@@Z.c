/*
 * XREFs of ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x18024165C
 * Callers:
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180240CE0 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x18005682C (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x18016EF84 (-ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseWnfStructure(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2)
{
  unsigned int Element; // ebx
  const char *v5; // r9
  int CurrentElementName; // eax
  unsigned int v7; // ebx
  __int64 result; // rax
  char *v9; // rax
  int InnerText; // eax
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  _BYTE *v18; // rdx
  int v19[4]; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+40h] [rbp-A8h]
  __int128 v22; // [rsp+50h] [rbp-98h]
  __int64 v23; // [rsp+60h] [rbp-88h]
  __int128 v24; // [rsp+70h] [rbp-78h] BYREF
  char v25[16]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v26; // [rsp+90h] [rbp-58h]
  unsigned __int64 v27; // [rsp+98h] [rbp-50h]
  _QWORD v28[2]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-38h]
  unsigned __int64 v30; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v23 = -2LL;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v26 = 0LL;
      v27 = 7LL;
      *(_WORD *)v25 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v25);
      v7 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return v7;
      }
      v9 = v25;
      if ( v27 >= 8 )
        v9 = *(char **)v25;
      *(_QWORD *)&v21 = v9;
      *((_QWORD *)&v21 + 1) = v26;
      v24 = v21;
      v20 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v24) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return 2147944010LL;
      }
      v29 = 0LL;
      v30 = 7LL;
      LOWORD(v28[0]) = 0;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v28);
      v11 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return v11;
      }
      v19[0] = 0;
      v12 = v28;
      if ( v30 >= 8 )
        v12 = (_QWORD *)v28[0];
      *(_QWORD *)&v22 = v12;
      *((_QWORD *)&v22 + 1) = v29;
      v20 = v22;
      v13 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(&v20, v19);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return v14;
      }
      v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return v16;
      }
      if ( v19[0] <= 0x19u && (v17 = 46678022, _bittest(&v17, v19[0])) || (unsigned int)(v19[0] - 300) <= 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return 2147944010LL;
      }
      v18 = (_BYTE *)*((_QWORD *)this + 15);
      if ( *((_BYTE **)this + 16) == v18 )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
          (const void **)this + 14,
          v18,
          v19);
      }
      else
      {
        *(_DWORD *)v18 = v19[0];
        *((_QWORD *)this + 15) += 4LL;
      }
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v25);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x203,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x207,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v5);
  }
  return result;
}
