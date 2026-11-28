/*
 * XREFs of ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802628A8
 * Callers:
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180261E80 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1800C9C08 (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180175518 (-ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseWnfStructure(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  char *v11; // rax
  int InnerText; // eax
  unsigned int v13; // ebx
  _QWORD *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  _BYTE *v20; // rdx
  int v21; // eax
  unsigned int v22; // ebx
  int v23[4]; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+40h] [rbp-A8h]
  __int128 v26; // [rsp+50h] [rbp-98h]
  __int64 v27; // [rsp+60h] [rbp-88h]
  __int128 v28; // [rsp+70h] [rbp-78h] BYREF
  char v29[16]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v30; // [rsp+90h] [rbp-58h]
  unsigned __int64 v31; // [rsp+98h] [rbp-50h]
  _QWORD v32[2]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-38h]
  unsigned __int64 v34; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v27 = -2LL;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v30 = 0LL;
      v31 = 7LL;
      *(_WORD *)v29 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v29);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v29);
        return v9;
      }
      v11 = v29;
      if ( v31 >= 8 )
        v11 = *(char **)v29;
      *(_QWORD *)&v25 = v11;
      *((_QWORD *)&v25 + 1) = v30;
      v28 = v25;
      v24 = *(_OWORD *)&off_18029FE10;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v28) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x204,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return 2277843975LL;
        }
        v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x207,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return v22;
        }
      }
      else
      {
        v33 = 0LL;
        v34 = 7LL;
        LOWORD(v32[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v32);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1EB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return v13;
        }
        v23[0] = 0;
        v14 = v32;
        if ( v34 >= 8 )
          v14 = (_QWORD *)v32[0];
        *(_QWORD *)&v26 = v14;
        *((_QWORD *)&v26 + 1) = v33;
        v24 = v26;
        v15 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(&v24, v23);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1EE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return v16;
        }
        v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return v18;
        }
        if ( v23[0] <= 0x19u && (v19 = 46678022, _bittest(&v19, v23[0])) || (unsigned int)(v23[0] - 300) <= 1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)0x87C52436LL);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return 2277844022LL;
        }
        v20 = (_BYTE *)*((_QWORD *)this + 15);
        if ( *((_BYTE **)this + 16) == v20 )
        {
          std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
            (void **)this + 14,
            v20,
            (unsigned int *)v23);
        }
        else
        {
          *(_DWORD *)v20 = v23[0];
          *((_QWORD *)this + 15) += 4LL;
        }
        std::wstring::_Tidy_deallocate((__int64)v32);
      }
      std::wstring::_Tidy_deallocate((__int64)v29);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v7);
  }
  return result;
}
