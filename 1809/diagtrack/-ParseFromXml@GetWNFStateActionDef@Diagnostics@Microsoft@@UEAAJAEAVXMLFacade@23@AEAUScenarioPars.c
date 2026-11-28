/*
 * XREFs of ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180240CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023F698 (-EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x180240530 (-ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z.c)
 *     ?ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAK@Z @ 0x18024133C (-ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAK@Z.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x18024165C (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int v5; // r14d
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  int v8; // r13d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  char *v14; // rax
  int v15; // eax
  unsigned int v16; // edi
  char *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  char *v20; // rax
  int InnerText; // eax
  unsigned int v22; // edi
  const OLECHAR *v23; // rcx
  HRESULT v24; // eax
  unsigned __int32 v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  char *v28; // rax
  int v29; // eax
  unsigned int v30; // edi
  unsigned int v31; // [rsp+20h] [rbp-108h] BYREF
  int v32; // [rsp+24h] [rbp-104h]
  __int128 v33; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v34; // [rsp+40h] [rbp-E8h] BYREF
  int v35; // [rsp+50h] [rbp-D8h]
  __int128 v36; // [rsp+60h] [rbp-C8h]
  __int128 v37; // [rsp+70h] [rbp-B8h]
  __int128 v38; // [rsp+80h] [rbp-A8h]
  __int128 v39; // [rsp+90h] [rbp-98h]
  __int64 v40; // [rsp+A0h] [rbp-88h]
  char v41[16]; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-70h]
  unsigned __int64 v43; // [rsp+C0h] [rbp-68h]
  LPCOLESTR lpsz[3]; // [rsp+C8h] [rbp-60h] BYREF
  unsigned __int64 v45; // [rsp+E0h] [rbp-48h]
  CLSID pclsid; // [rsp+E8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v40 = -2LL;
  v5 = 0;
  v6 = 0;
  v31 = 0;
  v7 = 0;
  v8 = 0;
  v32 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v42 = 0LL;
      v43 = 7LL;
      *(_WORD *)v41 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v41);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x190,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v41);
        return v11;
      }
      v14 = v41;
      if ( v43 >= 8 )
        v14 = *(char **)v41;
      *(_QWORD *)&v36 = v14;
      *((_QWORD *)&v36 + 1) = v42;
      v33 = v36;
      v34 = *(_OWORD *)&off_180271F90;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v33) )
      {
        v17 = v41;
        if ( v43 >= 8 )
          v17 = *(char **)v41;
        *(_QWORD *)&v37 = v17;
        *((_QWORD *)&v37 + 1) = v42;
        v34 = v37;
        v33 = *(_OWORD *)&off_180271FA0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v33, &v34) )
        {
          v20 = v41;
          if ( v43 >= 8 )
            v20 = *(char **)v41;
          *(_QWORD *)&v38 = v20;
          *((_QWORD *)&v38 + 1) = v42;
          v34 = v38;
          v33 = *(_OWORD *)&off_180271FB0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v33, &v34) )
          {
            v28 = v41;
            if ( v43 >= 8 )
              v28 = *(char **)v41;
            *(_QWORD *)&v39 = v28;
            *((_QWORD *)&v39 + 1) = v42;
            v34 = v39;
            v33 = *(_OWORD *)&off_180271F80;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v33, &v34) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1B0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return 2147944010LL;
            }
            v29 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseExplicitScope(this, a2);
            v30 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)(unsigned int)v29);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return v30;
            }
            ++v8;
          }
          else
          {
            lpsz[2] = 0LL;
            v45 = 7LL;
            LOWORD(lpsz[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, lpsz);
            v22 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return v22;
            }
            v23 = (const OLECHAR *)lpsz;
            if ( v45 >= 8 )
              v23 = lpsz[0];
            v24 = CLSIDFromString(v23, &pclsid);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return v25;
            }
            LOBYTE(v35) = 1;
            *((CLSID *)this + 9) = pclsid;
            *((_DWORD *)this + 40) = v35;
            v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return v27;
            }
            ++v7;
            std::wstring::_Tidy_deallocate((__int64)lpsz);
          }
        }
        else
        {
          v18 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseStateNames(this, a2, &v31);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x199,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy_deallocate((__int64)v41);
            return v19;
          }
          ++v32;
          v6 = v31;
        }
      }
      else
      {
        v15 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseWnfStructure(this, a2);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x194,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate((__int64)v41);
          return v16;
        }
        ++v5;
      }
      std::wstring::_Tidy_deallocate((__int64)v41);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers(this);
      if ( v6 == 2 )
      {
        if ( v7 <= 1 )
        {
          if ( v5 <= 1 )
          {
            if ( v5 == 1 && *((_QWORD *)this + 14) == *((_QWORD *)this + 15) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1CA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)0x8007064ALL);
              result = 2147944010LL;
            }
            else
            {
              (*(void (__fastcall **)(Microsoft::Diagnostics::GetWNFStateActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
                this,
                0LL);
              result = 0LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1C5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
              (const char *)0x8007064ALL);
            result = 2147944010LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v12);
  }
  return result;
}
