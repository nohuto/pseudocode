/*
 * XREFs of ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802846D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E9890 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EB2C0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB764 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800FB02C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180283170 (-CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028334C (-EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180284004 (-ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@AEAK@Z @ 0x180284D84 (-ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180285048 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenari.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // r12d
  unsigned int v11; // r13d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v14; // edi
  _QWORD *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  _QWORD *v22; // rax
  int InnerText; // eax
  unsigned int v24; // edi
  const OLECHAR *v25; // rcx
  HRESULT v26; // eax
  unsigned __int32 v27; // edi
  int v28; // eax
  unsigned int v29; // edi
  _QWORD *v30; // rax
  struct Microsoft::Diagnostics::ScenarioParsingState *v31; // r8
  int v32; // eax
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v35; // edi
  __int64 v36; // r8
  int v37; // [rsp+20h] [rbp-128h] BYREF
  int v38; // [rsp+24h] [rbp-124h]
  unsigned int v39; // [rsp+28h] [rbp-120h] BYREF
  __int128 v40; // [rsp+30h] [rbp-118h] BYREF
  __int128 v41; // [rsp+40h] [rbp-108h] BYREF
  int v42; // [rsp+50h] [rbp-F8h]
  _QWORD *v43[2]; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v44; // [rsp+70h] [rbp-D8h]
  __int128 v45; // [rsp+80h] [rbp-C8h]
  __int128 v46; // [rsp+90h] [rbp-B8h]
  __int128 v47; // [rsp+A0h] [rbp-A8h]
  _QWORD v48[2]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-88h]
  unsigned __int64 v50; // [rsp+C8h] [rbp-80h]
  LPCOLESTR lpsz[3]; // [rsp+D0h] [rbp-78h] BYREF
  unsigned __int64 v52; // [rsp+E8h] [rbp-60h]
  CLSID pclsid; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)&v37,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v43, (__int64)a3 + 112, v37);
  v7 = (_QWORD *)((char *)this + 64);
  v8 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)&v44 = v7;
  *((_QWORD *)&v44 + 1) = v8;
  v45 = v44;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v43);
  v9 = 0;
  v10 = 0;
  v39 = 0;
  v11 = 0;
  v38 = 0;
  v37 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v49 = 0LL;
    v50 = 7LL;
    LOWORD(v48[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v48);
    v14 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v48);
      return v14;
    }
    v16 = v48;
    if ( v50 >= 8 )
      v16 = (_QWORD *)v48[0];
    *(_QWORD *)&v44 = v16;
    *((_QWORD *)&v44 + 1) = v49;
    v40 = v44;
    v41 = *(_OWORD *)&off_1802DEAA0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v41, (__int64 *)&v40) )
    {
      v19 = v48;
      if ( v50 >= 8 )
        v19 = (_QWORD *)v48[0];
      *(_QWORD *)&v46 = v19;
      *((_QWORD *)&v46 + 1) = v49;
      v41 = v46;
      v40 = *(_OWORD *)&off_1802DEA90;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, (__int64 *)&v41) )
      {
        v22 = v48;
        if ( v50 >= 8 )
          v22 = (_QWORD *)v48[0];
        *(_QWORD *)&v47 = v22;
        *((_QWORD *)&v47 + 1) = v49;
        v41 = v47;
        v40 = *(_OWORD *)&off_1802DEA80;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, (__int64 *)&v41) )
        {
          v30 = v48;
          if ( v50 >= 8 )
            v30 = (_QWORD *)v48[0];
          *(_QWORD *)&v45 = v30;
          *((_QWORD *)&v45 + 1) = v49;
          v41 = v45;
          v40 = *(_OWORD *)&off_1802DEAC0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, (__int64 *)&v41) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1AF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)0x87C52407LL);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return 2277843975LL;
            }
            v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v35 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1B2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)(unsigned int)v34);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return v35;
            }
          }
          else
          {
            v32 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseExplicitScope(this, a2, v31);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return v33;
            }
            ++v38;
          }
        }
        else
        {
          lpsz[2] = 0LL;
          v52 = 7LL;
          LOWORD(lpsz[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, lpsz);
          v24 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x19E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v48);
            return v24;
          }
          v25 = (const OLECHAR *)lpsz;
          if ( v52 >= 8 )
            v25 = lpsz[0];
          v26 = CLSIDFromString(v25, &pclsid);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x19F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v48);
            return v27;
          }
          LOBYTE(v42) = 1;
          *((CLSID *)this + 9) = pclsid;
          *((_DWORD *)this + 40) = v42;
          v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v29 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A1,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
              (const char *)(unsigned int)v28);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v48);
            return v29;
          }
          ++v11;
          std::wstring::_Tidy_deallocate((__int64)lpsz);
        }
      }
      else
      {
        v20 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseStateNames(this, a2, a3, &v39);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x197,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v21;
        }
        ++v37;
        v10 = v39;
      }
    }
    else
    {
      v17 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseWnfStructure(this, a2, a3);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x192,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::_Tidy_deallocate((__int64)v48);
        return v18;
      }
      ++v9;
    }
    std::wstring::_Tidy_deallocate((__int64)v48);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers(this);
    if ( v10 == 2 )
    {
      if ( v11 <= 1 )
      {
        if ( v9 <= 1 )
        {
          if ( v9 == 1 && *((_QWORD *)this + 14) == *((_QWORD *)this + 15) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1CC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
              (const char *)0x87C52402LL);
            return 2277843970LL;
          }
          else
          {
            Microsoft::Diagnostics::GetWNFStateActionDef::CacheHash(this, 0LL, v36);
            std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v43[0]);
            return 0LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)0x87C52402LL);
          return 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x87C52402LL);
        return 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52402LL);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)Element);
    return Element;
  }
}
