/*
 * XREFs of ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180163990
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x18016092C (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180161EDC (-ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180161FEC (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@K@Z @ 0x180164A28 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@K@Z.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParseFromXml(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int v5; // esi
  int v6; // r13d
  int v7; // r12d
  int v8; // r15d
  unsigned int Element; // eax
  unsigned int v10; // edi
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  unsigned int v14; // edi
  _QWORD *v15; // rax
  int InnerText; // eax
  unsigned int v17; // edi
  char **v19; // rdi
  char *v20; // rcx
  __int64 v21; // rax
  char *v22; // rcx
  __int64 v23; // rax
  char **v24; // rdi
  char *v25; // rcx
  __int64 v26; // rax
  char *v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  unsigned int v32; // edi
  _QWORD *v33; // rax
  int v34; // edi
  _QWORD *v35; // rax
  int v36; // eax
  unsigned int v37; // edi
  char *v38; // rcx
  int v39; // eax
  unsigned int v40; // edi
  _QWORD *v41; // rax
  int v42; // eax
  unsigned int v43; // edi
  _QWORD *v44; // rax
  int v45; // eax
  _QWORD *v46; // rax
  int v47; // eax
  unsigned int v48; // edi
  _QWORD *v49; // rax
  int v50; // eax
  unsigned int v51; // edi
  int v52; // eax
  unsigned int v53; // edi
  _QWORD *v54; // rcx
  _QWORD *v55; // rax
  int v56; // eax
  unsigned int v57; // edi
  _QWORD *v58; // rax
  int v59; // eax
  unsigned int v60; // edi
  char v61; // [rsp+20h] [rbp-1E8h]
  __int128 v62; // [rsp+30h] [rbp-1D8h] BYREF
  __int128 v63; // [rsp+40h] [rbp-1C8h] BYREF
  int v64; // [rsp+50h] [rbp-1B8h]
  char v65; // [rsp+54h] [rbp-1B4h] BYREF
  _BYTE v66[3]; // [rsp+55h] [rbp-1B3h] BYREF
  int v67; // [rsp+58h] [rbp-1B0h]
  __int128 v68; // [rsp+60h] [rbp-1A8h]
  const WCHAR *v69; // [rsp+70h] [rbp-198h]
  __int64 v70; // [rsp+78h] [rbp-190h]
  __int128 v71; // [rsp+80h] [rbp-188h]
  __int128 v72; // [rsp+90h] [rbp-178h]
  __int128 v73; // [rsp+A0h] [rbp-168h]
  __int128 v74; // [rsp+B0h] [rbp-158h]
  __int128 v75; // [rsp+C0h] [rbp-148h]
  __int128 v76; // [rsp+D0h] [rbp-138h]
  __int128 v77; // [rsp+E0h] [rbp-128h]
  __int128 v78; // [rsp+F0h] [rbp-118h]
  __int128 v79; // [rsp+100h] [rbp-108h]
  __int128 v80; // [rsp+110h] [rbp-F8h]
  __int128 v81; // [rsp+120h] [rbp-E8h]
  __int128 v82; // [rsp+130h] [rbp-D8h]
  __int128 v83; // [rsp+140h] [rbp-C8h]
  __int128 v84; // [rsp+150h] [rbp-B8h]
  __int128 v85; // [rsp+160h] [rbp-A8h]
  __int64 v86; // [rsp+170h] [rbp-98h]
  _QWORD v87[2]; // [rsp+178h] [rbp-90h] BYREF
  __int64 v88; // [rsp+188h] [rbp-80h]
  unsigned __int64 v89; // [rsp+190h] [rbp-78h]
  _QWORD v90[2]; // [rsp+198h] [rbp-70h] BYREF
  __int64 v91; // [rsp+1A8h] [rbp-60h]
  unsigned __int64 v92; // [rsp+1B0h] [rbp-58h]
  _QWORD v93[2]; // [rsp+1B8h] [rbp-50h] BYREF
  __int64 v94; // [rsp+1C8h] [rbp-40h]
  unsigned __int64 v95; // [rsp+1D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v86 = -2LL;
  v88 = 0LL;
  v89 = 7LL;
  LOWORD(v87[0]) = 0;
  v5 = 0;
  v6 = 0;
  v64 = 0;
  v7 = 0;
  v8 = 0;
  v61 = 0;
  LOBYTE(v67) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v10 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        if ( v6 == 2 && v64 == 1 )
        {
          if ( (v7 & 0xFFFFFFFD) != 0 || (v8 & 0xFFFFFFFD) != 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x33E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return 2147944010LL;
          }
          else if ( *((_BYTE *)this + 57) && *((_BYTE *)this + 201) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x343,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return 2147944010LL;
          }
          else
          {
            (*(void (__fastcall **)(Microsoft::Diagnostics::DualPropertyFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
              this,
              0LL);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return 0LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x338,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x333,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate((__int64)v87);
        return v10;
      }
    }
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v87);
    v11 = v87;
    if ( v89 >= 8 )
      v11 = (_QWORD *)v87[0];
    *(_QWORD *)&v68 = v11;
    *((_QWORD *)&v68 + 1) = v88;
    v63 = v68;
    v62 = *(_OWORD *)&off_180270740;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v62, &v63) )
      break;
    v94 = 0LL;
    v95 = 7LL;
    LOWORD(v93[0]) = 0;
    v62 = *(_OWORD *)&off_180270410;
    v69 = &pwsz;
    v70 = 0LL;
    v63 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v63, &v62, v93) != 1 )
    {
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v13 = v93;
          if ( v95 >= 8 )
            v13 = (_QWORD *)v93[0];
          *(_QWORD *)&v72 = v13;
          *((_QWORD *)&v72 + 1) = v94;
          v62 = v72;
          v63 = *(_OWORD *)&off_180270400;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
            *((_BYTE *)this + 201) = 1;
        }
      }
      else
      {
        v12 = v93;
        if ( v95 >= 8 )
          v12 = (_QWORD *)v93[0];
        *(_QWORD *)&v71 = v12;
        *((_QWORD *)&v71 + 1) = v94;
        v62 = v71;
        v63 = *(_OWORD *)&off_180270400;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
          *((_BYTE *)this + 57) = 1;
      }
    }
    while ( 1 )
    {
      v14 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( v14 )
        break;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v87);
      v15 = v87;
      if ( v89 >= 8 )
        v15 = (_QWORD *)v87[0];
      *(_QWORD *)&v73 = v15;
      *((_QWORD *)&v73 + 1) = v88;
      v62 = v73;
      v63 = *(_OWORD *)&off_18026FFD0;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
      {
        v91 = 0LL;
        v92 = 7LL;
        LOWORD(v90[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v90);
        v17 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return v17;
        }
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            v24 = (char **)((char *)this + 216);
            std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 216), (__int64)v90);
            v62 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName;
            v25 = (char *)this + 216;
            if ( *((_QWORD *)this + 30) >= 8uLL )
              v25 = *v24;
            v26 = *((_QWORD *)this + 29);
            *(_QWORD *)&v76 = v25;
            *((_QWORD *)&v76 + 1) = v26;
            v63 = v76;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
            {
              v62 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName;
              v27 = (char *)this + 216;
              if ( *((_QWORD *)this + 30) >= 8uLL )
                v27 = *v24;
              v28 = *((_QWORD *)this + 29);
              *(_QWORD *)&v77 = v27;
              *((_QWORD *)&v77 + 1) = v28;
              v63 = v77;
              v29 = Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62);
              v30 = (unsigned __int8)v67;
              if ( !v29 )
                v30 = 1;
              v67 = v30;
            }
            else
            {
              *((_BYTE *)this + 200) = 1;
            }
          }
        }
        else
        {
          v19 = (char **)((char *)this + 72);
          std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 72), (__int64)v90);
          v62 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName;
          v20 = (char *)this + 72;
          if ( *((_QWORD *)this + 12) >= 8uLL )
            v20 = *v19;
          v21 = *((_QWORD *)this + 11);
          *(_QWORD *)&v74 = v20;
          *((_QWORD *)&v74 + 1) = v21;
          v63 = v74;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
          {
            v62 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName;
            v22 = (char *)this + 72;
            if ( *((_QWORD *)this + 12) >= 8uLL )
              v22 = *v19;
            v23 = *((_QWORD *)this + 11);
            *(_QWORD *)&v75 = v22;
            *((_QWORD *)&v75 + 1) = v23;
            v63 = v75;
            if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
              v61 = 1;
          }
          else
          {
            *((_BYTE *)this + 56) = 1;
          }
        }
        v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return v32;
        }
        goto LABEL_96;
      }
      v33 = v87;
      if ( v89 >= 8 )
        v33 = (_QWORD *)v87[0];
      *(_QWORD *)&v78 = v33;
      *((_QWORD *)&v78 + 1) = v88;
      v62 = v78;
      v63 = *(_OWORD *)&off_180270730;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
      {
        v35 = v87;
        if ( v89 >= 8 )
          v35 = (_QWORD *)v87[0];
        *(_QWORD *)&v79 = v35;
        *((_QWORD *)&v79 + 1) = v88;
        v62 = v79;
        v63 = *(_OWORD *)&off_180270710;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
        {
          v91 = 0LL;
          v92 = 7LL;
          LOWORD(v90[0]) = 0;
          v36 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v90);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2D9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v37;
          }
          if ( !v5 )
          {
            v38 = (char *)this + 104;
            goto LABEL_65;
          }
          if ( v5 == 1 )
          {
            v38 = (char *)this + 248;
LABEL_65:
            std::wstring::operator=(v38, (__int64)v90);
          }
          v39 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v40 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2E4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v39);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v40;
          }
          goto LABEL_96;
        }
        v41 = v87;
        if ( v89 >= 8 )
          v41 = (_QWORD *)v87[0];
        *(_QWORD *)&v80 = v41;
        *((_QWORD *)&v80 + 1) = v88;
        v62 = v80;
        v63 = *(_OWORD *)&off_180270720;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
        {
          v91 = 0LL;
          v92 = 7LL;
          LOWORD(v90[0]) = 0;
          v42 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v90);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2E9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v42);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v43;
          }
          if ( v5 )
          {
            if ( v5 == 1 )
            {
              v46 = v90;
              if ( v92 >= 8 )
                v46 = (_QWORD *)v90[0];
              *(_QWORD *)&v82 = v46;
              *((_QWORD *)&v82 + 1) = v91;
              v62 = v82;
              v45 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(
                      &v62,
                      (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 204));
              ++v8;
              goto LABEL_81;
            }
          }
          else
          {
            v44 = v90;
            if ( v92 >= 8 )
              v44 = (_QWORD *)v90[0];
            *(_QWORD *)&v81 = v44;
            *((_QWORD *)&v81 + 1) = v91;
            v62 = v81;
            v45 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(
                    &v62,
                    (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 60));
            ++v7;
LABEL_81:
            if ( v45 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2F8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v90);
              std::wstring::_Tidy_deallocate((__int64)v93);
              std::wstring::_Tidy_deallocate((__int64)v87);
              return 2147944010LL;
            }
          }
          v47 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v48 = v47;
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2FA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v47);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v48;
          }
          goto LABEL_96;
        }
        v49 = v87;
        if ( v89 >= 8 )
          v49 = (_QWORD *)v87[0];
        *(_QWORD *)&v83 = v49;
        *((_QWORD *)&v83 + 1) = v88;
        v62 = v83;
        v63 = *(_OWORD *)&off_1802706B0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x311,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return 2147944010LL;
        }
        v91 = 0LL;
        v92 = 7LL;
        LOWORD(v90[0]) = 0;
        v50 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v90);
        v51 = v50;
        if ( v50 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2FF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v50);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return v51;
        }
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 280), (__int64)v90);
            ++v8;
          }
        }
        else
        {
          std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 136), (__int64)v90);
          ++v7;
        }
        v52 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v53 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x30C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v52);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return v53;
        }
LABEL_96:
        std::wstring::_Tidy_deallocate((__int64)v90);
      }
      else
      {
        v34 = Microsoft::Diagnostics::DualPropertyFilterDef::ParsePropertySelector(this, a2, v5);
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return (unsigned int)v34;
        }
        if ( v5 )
        {
          if ( v5 == 1 && (_BYTE)v67 )
            *((_BYTE *)this + 212) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                        v66,
                                        (__int64 *)this + 39);
        }
        else if ( v61 )
        {
          *((_BYTE *)this + 68) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                     &v65,
                                     (__int64 *)this + 21);
        }
        ++v6;
      }
    }
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x315,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)v14);
      std::wstring::_Tidy_deallocate((__int64)v93);
      std::wstring::_Tidy_deallocate((__int64)v87);
      return v14;
    }
    if ( ++v5 > 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v93);
      std::wstring::_Tidy_deallocate((__int64)v87);
      return 2147944010LL;
    }
    v54 = v93;
LABEL_116:
    std::wstring::_Tidy_deallocate((__int64)v54);
  }
  v55 = v87;
  if ( v89 >= 8 )
    v55 = (_QWORD *)v87[0];
  *(_QWORD *)&v84 = v55;
  *((_QWORD *)&v84 + 1) = v88;
  v62 = v84;
  v63 = *(_OWORD *)&off_1802706C0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v63, &v62) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)v87);
    return 2147944010LL;
  }
  else
  {
    v91 = 0LL;
    v92 = 7LL;
    LOWORD(v90[0]) = 0;
    v56 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v90);
    v57 = v56;
    if ( v56 >= 0 )
    {
      v58 = v90;
      if ( v92 >= 8 )
        v58 = (_QWORD *)v90[0];
      *(_QWORD *)&v85 = v58;
      *((_QWORD *)&v85 + 1) = v91;
      v62 = v85;
      if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(&v62, (_QWORD *)this + 24) >= 0 )
      {
        v59 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v60 = v59;
        if ( v59 >= 0 )
        {
          ++v64;
          v54 = v90;
          goto LABEL_116;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x327,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v59);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v87);
        return v60;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x325,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v87);
        return 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x320,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v56);
      std::wstring::_Tidy_deallocate((__int64)v90);
      std::wstring::_Tidy_deallocate((__int64)v87);
      return v57;
    }
  }
}
