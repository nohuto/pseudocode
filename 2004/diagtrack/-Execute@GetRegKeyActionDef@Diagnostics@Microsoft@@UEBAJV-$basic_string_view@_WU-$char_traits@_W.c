/*
 * XREFs of ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802964E0
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005DEB0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18006E110 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071478 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180072548 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800725CC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18008C018 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800F8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F8930 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801296B0 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129C78 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180129E50 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180295C3C (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::Execute(_QWORD *a1, __m128i *a2, __int64 a3, __int64 a4)
{
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  wchar_t *i; // rax
  char v15; // di
  _QWORD *v16; // rax
  bool v17; // al
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  _QWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  char *v25; // rax
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // r8
  __int64 v29; // r9
  int appended; // eax
  unsigned int v31; // ebx
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __m128i v34; // [rsp+30h] [rbp-138h] BYREF
  __m128i v35; // [rsp+40h] [rbp-128h] BYREF
  __m128i v36; // [rsp+50h] [rbp-118h] BYREF
  int v37[16]; // [rsp+70h] [rbp-F8h] BYREF
  _QWORD v38[2]; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned __int64 v39; // [rsp+C0h] [rbp-A8h]
  unsigned __int64 v40; // [rsp+C8h] [rbp-A0h]
  _QWORD v41[2]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-88h]
  unsigned __int64 v43; // [rsp+E8h] [rbp-80h]
  _QWORD Src[2]; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v45; // [rsp+100h] [rbp-68h]
  unsigned __int64 v46; // [rsp+108h] [rbp-60h]
  char v47[32]; // [rsp+110h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  v9 = a1 + 13;
  v10 = a1[15];
  if ( v9[3] >= 8uLL )
    v9 = (_QWORD *)*v9;
  v36.m128i_i64[0] = (__int64)v9;
  v36.m128i_i64[1] = v10;
  v34 = v36;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, (__int64)v38, &v34);
  v11 = a1 + 17;
  v12 = a1[19];
  if ( a1[20] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v36.m128i_i64[0] = (__int64)v11;
  v36.m128i_i64[1] = v12;
  v34 = v36;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, (__int64)v41, &v34);
  Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v37);
  v36.m128i_i64[0] = (__int64)L"regkeyquery";
  v36.m128i_i64[1] = 11LL;
  v34 = v36;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v37, (__int64)&v36, (__int128 *)v34.m128i_i8);
  v13 = v38;
  if ( v40 >= 8 )
    v13 = (_QWORD *)v38[0];
  if ( v39 < 2 )
  {
LABEL_15:
    v15 = 0;
  }
  else
  {
    for ( i = L""; i != L"\\*"; --i )
    {
      if ( *(i - 1) != *(wchar_t *)((char *)i + (_QWORD)v13 + 2 * v39 - (_QWORD)L"" - 2) )
        goto LABEL_15;
    }
    v15 = 1;
  }
  v35.m128i_i64[0] = (__int64)L"*";
  v35.m128i_i64[1] = 1LL;
  v34 = v35;
  v16 = v41;
  if ( v43 >= 8 )
    v16 = (_QWORD *)v41[0];
  v35.m128i_i64[0] = (__int64)v16;
  v35.m128i_i64[1] = v42;
  v17 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v35.m128i_i64, v34.m128i_i64) == 0;
  if ( v15 )
  {
    if ( v17 )
    {
      v25 = std::wstring::substr(v38, v47, 0LL, v39 - 2);
      v26 = *((_QWORD *)v25 + 2);
      if ( *((_QWORD *)v25 + 3) >= 8uLL )
        v25 = *(char **)v25;
      v35.m128i_i64[0] = (__int64)v25;
      v35.m128i_i64[1] = v26;
      v34 = v35;
      v27 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey((__int64)a1, &v34, a3, 1, (__int64)v37);
      std::wstring::_Tidy_deallocate((__int64)v47);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          107LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v27);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v36);
        Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v37);
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)v38);
        return (unsigned int)v27;
      }
    }
    else
    {
      v35.m128i_i64[0] = (__int64)L"Invalid registry query";
      v35.m128i_i64[1] = 22LL;
      v34.m128i_i64[0] = (__int64)L"error";
      v34.m128i_i64[1] = 5LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText((__int64)v37, (__int128 *)v34.m128i_i8, &v35);
      Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"Invalid registry query");
    }
  }
  else if ( v17 )
  {
    v22 = v38;
    if ( v40 >= 8 )
      v22 = (_QWORD *)v38[0];
    v35.m128i_i64[0] = (__int64)v22;
    v35.m128i_i64[1] = v39;
    v34 = v35;
    v23 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey((__int64)a1, &v34, a3, 0, (__int64)v37);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        102LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v36);
      Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v37);
      std::wstring::_Tidy_deallocate((__int64)v41);
      std::wstring::_Tidy_deallocate((__int64)v38);
      return v24;
    }
  }
  else
  {
    v18 = v41;
    if ( v43 >= 8 )
      v18 = (_QWORD *)v41[0];
    v35.m128i_i64[0] = (__int64)v18;
    v35.m128i_i64[1] = v42;
    v34 = v35;
    v19 = v38;
    if ( v40 >= 8 )
      v19 = (_QWORD *)v38[0];
    v35.m128i_i64[0] = (__int64)v19;
    v35.m128i_i64[1] = v39;
    v20 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue((__int64)a1, &v35, &v34, a3, (__int64)v37);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        97LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v36);
      Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v37);
      std::wstring::_Tidy_deallocate((__int64)v41);
      std::wstring::_Tidy_deallocate((__int64)v38);
      return v21;
    }
  }
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v36);
  std::wstring::wstring(Src, a2);
  v34 = *(__m128i *)&Microsoft::Diagnostics::GetRegKeyActionDef::k_regKeyQueryFileName;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(Src, &v34, v28, v29);
  v31 = appended;
  if ( appended >= 0 )
  {
    v32 = Src;
    if ( v46 >= 8 )
      v32 = (_QWORD *)Src[0];
    v34.m128i_i64[0] = (__int64)v32;
    v34.m128i_i64[1] = v45;
    Microsoft::Diagnostics::XmlWriterFacade::WriteToFile((__int64)v37, (__int128 *)v34.m128i_i8);
    v33 = Src;
    if ( v46 >= 8 )
      v33 = (_QWORD *)Src[0];
    v34.m128i_i64[0] = (__int64)v33;
    v34.m128i_i64[1] = v45;
    Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (void **)&v34, 0LL);
    std::wstring::_Tidy_deallocate((__int64)Src);
    Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v37);
    std::wstring::_Tidy_deallocate((__int64)v41);
    std::wstring::_Tidy_deallocate((__int64)v38);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      118LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)appended);
    std::wstring::_Tidy_deallocate((__int64)Src);
    Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v37);
    std::wstring::_Tidy_deallocate((__int64)v41);
    std::wstring::_Tidy_deallocate((__int64)v38);
    return v31;
  }
}
