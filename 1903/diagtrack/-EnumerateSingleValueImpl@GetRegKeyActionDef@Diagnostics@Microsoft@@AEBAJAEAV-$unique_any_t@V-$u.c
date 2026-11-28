/*
 * XREFs of ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180276EAC
 * Callers:
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180276A28 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004E998 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180077AC0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016F6CC (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180236978 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802369AC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237634 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_a55a94cd15d7454bb383c898116f3510_::operator() @ 0x180275BA4 (_lambda_a55a94cd15d7454bb383c898116f3510_--operator().c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
        __int64 a1,
        HKEY *a2,
        const void **a3,
        __int64 a4,
        __int64 a5)
{
  const WCHAR *v8; // rdx
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  const WCHAR *v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  _OWORD *ValueFromRegKeyQueryResult; // rax
  int v16; // eax
  char *v17; // rax
  __int128 *v18; // rax
  char *v19; // [rsp+30h] [rbp-118h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-110h] BYREF
  LPBYTE lpData[2]; // [rsp+40h] [rbp-108h] BYREF
  __int128 v22; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-E8h]
  __int128 v24; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+80h] [rbp-C8h]
  __int128 v26[2]; // [rsp+90h] [rbp-B8h] BYREF
  LPCWSTR lpValueName[3]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned __int64 v28; // [rsp+C8h] [rbp-80h]
  char v29[16]; // [rsp+D0h] [rbp-78h] BYREF
  __m128i v30; // [rsp+E0h] [rbp-68h]
  __int128 v31; // [rsp+F0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+100h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v25 = -2LL;
  *(_QWORD *)&v24 = L"value";
  *((_QWORD *)&v24 + 1) = 5LL;
  v26[0] = v24;
  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, (__int64)&v24, v26);
    v22 = *(_OWORD *)a3;
    *(_QWORD *)&v26[0] = L"name";
    *((_QWORD *)&v26[0] + 1) = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, v26, &v22);
    std::wstring::wstring((__int64)lpValueName, a3);
    v19 = 0LL;
    *(_QWORD *)&v22 = &v19;
    *((_QWORD *)&v22 + 1) = a4;
    v23 = a5;
    cbData = 0;
    v8 = (const WCHAR *)lpValueName;
    if ( v28 >= 8 )
      v8 = lpValueName[0];
    LODWORD(v19) = RegQueryValueExW(*a2, v8, 0LL, (LPDWORD)&v19 + 1, 0LL, &cbData);
    lambda_a55a94cd15d7454bb383c898116f3510_::operator()((__int64)&v22);
    v9 = (unsigned int)v19;
    if ( (int)v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v19);
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v24);
      return v9;
    }
    std::make_unique<unsigned char [0],0>(lpData, cbData);
    v12 = (const WCHAR *)lpValueName;
    if ( v28 >= 8 )
      v12 = lpValueName[0];
    v13 = RegQueryValueExW(*a2, v12, 0LL, (LPDWORD)&v19 + 1, lpData[0], &cbData);
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    LODWORD(v19) = v13;
    lambda_a55a94cd15d7454bb383c898116f3510_::operator()((__int64)&v22);
    v14 = (unsigned int)v19;
    if ( (int)v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x202,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v19);
      if ( lpData[0] )
        operator delete(lpData[0]);
LABEL_13:
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v24);
      return v14;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v31) = 0;
    v30 = si128;
    *(_WORD *)v29 = 0;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v22,
      (__int64)lpData[0],
      cbData);
    ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                   v26,
                                   SHIDWORD(v19),
                                   (__int64)&v22);
    std::wstring::operator=(&v31, (__int64)ValueFromRegKeyQueryResult);
    std::wstring::_Tidy_deallocate((__int64)v26);
    v16 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(SHIDWORD(v19), v29);
    v14 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x207,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v16);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)&v31);
      if ( lpData[0] )
        operator delete(lpData[0]);
      goto LABEL_13;
    }
    v17 = v29;
    if ( v30.m128i_i64[1] >= 8uLL )
      v17 = *(char **)v29;
    *(_QWORD *)&v26[0] = v17;
    *((_QWORD *)&v26[0] + 1) = v30.m128i_i64[0];
    v22 = v26[0];
    *(_QWORD *)&v26[0] = L"type";
    *((_QWORD *)&v26[0] + 1) = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, v26, &v22);
    v18 = &v31;
    if ( si128.m128i_i64[1] >= 8uLL )
      v18 = (__int128 *)v31;
    *(_QWORD *)&v26[0] = v18;
    *((_QWORD *)&v26[0] + 1) = si128.m128i_i64[0];
    v22 = v26[0];
    *(_QWORD *)&v26[0] = L"data";
    *((_QWORD *)&v26[0] + 1) = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, v26, &v22);
    std::wstring::_Tidy_deallocate((__int64)v29);
    std::wstring::_Tidy_deallocate((__int64)&v31);
    if ( lpData[0] )
      operator delete(lpData[0]);
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v24);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x211,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v10);
  }
  return result;
}
