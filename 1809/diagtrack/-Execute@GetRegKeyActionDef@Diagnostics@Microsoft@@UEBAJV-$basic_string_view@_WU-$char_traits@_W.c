/*
 * XREFs of ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180105120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801031E4 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVWideStringStream@23@_NAEAVXmlWriterFacade@23@@Z @ 0x180103910 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x1801040A0 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021C104 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021C3E0 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021CE9C (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::Execute(
        _QWORD *a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  __int64 result; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rax
  wchar_t *v14; // rcx
  _WORD *v15; // rdx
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
  __m128i v32; // xmm1
  int appended; // eax
  unsigned int v34; // ebx
  char *v35; // rax
  __m128i v36; // [rsp+30h] [rbp-138h] BYREF
  __m128i v37; // [rsp+40h] [rbp-128h] BYREF
  __m128i v38; // [rsp+50h] [rbp-118h] BYREF
  int v39[16]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-B8h]
  _QWORD v41[2]; // [rsp+B8h] [rbp-B0h] BYREF
  unsigned __int64 v42; // [rsp+C8h] [rbp-A0h]
  unsigned __int64 v43; // [rsp+D0h] [rbp-98h]
  _QWORD v44[2]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-80h]
  unsigned __int64 v46; // [rsp+F0h] [rbp-78h]
  char v47[16]; // [rsp+F8h] [rbp-70h] BYREF
  __m128i si128; // [rsp+108h] [rbp-60h]
  _QWORD v49[4]; // [rsp+118h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v40 = -2LL;
  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  v9 = a1 + 13;
  if ( a1[16] >= 8uLL )
    v9 = (_QWORD *)a1[13];
  v10 = a1[15];
  v37.m128i_i64[0] = (__int64)v9;
  v37.m128i_i64[1] = v10;
  v36 = v37;
  try
  {
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, v41, &v36);
    v11 = a1 + 17;
    if ( a1[20] >= 8uLL )
      v11 = (_QWORD *)a1[17];
    v12 = a1[19];
    v37.m128i_i64[0] = (__int64)v11;
    v37.m128i_i64[1] = v12;
    v36 = v37;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, v44, &v36);
    Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
    v37.m128i_i64[0] = (__int64)L"regkeyquery";
    v37.m128i_i64[1] = 11LL;
    v36 = v37;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v39, &v37, &v36);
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
      v14 = L"";
      v15 = (_WORD *)v13 + v42 - 1;
      while ( v14 != L"\\*" )
      {
        if ( *(v14 - 1) != *v15 )
          goto LABEL_16;
        --v15;
        --v14;
      }
      v16 = 1;
    }
    v36.m128i_i64[0] = (__int64)L"*";
    v36.m128i_i64[1] = 1LL;
    v38 = v36;
    v17 = v44;
    if ( v46 >= 8 )
      v17 = (_QWORD *)v44[0];
    v36.m128i_i64[0] = (__int64)v17;
    v36.m128i_i64[1] = v45;
    v18 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v36, &v38) == 0;
    if ( v16 )
    {
      if ( !v18 )
      {
        v36.m128i_i64[0] = (__int64)L"Invalid registry query";
        v36.m128i_i64[1] = 22LL;
        v38 = v36;
        v36.m128i_i64[0] = (__int64)L"error";
        v36.m128i_i64[1] = 5LL;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v39, &v36, &v38);
        Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Invalid registry query");
        goto LABEL_37;
      }
      v27 = std::wstring::substr((__int64)v41, v49, 0LL);
      v29 = (__int64)v27;
      if ( (unsigned __int64)v27[3] >= 8 )
        v29 = *v27;
      v30 = v27[2];
      v36.m128i_i64[0] = v29;
      v36.m128i_i64[1] = v30;
      v38 = v36;
      LOBYTE(v28) = 1;
      v31 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(
              (int)a1,
              (__int128 *)v38.m128i_i8,
              a5,
              v28,
              (__int64)v39);
      std::wstring::_Tidy_deallocate((__int64)v49);
      if ( v31 >= 0 )
        goto LABEL_37;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v37);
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
        v36.m128i_i64[0] = (__int64)v19;
        v36.m128i_i64[1] = v45;
        v38 = v36;
        v20 = v41;
        if ( v43 >= 8 )
          v20 = (_QWORD *)v41[0];
        v36.m128i_i64[0] = (__int64)v20;
        v36.m128i_i64[1] = v42;
        v21 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue(
                (__int64)a1,
                &v36,
                &v38,
                a5,
                (__int64)v39);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x63,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v37);
          Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v41);
          return v22;
        }
LABEL_37:
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v37);
        v32 = *a2;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v47 = 0;
        std::wstring::assign(v47, (const void *)v32.m128i_i64[0], _mm_srli_si128(v32, 8).m128i_u64[0]);
        v38 = *(__m128i *)&Microsoft::Diagnostics::GetRegKeyActionDef::k_regKeyQueryFileName;
        appended = Microsoft::Diagnostics::Utils::String::AppendPath(v47, &v38);
        v34 = appended;
        if ( appended >= 0 )
        {
          v35 = v47;
          if ( si128.m128i_i64[1] >= 8uLL )
            v35 = *(char **)v47;
          v36.m128i_i64[0] = (__int64)v35;
          v36.m128i_i64[1] = si128.m128i_i64[0];
          v38 = v36;
          Microsoft::Diagnostics::XmlWriterFacade::WriteToFile(v39, &v38);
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
            (void *)0x78,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)appended);
          std::wstring::_Tidy_deallocate((__int64)v47);
          Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v41);
          return v34;
        }
      }
      v24 = v41;
      if ( v43 >= 8 )
        v24 = (_QWORD *)v41[0];
      v36.m128i_i64[0] = (__int64)v24;
      v36.m128i_i64[1] = v42;
      v38 = v36;
      v25 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(
              (int)a1,
              (__int128 *)v38.m128i_i8,
              a5,
              0,
              (__int64)v39);
      v26 = v25;
      if ( v25 >= 0 )
        goto LABEL_37;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v37);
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
                           (void *)0x7D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v23);
  }
  return result;
}
