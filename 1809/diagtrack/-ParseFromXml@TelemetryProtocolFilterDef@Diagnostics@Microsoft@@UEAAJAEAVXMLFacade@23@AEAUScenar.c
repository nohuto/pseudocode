/*
 * XREFs of ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016FC10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800587D8 (--$emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset_tr.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180161FEC (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x18016EF84 (-ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::ParseFromXml(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r15d
  int v6; // r12d
  int v7; // esi
  int v8; // r13d
  unsigned int Element; // ebx
  _QWORD *v10; // rax
  char **v11; // rbx
  int v12; // eax
  unsigned int v13; // esi
  const char *v14; // r9
  __int64 result; // rax
  char *v16; // rcx
  __int64 v17; // rax
  char *v18; // rcx
  __int64 v19; // rax
  char *v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  _QWORD *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  _QWORD *v29; // rax
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  _QWORD *v34; // rax
  int v35; // eax
  unsigned int v36; // ebx
  _QWORD *v37; // rax
  int v38; // eax
  unsigned int v39; // ebx
  _QWORD *v40; // rax
  int InnerText; // eax
  unsigned int v42; // ebx
  _QWORD *v43; // rax
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // [rsp+20h] [rbp-168h]
  __int128 v47; // [rsp+30h] [rbp-158h] BYREF
  int v48; // [rsp+40h] [rbp-148h]
  __int128 v49; // [rsp+50h] [rbp-138h] BYREF
  __int128 v50; // [rsp+60h] [rbp-128h]
  __int128 v51; // [rsp+70h] [rbp-118h]
  __int128 v52; // [rsp+80h] [rbp-108h]
  __int128 v53; // [rsp+90h] [rbp-F8h]
  __int128 v54; // [rsp+A0h] [rbp-E8h]
  __int128 v55; // [rsp+B0h] [rbp-D8h]
  __int128 v56; // [rsp+C0h] [rbp-C8h]
  __int128 v57; // [rsp+D0h] [rbp-B8h]
  __int128 v58; // [rsp+E0h] [rbp-A8h]
  __int128 v59; // [rsp+F0h] [rbp-98h]
  __int64 v60; // [rsp+100h] [rbp-88h]
  _BYTE v61[16]; // [rsp+108h] [rbp-80h] BYREF
  _QWORD v62[2]; // [rsp+118h] [rbp-70h] BYREF
  __int64 v63; // [rsp+128h] [rbp-60h]
  unsigned __int64 v64; // [rsp+130h] [rbp-58h]
  _QWORD v65[2]; // [rsp+138h] [rbp-50h] BYREF
  __int64 v66; // [rsp+148h] [rbp-40h]
  unsigned __int64 v67; // [rsp+150h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v60 = -2LL;
  v5 = 0;
  v6 = 0;
  v48 = 0;
  v7 = 0;
  v46 = 0;
  v8 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v63 = 0LL;
      v64 = 7LL;
      LOWORD(v62[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v62);
      v10 = v62;
      if ( v64 >= 8 )
        v10 = (_QWORD *)v62[0];
      *(_QWORD *)&v50 = v10;
      *((_QWORD *)&v50 + 1) = v63;
      v49 = v50;
      v47 = *(_OWORD *)&off_180270BA0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v47, &v49) )
      {
        v24 = v62;
        if ( v64 >= 8 )
          v24 = (_QWORD *)v62[0];
        *(_QWORD *)&v54 = v24;
        *((_QWORD *)&v54 + 1) = v63;
        v47 = v54;
        v49 = *(_OWORD *)&off_1802708C0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v47) )
        {
          v29 = v62;
          if ( v64 >= 8 )
            v29 = (_QWORD *)v62[0];
          *(_QWORD *)&v55 = v29;
          *((_QWORD *)&v55 + 1) = v63;
          v47 = v55;
          v49 = *(_OWORD *)&off_1802708B0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v47) )
          {
            v34 = v62;
            if ( v64 >= 8 )
              v34 = (_QWORD *)v62[0];
            *(_QWORD *)&v56 = v34;
            *((_QWORD *)&v56 + 1) = v63;
            v47 = v56;
            v49 = *(_OWORD *)&off_1802706C0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v47) )
            {
              v40 = v62;
              if ( v64 >= 8 )
                v40 = (_QWORD *)v62[0];
              *(_QWORD *)&v58 = v40;
              *((_QWORD *)&v58 + 1) = v63;
              v47 = v58;
              v49 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v47) )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x12D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v62);
                return 2147944010LL;
              }
              v66 = 0LL;
              v67 = 7LL;
              LOWORD(v65[0]) = 0;
              InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v65);
              v42 = InnerText;
              if ( InnerText < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x120,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)InnerText);
                std::wstring::_Tidy_deallocate((__int64)v65);
                std::wstring::_Tidy_deallocate((__int64)v62);
                return v42;
              }
              v43 = v65;
              if ( v67 >= 8 )
                v43 = (_QWORD *)v65[0];
              *(_QWORD *)&v59 = v43;
              *((_QWORD *)&v59 + 1) = v66;
              v47 = v59;
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(&v47, (_DWORD *)this + 16) < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x124,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v65);
                std::wstring::_Tidy_deallocate((__int64)v62);
                return 2147944010LL;
              }
              v44 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v45 = v44;
              if ( v44 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x126,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v44);
                std::wstring::_Tidy_deallocate((__int64)v65);
                std::wstring::_Tidy_deallocate((__int64)v62);
                return v45;
              }
              ++v8;
            }
            else
            {
              v66 = 0LL;
              v67 = 7LL;
              LOWORD(v65[0]) = 0;
              v35 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v65);
              v36 = v35;
              if ( v35 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x113,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v35);
                std::wstring::_Tidy_deallocate((__int64)v65);
                std::wstring::_Tidy_deallocate((__int64)v62);
                return v36;
              }
              v37 = v65;
              if ( v67 >= 8 )
                v37 = (_QWORD *)v65[0];
              *(_QWORD *)&v57 = v37;
              *((_QWORD *)&v57 + 1) = v66;
              v47 = v57;
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(&v47, (_QWORD *)this + 7) < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x117,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v65);
                std::wstring::_Tidy_deallocate((__int64)v62);
                return 2147944010LL;
              }
              v38 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v39 = v38;
              if ( v38 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x119,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v38);
                std::wstring::_Tidy_deallocate((__int64)v65);
                std::wstring::_Tidy_deallocate((__int64)v62);
                return v39;
              }
              v46 = ++v7;
            }
          }
          else
          {
            v66 = 0LL;
            v67 = 7LL;
            LOWORD(v65[0]) = 0;
            v30 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v65);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x109,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return v31;
            }
            v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x10A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return v33;
            }
            std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
              (__int64 *)this + 17,
              (__int64)v61,
              (__int64)v65);
            ++v48;
          }
          std::wstring::_Tidy_deallocate((__int64)v65);
        }
        else
        {
          v25 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 104);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x100,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy_deallocate((__int64)v62);
            return v26;
          }
          v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x101,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy_deallocate((__int64)v62);
            return v28;
          }
          ++v6;
        }
      }
      else
      {
        v11 = (char **)((char *)this + 72);
        v12 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 72);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)v12);
          std::wstring::_Tidy_deallocate((__int64)v62);
          return v13;
        }
        v47 = *(_OWORD *)&off_180270BF0;
        v16 = (char *)this + 72;
        if ( *((_QWORD *)this + 12) >= 8uLL )
          v16 = *v11;
        v17 = *((_QWORD *)this + 11);
        *(_QWORD *)&v51 = v16;
        *((_QWORD *)&v51 + 1) = v17;
        v49 = v51;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v47) )
        {
          v47 = *(_OWORD *)&off_180270BD0;
          v18 = (char *)this + 72;
          if ( *((_QWORD *)this + 12) >= 8uLL )
            v18 = *v11;
          v19 = *((_QWORD *)this + 11);
          *(_QWORD *)&v52 = v18;
          *((_QWORD *)&v52 + 1) = v19;
          v49 = v52;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v47) )
          {
            v47 = *(_OWORD *)&off_180270BE0;
            v20 = (char *)this + 72;
            if ( *((_QWORD *)this + 12) >= 8uLL )
              v20 = *v11;
            v21 = *((_QWORD *)this + 11);
            *(_QWORD *)&v53 = v20;
            *((_QWORD *)&v53 + 1) = v21;
            v49 = v53;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v47) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return 2147944010LL;
            }
          }
        }
        v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy_deallocate((__int64)v62);
          return v23;
        }
        ++v5;
        v7 = v46;
      }
      std::wstring::_Tidy_deallocate((__int64)v62);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v5 == 1 && v6 == 1 && v48 && v7 == 1 && v8 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::TelemetryProtocolFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x138,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x132,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                           v14);
  }
  return result;
}
