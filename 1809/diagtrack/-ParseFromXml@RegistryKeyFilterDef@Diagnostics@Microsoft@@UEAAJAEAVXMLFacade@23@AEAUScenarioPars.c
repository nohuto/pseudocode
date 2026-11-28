/*
 * XREFs of ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016A380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800587D8 (--$emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset_tr.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180074E6C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1801057F0 (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180161FEC (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18016989C (-ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ParseFromXml(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r14d
  int v6; // r15d
  int v7; // r13d
  int v8; // r12d
  _QWORD *v9; // rax
  unsigned int Element; // eax
  unsigned int v11; // edi
  _QWORD *v12; // rax
  int InnerText; // eax
  unsigned int v14; // edi
  const char *v15; // r9
  __int64 result; // rax
  _QWORD *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // edi
  _QWORD *v30; // rax
  int v31; // eax
  unsigned int v32; // edi
  _QWORD *v33; // rax
  unsigned int *v34; // rdi
  int v35; // ecx
  int v36; // eax
  unsigned int v37; // edi
  _QWORD *v38; // rax
  int v39; // eax
  unsigned int v40; // edi
  int v41; // eax
  unsigned int v42; // edi
  _QWORD *v43; // rax
  int v44; // eax
  unsigned int v45; // edi
  _QWORD *v46; // rax
  int v47; // eax
  unsigned int v48; // edi
  int v49; // [rsp+20h] [rbp-178h]
  __int128 v50; // [rsp+30h] [rbp-168h] BYREF
  int v51; // [rsp+40h] [rbp-158h]
  __int128 v52; // [rsp+50h] [rbp-148h] BYREF
  __int128 v53; // [rsp+60h] [rbp-138h]
  __int128 v54; // [rsp+70h] [rbp-128h] BYREF
  __int128 v55; // [rsp+80h] [rbp-118h] BYREF
  __int128 v56; // [rsp+90h] [rbp-108h]
  __int128 v57; // [rsp+A0h] [rbp-F8h]
  __int128 v58; // [rsp+B0h] [rbp-E8h]
  __int128 v59; // [rsp+C0h] [rbp-D8h]
  __int128 v60; // [rsp+D0h] [rbp-C8h]
  __int128 v61; // [rsp+E0h] [rbp-B8h]
  __int64 v62; // [rsp+F0h] [rbp-A8h]
  char v63[16]; // [rsp+F8h] [rbp-A0h] BYREF
  _QWORD v64[2]; // [rsp+108h] [rbp-90h] BYREF
  __int64 v65; // [rsp+118h] [rbp-80h]
  unsigned __int64 v66; // [rsp+120h] [rbp-78h]
  _QWORD v67[2]; // [rsp+128h] [rbp-70h] BYREF
  __int64 v68; // [rsp+138h] [rbp-60h]
  unsigned __int64 v69; // [rsp+140h] [rbp-58h]
  _QWORD v70[2]; // [rsp+148h] [rbp-50h] BYREF
  __m128i si128; // [rsp+158h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v62 = -2LL;
  v51 = 0;
  v5 = 0;
  v6 = 0;
  v49 = 0;
  v7 = 0;
  v8 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v70[0]) = 0;
  v54 = *(_OWORD *)&off_1802708D0;
  *(_QWORD *)&v53 = &pwsz;
  *((_QWORD *)&v53 + 1) = 0LL;
  v55 = (unsigned __int64)&pwsz;
  try
  {
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v55, &v54, v70) == 1 )
    {
      *((_BYTE *)this + 160) = 0;
    }
    else
    {
      v9 = v70;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (_QWORD *)v70[0];
      *(_QWORD *)&v53 = v9;
      *((_QWORD *)&v53 + 1) = si128.m128i_i64[0];
      v54 = v53;
      *((_BYTE *)this + 160) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v54);
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v11 = Element;
      if ( Element )
        break;
      v65 = 0LL;
      v66 = 7LL;
      LOWORD(v64[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v64);
      v12 = v64;
      if ( v66 >= 8 )
        v12 = (_QWORD *)v64[0];
      *(_QWORD *)&v53 = v12;
      *((_QWORD *)&v53 + 1) = v65;
      v52 = v53;
      v50 = *(_OWORD *)&off_18026F620;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v50, &v52) )
      {
        v68 = 0LL;
        v69 = 7LL;
        LOWORD(v67[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v67);
        v14 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v70);
          return v14;
        }
        v17 = v67;
        if ( v69 >= 8 )
          v17 = (_QWORD *)v67[0];
        *(_QWORD *)&v56 = v17;
        *((_QWORD *)&v56 + 1) = v68;
        v50 = v56;
        if ( (int)Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(&v50, 0, (_QWORD *)this + 7) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x173,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v70);
          return 2147944010LL;
        }
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x176,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v70);
          return v19;
        }
        ++v51;
LABEL_70:
        std::wstring::_Tidy_deallocate((__int64)v67);
        goto LABEL_71;
      }
      v20 = v64;
      if ( v66 >= 8 )
        v20 = (_QWORD *)v64[0];
      *(_QWORD *)&v57 = v20;
      *((_QWORD *)&v57 + 1) = v65;
      v50 = v57;
      v52 = *(_OWORD *)&off_18026F610;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v52, &v50) )
      {
        v25 = v64;
        if ( v66 >= 8 )
          v25 = (_QWORD *)v64[0];
        *(_QWORD *)&v58 = v25;
        *((_QWORD *)&v58 + 1) = v65;
        v50 = v58;
        v52 = *(_OWORD *)&off_18026F600;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v52, &v50) )
        {
          v30 = v64;
          if ( v66 >= 8 )
            v30 = (_QWORD *)v64[0];
          *(_QWORD *)&v59 = v30;
          *((_QWORD *)&v59 + 1) = v65;
          v50 = v59;
          v52 = *(_OWORD *)&off_180270930;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v52, &v50) )
          {
            v38 = v64;
            if ( v66 >= 8 )
              v38 = (_QWORD *)v64[0];
            *(_QWORD *)&v61 = v38;
            *((_QWORD *)&v61 + 1) = v65;
            v50 = v61;
            v52 = *(_OWORD *)&off_1802708B0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v52, &v50) )
            {
              v43 = v64;
              if ( v66 >= 8 )
                v43 = (_QWORD *)v64[0];
              *(_QWORD *)&v55 = v43;
              *((_QWORD *)&v55 + 1) = v65;
              v50 = v55;
              v52 = *(_OWORD *)&off_1802706C0;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v52, &v50) )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1B0,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v64);
                std::wstring::_Tidy_deallocate((__int64)v70);
                return 2147944010LL;
              }
              v68 = 0LL;
              v69 = 7LL;
              LOWORD(v67[0]) = 0;
              v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v67);
              v45 = v44;
              if ( v44 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1A3,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                  (const char *)(unsigned int)v44);
                std::wstring::_Tidy_deallocate((__int64)v67);
                std::wstring::_Tidy_deallocate((__int64)v64);
                std::wstring::_Tidy_deallocate((__int64)v70);
                return v45;
              }
              v46 = v67;
              if ( v69 >= 8 )
                v46 = (_QWORD *)v67[0];
              *(_QWORD *)&v54 = v46;
              *((_QWORD *)&v54 + 1) = v68;
              v50 = v54;
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(
                          &v50,
                          (Microsoft::Diagnostics::RegistryKeyFilterDef *)((char *)this + 132)) < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1A7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v67);
                std::wstring::_Tidy_deallocate((__int64)v64);
                std::wstring::_Tidy_deallocate((__int64)v70);
                return 2147944010LL;
              }
              v47 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v48 = v47;
              if ( v47 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1A9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                  (const char *)(unsigned int)v47);
                std::wstring::_Tidy_deallocate((__int64)v67);
                std::wstring::_Tidy_deallocate((__int64)v64);
                std::wstring::_Tidy_deallocate((__int64)v70);
                return v48;
              }
              ++v8;
            }
            else
            {
              v68 = 0LL;
              v69 = 7LL;
              LOWORD(v67[0]) = 0;
              v39 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v67);
              v40 = v39;
              if ( v39 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x199,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                  (const char *)(unsigned int)v39);
                std::wstring::_Tidy_deallocate((__int64)v67);
                std::wstring::_Tidy_deallocate((__int64)v64);
                std::wstring::_Tidy_deallocate((__int64)v70);
                return v40;
              }
              v41 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v42 = v41;
              if ( v41 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x19A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                  (const char *)(unsigned int)v41);
                std::wstring::_Tidy_deallocate((__int64)v67);
                std::wstring::_Tidy_deallocate((__int64)v64);
                std::wstring::_Tidy_deallocate((__int64)v70);
                return v42;
              }
              std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
                (__int64 *)this + 18,
                (__int64)v63,
                (__int64)v67);
              ++v7;
            }
          }
          else
          {
            v68 = 0LL;
            v69 = 7LL;
            LOWORD(v67[0]) = 0;
            v31 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v67);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x18B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v31);
              std::wstring::_Tidy_deallocate((__int64)v67);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v70);
              return v32;
            }
            v33 = v67;
            if ( v69 >= 8 )
              v33 = (_QWORD *)v67[0];
            *(_QWORD *)&v60 = v33;
            *((_QWORD *)&v60 + 1) = v68;
            v50 = v60;
            v34 = (unsigned int *)((char *)this + 128);
            if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToRegistryType(&v50, (_DWORD *)this + 32) < 0
              || *v34 > 0xB
              || (v35 = 2075, !_bittest(&v35, *v34)) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x190,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v67);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v70);
              return 2147944010LL;
            }
            v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v37 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x192,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v36);
              std::wstring::_Tidy_deallocate((__int64)v67);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v70);
              return v37;
            }
            ++v49;
          }
          goto LABEL_70;
        }
        v26 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 96);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x183,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v70);
          return v27;
        }
        v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x184,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v28);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v70);
          return v29;
        }
        ++v6;
      }
      else
      {
        v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 64);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v70);
          return v22;
        }
        v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v70);
          return v24;
        }
        ++v5;
      }
LABEL_71:
      std::wstring::_Tidy_deallocate((__int64)v64);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v51 == 1 && v5 == 1 && v6 == 1 && v49 == 1 && v7 && v8 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::RegistryKeyFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::wstring::_Tidy_deallocate((__int64)v70);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v70);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v70);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                           v15);
  }
  return result;
}
