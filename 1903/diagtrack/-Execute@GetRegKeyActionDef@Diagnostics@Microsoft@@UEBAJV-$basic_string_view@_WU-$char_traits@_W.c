/*
 * XREFs of ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180277B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B40A8 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18010CBD0 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180121D8C (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122D6C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802366D0 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180236978 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802369AC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180237468 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237634 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x1802760C4 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180276A28 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::Execute(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rax
  wchar_t *v14; // rdx
  __int64 v15; // rax
  char v16; // di
  _QWORD *v17; // rax
  bool v18; // al
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  const char *v23; // r9
  _QWORD *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  __int64 *v27; // rax
  int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // ebx
  int appended; // eax
  unsigned int v33; // ebx
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  __int128 v36; // [rsp+30h] [rbp-138h] BYREF
  __int128 v37; // [rsp+40h] [rbp-128h] BYREF
  __int128 v38; // [rsp+50h] [rbp-118h] BYREF
  __int64 v39[8]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-B8h]
  _QWORD v41[2]; // [rsp+B8h] [rbp-B0h] BYREF
  unsigned __int64 v42; // [rsp+C8h] [rbp-A0h]
  unsigned __int64 v43; // [rsp+D0h] [rbp-98h]
  _QWORD v44[2]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-80h]
  unsigned __int64 v46; // [rsp+F0h] [rbp-78h]
  _QWORD v47[2]; // [rsp+F8h] [rbp-70h] BYREF
  __int64 v48; // [rsp+108h] [rbp-60h]
  unsigned __int64 v49; // [rsp+110h] [rbp-58h]
  _QWORD v50[4]; // [rsp+118h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v40 = -2LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  v9 = a1 + 13;
  if ( a1[16] >= 8uLL )
    v9 = (_QWORD *)a1[13];
  v10 = a1[15];
  *(_QWORD *)&v38 = v9;
  *((_QWORD *)&v38 + 1) = v10;
  v36 = v38;
  try
  {
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, (__int64)v41, (__m128i *)&v36);
    v11 = a1 + 17;
    if ( a1[20] >= 8uLL )
      v11 = (_QWORD *)a1[17];
    v12 = a1[19];
    *(_QWORD *)&v38 = v11;
    *((_QWORD *)&v38 + 1) = v12;
    v36 = v38;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, (__int64)v44, (__m128i *)&v36);
    Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
    *(_QWORD *)&v38 = L"regkeyquery";
    *((_QWORD *)&v38 + 1) = 11LL;
    v36 = v38;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v39, (__int64)&v38, &v36);
    v13 = v41;
    if ( v43 >= 8 )
      v13 = (_QWORD *)v41[0];
    if ( v42 < 2 )
    {
LABEL_16:
      v16 = 0;
    }
    else
    {
      v14 = L"*";
      v15 = (char *)v13 + 2 * v42 - (char *)L"";
      while ( v14 + 1 != L"\\*" )
      {
        if ( *v14 != *(wchar_t *)((char *)v14 + v15) )
          goto LABEL_16;
        --v14;
      }
      v16 = 1;
    }
    *(_QWORD *)&v36 = L"*";
    *((_QWORD *)&v36 + 1) = 1LL;
    v37 = v36;
    v17 = v44;
    if ( v46 >= 8 )
      v17 = (_QWORD *)v44[0];
    *(_QWORD *)&v36 = v17;
    *((_QWORD *)&v36 + 1) = v45;
    v18 = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v36, (__int64)&v37) == 0;
    if ( v16 )
    {
      if ( !v18 )
      {
        *(_QWORD *)&v36 = L"Invalid registry query";
        *((_QWORD *)&v36 + 1) = 22LL;
        v37 = v36;
        *(_QWORD *)&v36 = L"error";
        *((_QWORD *)&v36 + 1) = 5LL;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText((__int64)v39, &v36, &v37);
        Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"Invalid registry query");
        goto LABEL_37;
      }
      v27 = std::wstring::substr((__int64)v41, v50, 0LL);
      v29 = (__int64)v27;
      if ( (unsigned __int64)v27[3] >= 8 )
        v29 = *v27;
      v30 = v27[2];
      *(_QWORD *)&v36 = v29;
      *((_QWORD *)&v36 + 1) = v30;
      v37 = v36;
      LOBYTE(v28) = 1;
      v31 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey((int)a1, &v37, a3, v28, (__int64)v39);
      std::wstring::_Tidy_deallocate((__int64)v50);
      if ( v31 >= 0 )
        goto LABEL_37;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v38);
      Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
      std::wstring::_Tidy_deallocate((__int64)v44);
      std::wstring::_Tidy_deallocate((__int64)v41);
      result = (unsigned int)v31;
    }
    else
    {
      if ( !v18 )
      {
        v19 = v44;
        if ( v46 >= 8 )
          v19 = (_QWORD *)v44[0];
        *(_QWORD *)&v36 = v19;
        *((_QWORD *)&v36 + 1) = v45;
        v37 = v36;
        v20 = v41;
        if ( v43 >= 8 )
          v20 = (_QWORD *)v41[0];
        *(_QWORD *)&v36 = v20;
        *((_QWORD *)&v36 + 1) = v42;
        v21 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue(
                (__int64)a1,
                &v36,
                &v37,
                a3,
                (__int64)v39);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x61,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v38);
          Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v41);
          return v22;
        }
LABEL_37:
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v38);
        std::wstring::wstring((__int64)v47, (const void **)a2);
        v37 = *(_OWORD *)&Microsoft::Diagnostics::GetRegKeyActionDef::k_regKeyQueryFileName;
        appended = Microsoft::Diagnostics::Utils::String::AppendPath(v47, (__int64)&v37);
        v33 = appended;
        if ( appended >= 0 )
        {
          v34 = v47;
          if ( v49 >= 8 )
            v34 = (_QWORD *)v47[0];
          *(_QWORD *)&v36 = v34;
          *((_QWORD *)&v36 + 1) = v48;
          v37 = v36;
          Microsoft::Diagnostics::XmlWriterFacade::WriteToFile(v39, &v37);
          v35 = v47;
          if ( v49 >= 8 )
            v35 = (_QWORD *)v47[0];
          *(_QWORD *)&v36 = v35;
          *((_QWORD *)&v36 + 1) = v48;
          v37 = v36;
          Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (__int64)&v37, 0);
          std::wstring::_Tidy_deallocate((__int64)v47);
          Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v41);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x76,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)appended);
          std::wstring::_Tidy_deallocate((__int64)v47);
          Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v41);
          return v33;
        }
      }
      v24 = v41;
      if ( v43 >= 8 )
        v24 = (_QWORD *)v41[0];
      *(_QWORD *)&v36 = v24;
      *((_QWORD *)&v36 + 1) = v42;
      v37 = v36;
      v25 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey((int)a1, &v37, a3, 0, (__int64)v39);
      v26 = v25;
      if ( v25 >= 0 )
        goto LABEL_37;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v38);
      Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
      std::wstring::_Tidy_deallocate((__int64)v44);
      std::wstring::_Tidy_deallocate((__int64)v41);
      result = v26;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v23);
  }
  return result;
}
