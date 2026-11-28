/*
 * XREFs of ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180294970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A878 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180055584 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180065D5C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180065F74 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800A89E4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EDE04 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EE450 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F01C0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800F0FD0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F1474 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x180127FD4 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18014CA0C (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180161B28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180161B90 (_Init_thread_header.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AB584 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?CacheHash@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180292730 (-CacheHash@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  const char *v9; // r9
  int LastError; // esi
  unsigned int v11; // esi
  const char *v12; // r9
  __int64 result; // rax
  int v14; // r12d
  int v15; // r13d
  unsigned int Element; // esi
  __int64 v17; // r8
  int CurrentElementName; // eax
  unsigned int v19; // esi
  _QWORD *v20; // rax
  int v21; // eax
  int v22; // r8d
  unsigned int v23; // esi
  int v24; // eax
  unsigned int v25; // esi
  _QWORD *v26; // rax
  int InnerText; // eax
  int v28; // r8d
  unsigned int v29; // esi
  int v30; // eax
  unsigned int v31; // esi
  _QWORD *v32; // rax
  int v33; // eax
  int v34; // r8d
  unsigned int v35; // esi
  int v36; // eax
  unsigned int v37; // esi
  _QWORD *v38; // rax
  int v39; // eax
  int v40; // r8d
  unsigned int v41; // esi
  int v42; // eax
  unsigned int v43; // esi
  _QWORD *v44; // rax
  int v45; // eax
  int v46; // r8d
  unsigned int v47; // esi
  int v48; // eax
  unsigned int v49; // esi
  _QWORD *v50; // rax
  int v51; // eax
  unsigned int v52; // esi
  int v53; // eax
  unsigned int v54; // esi
  int v55; // eax
  unsigned int v56; // esi
  int v57[4]; // [rsp+20h] [rbp-1A8h] BYREF
  __m128i v58; // [rsp+30h] [rbp-198h] BYREF
  int v59; // [rsp+40h] [rbp-188h]
  int v60; // [rsp+44h] [rbp-184h]
  int v61; // [rsp+48h] [rbp-180h]
  __m128i v62; // [rsp+50h] [rbp-178h] BYREF
  __m128i v63; // [rsp+60h] [rbp-168h] BYREF
  __m128i v64; // [rsp+70h] [rbp-158h] BYREF
  _QWORD *v65; // [rsp+80h] [rbp-148h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v66; // [rsp+88h] [rbp-140h]
  __m128i v67; // [rsp+90h] [rbp-138h]
  wchar_t *v68; // [rsp+A0h] [rbp-128h]
  __int64 v69; // [rsp+A8h] [rbp-120h]
  __m128i v70; // [rsp+B0h] [rbp-118h]
  __m128i v71; // [rsp+C0h] [rbp-108h]
  __m128i v72; // [rsp+D0h] [rbp-F8h]
  __m128i v73; // [rsp+E0h] [rbp-E8h]
  __m128i v74; // [rsp+F0h] [rbp-D8h]
  __m128i v75; // [rsp+100h] [rbp-C8h]
  __m128i v76; // [rsp+110h] [rbp-B8h]
  __m128i v77; // [rsp+120h] [rbp-A8h]
  __m128i v78; // [rsp+130h] [rbp-98h]
  _QWORD v79[2]; // [rsp+140h] [rbp-88h] BYREF
  __int64 v80; // [rsp+150h] [rbp-78h]
  unsigned __int64 v81; // [rsp+158h] [rbp-70h]
  _QWORD v82[4]; // [rsp+160h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v66 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v57,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v65, (__int64)a3 + 112, v57[0]);
    v7 = (_QWORD *)((char *)this + 64);
    v8 = *((_QWORD *)this + 10);
    if ( *((_QWORD *)this + 11) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v62.m128i_i64[0] = (__int64)v7;
    v62.m128i_i64[1] = v8;
    v64 = v62;
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(&v65);
    if ( dword_18038681C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_18038681C);
      if ( dword_18038681C == -1 )
      {
        v62.m128i_i64[0] = (__int64)L"dbghelp.dll";
        v62.m128i_i64[1] = 11LL;
        v64 = v62;
        Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary((HMODULE *)&v62, &v64);
        if ( v62.m128i_i64[0] )
          LastError = 0;
        else
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x22A,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                        v9);
        Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)&v62);
        LODWORD(dword_180386820) = LastError;
        Init_thread_footer(&dword_18038681C);
      }
    }
    v11 = (unsigned int)dword_180386820;
    if ( (int)dword_180386820 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        223LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)dword_180386820);
      return v11;
    }
    v14 = 0;
    v57[0] = 0;
    v15 = 0;
    v62.m128i_i32[0] = 0;
    v61 = 0;
    v59 = 0;
    v60 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v80 = 0LL;
      v81 = 7LL;
      LOWORD(v79[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v79);
      v19 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          232LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v79);
        return v19;
      }
      v20 = v79;
      if ( v81 >= 8 )
        v20 = (_QWORD *)v79[0];
      v67.m128i_i64[0] = (__int64)v20;
      v67.m128i_i64[1] = v80;
      v63 = v67;
      v58 = *(__m128i *)&off_1802DFF60;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v58.m128i_i64, v63.m128i_i64) )
      {
        v26 = v79;
        if ( v81 >= 8 )
          v26 = (_QWORD *)v79[0];
        v71.m128i_i64[0] = (__int64)v26;
        v71.m128i_i64[1] = v80;
        v58 = v71;
        v63 = *(__m128i *)&off_1802DFF20;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v63.m128i_i64, v58.m128i_i64) )
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
          v29 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              250LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v29;
          }
          v72.m128i_i64[0] = (__int64)L" \n\r\t";
          v72.m128i_i64[1] = 4LL;
          v58 = v72;
          Microsoft::Diagnostics::Utils::String::Trim((void **)this + 14, &v58, v28);
          *((_BYTE *)this + 104) = 1;
          v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              254LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v31;
          }
          ++v62.m128i_i32[0];
LABEL_56:
          v14 = v57[0];
          goto LABEL_69;
        }
        v32 = v79;
        if ( v81 >= 8 )
          v32 = (_QWORD *)v79[0];
        v73.m128i_i64[0] = (__int64)v32;
        v73.m128i_i64[1] = v80;
        v58 = v73;
        v63 = *(__m128i *)&off_1802DFF10;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v63.m128i_i64, v58.m128i_i64) )
        {
          v33 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
          v35 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              260LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v35;
          }
          v74.m128i_i64[0] = (__int64)L" \n\r\t";
          v74.m128i_i64[1] = 4LL;
          v58 = v74;
          Microsoft::Diagnostics::Utils::String::Trim((void **)this + 14, &v58, v34);
          *((_BYTE *)this + 104) = 2;
          v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              264LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v37;
          }
          ++v61;
          goto LABEL_56;
        }
        v38 = v79;
        if ( v81 >= 8 )
          v38 = (_QWORD *)v79[0];
        v75.m128i_i64[0] = (__int64)v38;
        v75.m128i_i64[1] = v80;
        v58 = v75;
        v63 = *(__m128i *)&off_1802DFF50;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v63.m128i_i64, v58.m128i_i64) )
        {
          v39 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
          v41 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              270LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v39);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v41;
          }
          v76.m128i_i64[0] = (__int64)L" \n\r\t";
          v76.m128i_i64[1] = 4LL;
          v58 = v76;
          Microsoft::Diagnostics::Utils::String::Trim((void **)this + 14, &v58, v40);
          *((_BYTE *)this + 104) = 3;
          v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              274LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v42);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v43;
          }
          ++v59;
          goto LABEL_56;
        }
        v44 = v79;
        if ( v81 >= 8 )
          v44 = (_QWORD *)v79[0];
        v77.m128i_i64[0] = (__int64)v44;
        v77.m128i_i64[1] = v80;
        v58 = v77;
        v63 = *(__m128i *)&off_1802DFF40;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v63.m128i_i64, v58.m128i_i64) )
        {
          v45 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
          v47 = v45;
          if ( v45 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              280LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v45);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v47;
          }
          v78.m128i_i64[0] = (__int64)L" \n\r\t";
          v78.m128i_i64[1] = 4LL;
          v58 = v78;
          Microsoft::Diagnostics::Utils::String::Trim((void **)this + 14, &v58, v46);
          *((_BYTE *)this + 104) = 4;
          v48 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v49 = v48;
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              284LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v48);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v49;
          }
          ++v60;
          goto LABEL_56;
        }
        v50 = v79;
        if ( v81 >= 8 )
          v50 = (_QWORD *)v79[0];
        v64.m128i_i64[0] = (__int64)v50;
        v64.m128i_i64[1] = v80;
        v58 = v64;
        v63 = *(__m128i *)&off_1802DFF00;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v63.m128i_i64, v58.m128i_i64) )
        {
          if ( *((_BYTE *)v66 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              303LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return 2277843975LL;
          }
          v55 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v56 = v55;
          if ( v55 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              306LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v55);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v56;
          }
        }
        else
        {
          v82[2] = 0LL;
          v82[3] = 7LL;
          LOWORD(v82[0]) = 0;
          v51 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v82);
          v52 = v51;
          if ( v51 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              291LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v51);
            std::wstring::_Tidy_deallocate((__int64)v82);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v52;
          }
          *((_DWORD *)this + 44) = Microsoft::Diagnostics::Utils::String::ToIntT<long>((const wchar_t *)v82);
          v53 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v54 = v53;
          if ( v53 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              295LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v53);
            std::wstring::_Tidy_deallocate((__int64)v82);
            std::wstring::_Tidy_deallocate((__int64)v79);
            return v54;
          }
          ++v15;
          std::wstring::_Tidy_deallocate((__int64)v82);
        }
      }
      else
      {
        v68 = word_1802EBAA0;
        v69 = 0LL;
        v58 = *(__m128i *)&off_1802DFF30;
        v63 = (__m128i)(unsigned __int64)word_1802EBAA0;
        Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v63, &v58, (_QWORD *)this + 18);
        v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
        v23 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            240LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)v79);
          return v23;
        }
        v70.m128i_i64[0] = (__int64)L" \n\r\t";
        v70.m128i_i64[1] = 4LL;
        v58 = v70;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 14, &v58, v22);
        *((_BYTE *)this + 104) = 0;
        v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            244LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy_deallocate((__int64)v79);
          return v25;
        }
        v14 = ++v57[0];
      }
LABEL_69:
      std::wstring::_Tidy_deallocate((__int64)v79);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v15 == 1 && v14 + v62.m128i_i32[0] + v61 + v60 + v59 == 1 )
      {
        Microsoft::Diagnostics::GetProcessDumpActionDef::CacheHash(this, 0LL, v17);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v65);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          315LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x87C52402LL);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        310LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x142,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v12);
  }
  return result;
}
