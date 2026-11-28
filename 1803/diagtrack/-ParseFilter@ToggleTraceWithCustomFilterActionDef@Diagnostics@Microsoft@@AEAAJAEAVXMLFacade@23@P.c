/*
 * XREFs of ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E07A8
 * Callers:
 *     ?ParseCaptureState@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E0284 (-ParseCaptureState@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacad.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180041948 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180129154 (-ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 *     ??$emplace_back@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAAEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@$$QEAU21@@Z @ 0x1801DD5D0 (--$emplace_back@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std.c)
 *     ??$emplace_back@UValueTypePair@@@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAAEAUValueTypePair@@$$QEAU2@@Z @ 0x1801DD774 (--$emplace_back@UValueTypePair@@@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@st.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ParseFilter(
        Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int Element; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  _QWORD *v11; // rdx
  __int64 *v12; // rcx
  bool v13; // bl
  __int64 v14; // r14
  unsigned int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // r15d
  char *v19; // rdi
  char *j; // rbx
  _QWORD *v21; // rdx
  __int64 *v22; // rcx
  bool v23; // bl
  unsigned int v24; // r13d
  unsigned int v25; // r12d
  unsigned int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  char *v29; // rdi
  char *k; // rbx
  __int64 *v31; // rdx
  __int64 *v32; // rcx
  bool v33; // bl
  int InnerText; // eax
  char *v35; // rdi
  char *m; // rbx
  int v37; // eax
  char *v38; // rdi
  char *n; // rbx
  int v40; // eax
  char *v41; // rdi
  char *ii; // rbx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  __int64 *v48; // rax
  bool v49; // cc
  bool v50; // cc
  __int64 *v51; // rax
  __int64 *v52; // rax
  bool v53; // bl
  int v54; // eax
  unsigned int v55; // ebx
  __int64 *v56; // rcx
  int v57; // eax
  unsigned int v58; // ebx
  __int64 *v59; // rax
  int v60; // r15d
  __int64 *CurrentFilePosition; // rax
  __int64 *v62; // rax
  char v63; // [rsp+20h] [rbp-138h]
  int i; // [rsp+30h] [rbp-128h]
  int v65; // [rsp+38h] [rbp-120h] BYREF
  void *v66[2]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v67; // [rsp+50h] [rbp-108h]
  _QWORD v68[2]; // [rsp+58h] [rbp-100h] BYREF
  __int64 v69[3]; // [rsp+68h] [rbp-F0h] BYREF
  unsigned __int64 v70; // [rsp+80h] [rbp-D8h]
  __int64 v71[2]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v72; // [rsp+98h] [rbp-C0h]
  unsigned __int64 v73; // [rsp+A0h] [rbp-B8h]
  _QWORD v74[3]; // [rsp+A8h] [rbp-B0h] BYREF
  unsigned __int64 v75; // [rsp+C0h] [rbp-98h]
  _QWORD v76[3]; // [rsp+C8h] [rbp-90h] BYREF
  unsigned __int64 v77; // [rsp+E0h] [rbp-78h]
  __int64 v78[4]; // [rsp+E8h] [rbp-70h] BYREF
  int v79; // [rsp+108h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v68[1] = -2LL;
  v68[0] = this;
  try
  {
    v60 = 0;
    for ( i = 0; ; ++i )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v74[2] = 0LL;
      v75 = 7LL;
      LOWORD(v74[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v74);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x225,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v74);
        return v9;
      }
      std::wstring::wstring((char *)v69, L"filter");
      v11 = v74;
      if ( v75 >= 8 )
        v11 = (_QWORD *)v74[0];
      v12 = v69;
      if ( v70 >= 8 )
        v12 = (__int64 *)v69[0];
      v13 = (unsigned int)_o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate((__int64)v69);
      if ( !v13 )
      {
        if ( a3 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v68);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(
            (__int64 *)a3,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"filter");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x298,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v74);
        return 2147944010LL;
      }
      v65 = 0;
      *(_OWORD *)v66 = 0LL;
      v14 = 0LL;
      v67 = 0LL;
      while ( 1 )
      {
        v15 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v16 = v15;
        if ( v15 )
          break;
        v76[2] = 0LL;
        v77 = 7LL;
        LOWORD(v76[0]) = 0;
        v17 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v76);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v76);
          v19 = (char *)v66[0];
          if ( v66[0] )
          {
            for ( j = (char *)v66[0]; j != v66[1]; j += 40 )
              std::wstring::_Tidy_deallocate((__int64)j);
            std::_Deallocate(v19, (v14 - (__int64)v19) / 40, 0x28uLL);
          }
LABEL_53:
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v18;
        }
        std::wstring::wstring((char *)v69, L"dataitem");
        v21 = v76;
        if ( v77 >= 8 )
          v21 = (_QWORD *)v76[0];
        v22 = v69;
        if ( v70 >= 8 )
          v22 = (__int64 *)v69[0];
        v23 = (unsigned int)_o__wcsicmp(v22, v21) == 0;
        std::wstring::_Tidy_deallocate((__int64)v69);
        if ( v23 )
        {
          v24 = 0;
          v25 = 0;
          v78[2] = 0LL;
          v78[3] = 7LL;
          LOWORD(v78[0]) = 0;
          v79 = 0;
          while ( 1 )
          {
            v26 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
            v27 = v26;
            if ( v26 )
              break;
            v72 = 0LL;
            v73 = 7LL;
            LOWORD(v71[0]) = 0;
            v28 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v71);
            v18 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x23A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy_deallocate((__int64)v71);
              std::wstring::_Tidy_deallocate((__int64)v78);
              std::wstring::_Tidy_deallocate((__int64)v76);
              v29 = (char *)v66[0];
              if ( v66[0] )
              {
                for ( k = (char *)v66[0]; k != v66[1]; k += 40 )
                  std::wstring::_Tidy_deallocate((__int64)k);
                std::_Deallocate(v29, (v14 - (__int64)v29) / 40, 0x28uLL);
              }
              goto LABEL_53;
            }
            std::wstring::wstring((char *)v69, L"type");
            v31 = v71;
            if ( v73 >= 8 )
              v31 = (__int64 *)v71[0];
            v32 = v69;
            if ( v70 >= 8 )
              v32 = (__int64 *)v69[0];
            v33 = (unsigned int)_o__wcsicmp(v32, v31) == 0;
            std::wstring::_Tidy_deallocate((__int64)v69);
            if ( v33 )
            {
              v69[2] = 0LL;
              v70 = 7LL;
              LOWORD(v69[0]) = 0;
              InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v69);
              v18 = InnerText;
              if ( InnerText < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x23F,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)InnerText);
                std::wstring::_Tidy_deallocate((__int64)v69);
                std::wstring::_Tidy_deallocate((__int64)v71);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::wstring::_Tidy_deallocate((__int64)v76);
                v35 = (char *)v66[0];
                if ( v66[0] )
                {
                  for ( m = (char *)v66[0]; m != v66[1]; m += 40 )
                    std::wstring::_Tidy_deallocate((__int64)m);
                  std::_Deallocate(v35, (v14 - (__int64)v35) / 40, 0x28uLL);
                }
                goto LABEL_53;
              }
              v37 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(v69, &v79);
              v18 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x241,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v37);
                std::wstring::_Tidy_deallocate((__int64)v69);
                std::wstring::_Tidy_deallocate((__int64)v71);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::wstring::_Tidy_deallocate((__int64)v76);
                v38 = (char *)v66[0];
                if ( v66[0] )
                {
                  for ( n = (char *)v66[0]; n != v66[1]; n += 40 )
                    std::wstring::_Tidy_deallocate((__int64)n);
                  std::_Deallocate(v38, (v14 - (__int64)v38) / 40, 0x28uLL);
                }
                goto LABEL_53;
              }
              v40 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v18 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x243,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v40);
                std::wstring::_Tidy_deallocate((__int64)v69);
                std::wstring::_Tidy_deallocate((__int64)v71);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::wstring::_Tidy_deallocate((__int64)v76);
                v41 = (char *)v66[0];
                if ( v66[0] )
                {
                  for ( ii = (char *)v66[0]; ii != v66[1]; ii += 40 )
                    std::wstring::_Tidy_deallocate((__int64)ii);
                  std::_Deallocate(v41, (v14 - (__int64)v41) / 40, 0x28uLL);
                }
                goto LABEL_53;
              }
              ++v24;
              std::wstring::_Tidy_deallocate((__int64)v69);
            }
            else
            {
              std::wstring::wstring((char *)v69, L"value");
              v43 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v69, v71) == 0;
              std::wstring::_Tidy_deallocate((__int64)v69);
              if ( !v43 )
              {
                if ( a3 )
                {
                  v48 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v68);
                  Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                    (__int64 *)a3,
                    700,
                    *v48,
                    0xFA0u,
                    (char)L"dataitem");
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x257,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v71);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::wstring::_Tidy_deallocate((__int64)v76);
                std::vector<ValueTypePair>::_Tidy((__int64)v66);
                std::wstring::_Tidy_deallocate((__int64)v74);
                return 2147944010LL;
              }
              v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v78);
              v45 = v44;
              if ( v44 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x249,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v44);
                std::wstring::_Tidy_deallocate((__int64)v71);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::wstring::_Tidy_deallocate((__int64)v76);
                std::vector<ValueTypePair>::_Tidy((__int64)v66);
                std::wstring::_Tidy_deallocate((__int64)v74);
                return v45;
              }
              v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v47 = v46;
              if ( v46 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x24B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v46);
                std::wstring::_Tidy_deallocate((__int64)v71);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::wstring::_Tidy_deallocate((__int64)v76);
                std::vector<ValueTypePair>::_Tidy((__int64)v66);
                std::wstring::_Tidy_deallocate((__int64)v74);
                return v47;
              }
              ++v25;
            }
            std::wstring::_Tidy_deallocate((__int64)v71);
          }
          if ( (int)(v26 + 0x80000000) >= 0 && v26 != -2147024270 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x25B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)v26);
            std::wstring::_Tidy_deallocate((__int64)v78);
            std::wstring::_Tidy_deallocate((__int64)v76);
            std::vector<ValueTypePair>::_Tidy((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v74);
            return v27;
          }
          v49 = v24 <= 1;
          if ( v24 == 1 )
          {
            v50 = v25 <= 1;
            if ( v25 == 1 )
            {
              std::vector<ValueTypePair>::emplace_back<ValueTypePair>((__int64 *)v66, (__int64)v78);
              v14 = v67;
              v49 = 1;
              goto LABEL_71;
            }
          }
          else
          {
LABEL_71:
            if ( !v49 )
            {
              if ( a3 )
              {
                v51 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v68);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v51, 0xFFBu, v63);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x269,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v78);
              std::wstring::_Tidy_deallocate((__int64)v76);
              std::vector<ValueTypePair>::_Tidy((__int64)v66);
              std::wstring::_Tidy_deallocate((__int64)v74);
              return 2147944010LL;
            }
            v50 = v25 <= 1;
          }
          if ( v50 )
          {
            std::wstring::_Tidy_deallocate((__int64)v78);
            goto LABEL_89;
          }
          if ( a3 )
          {
            v52 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v68);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v52, 0xFFBu, v63);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x273,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v78);
          std::wstring::_Tidy_deallocate((__int64)v76);
          std::vector<ValueTypePair>::_Tidy((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return 2147944010LL;
        }
        std::wstring::wstring((char *)v69, L"type");
        v53 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v69, v76) == 0;
        std::wstring::_Tidy_deallocate((__int64)v69);
        if ( !v53 )
        {
          if ( a3 )
          {
            v59 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v68);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v59, 0xFA0u, (char)L"dataitem");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x287,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v76);
          std::vector<ValueTypePair>::_Tidy((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return 2147944010LL;
        }
        v72 = 0LL;
        v73 = 7LL;
        LOWORD(v71[0]) = 0;
        v54 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v71);
        v55 = v54;
        if ( v54 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x279,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v54);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v76);
          std::vector<ValueTypePair>::_Tidy((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v55;
        }
        v56 = v71;
        if ( v73 >= 8 )
          v56 = (__int64 *)v71[0];
        v65 = _o__wcstoui64(v56, 0LL, 0LL);
        v57 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v58 = v57;
        if ( v57 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x27D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v57);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v76);
          std::vector<ValueTypePair>::_Tidy((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v58;
        }
        std::wstring::_Tidy_deallocate((__int64)v71);
LABEL_89:
        std::wstring::_Tidy_deallocate((__int64)v76);
      }
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)v15);
        std::vector<ValueTypePair>::_Tidy((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v74);
        return v16;
      }
      std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::emplace_back<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        v68[0] + 232LL,
        (__int64)&v65);
      v60 = i + 1;
      std::vector<ValueTypePair>::_Tidy((__int64)v66);
      std::wstring::_Tidy_deallocate((__int64)v74);
    }
    if ( ((Element + 0x80000000) & 0x80000000) != 0 || Element == -2147024270 )
    {
      if ( v60 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v62 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v68);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v62, 0xFFFu, v63);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)Element);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           v6);
  }
  return result;
}
