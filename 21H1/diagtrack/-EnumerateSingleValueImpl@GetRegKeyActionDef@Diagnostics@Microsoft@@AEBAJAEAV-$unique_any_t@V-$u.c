/*
 * XREFs of ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180294428
 * Callers:
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18029402C (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x180089E20 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B8AAC (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B9290 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9788 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801071FC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107280 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x1801242B8 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_a55a94cd15d7454bb383c898116f3510_::operator() @ 0x180293D54 (_lambda_a55a94cd15d7454bb383c898116f3510_--operator().c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
        __int64 a1,
        HKEY *a2,
        __m128i *a3,
        __int64 a4,
        __int64 a5)
{
  const WCHAR *v8; // rdx
  unsigned int v9; // ebx
  const WCHAR *v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  const struct std::nothrow_t *v14; // rdx
  _QWORD *ValueFromRegKeyQueryResult; // rax
  int v16; // eax
  const struct std::nothrow_t *v17; // rdx
  void **v18; // rax
  _QWORD *v19; // rax
  const struct std::nothrow_t *v20; // rdx
  DWORD Type; // [rsp+30h] [rbp-108h] BYREF
  char *lpcbData; // [rsp+34h] [rbp-104h] BYREF
  __m128i v23; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-E8h]
  LPBYTE lpData[2]; // [rsp+60h] [rbp-D8h] BYREF
  __m128i v26; // [rsp+70h] [rbp-C8h] BYREF
  __m128i v27; // [rsp+80h] [rbp-B8h] BYREF
  LPCWSTR lpValueName[3]; // [rsp+A0h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+B8h] [rbp-80h]
  void *v30[2]; // [rsp+C0h] [rbp-78h] BYREF
  __m128i v31; // [rsp+D0h] [rbp-68h]
  _QWORD v32[2]; // [rsp+E0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v26.m128i_i64[0] = (__int64)L"value";
  v26.m128i_i64[1] = 5LL;
  v23 = v26;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, (__int64)&v26, (__int128 *)v23.m128i_i8);
  v27.m128i_i64[0] = (__int64)L"name";
  v27.m128i_i64[1] = 4LL;
  v23 = *a3;
  Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v27.m128i_i8, &v23);
  std::wstring::wstring(lpValueName, a3);
  lpcbData = 0LL;
  v23.m128i_i64[0] = (__int64)&lpcbData;
  v23.m128i_i64[1] = a4;
  v24 = a5;
  Type = 0;
  v8 = (const WCHAR *)lpValueName;
  if ( v29 >= 8 )
    v8 = lpValueName[0];
  LODWORD(lpcbData) = RegQueryValueExW(*a2, v8, 0LL, &Type, 0LL, (LPDWORD)&lpcbData + 1);
  lambda_a55a94cd15d7454bb383c898116f3510_::operator()((__int64)&v23);
  v9 = (unsigned int)lpcbData;
  if ( (int)lpcbData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)lpcbData);
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v26);
    return v9;
  }
  std::make_unique<enum gsl::byte [0],0>(lpData, HIDWORD(lpcbData));
  v11 = (const WCHAR *)lpValueName;
  if ( v29 >= 8 )
    v11 = lpValueName[0];
  v12 = RegQueryValueExW(*a2, v11, 0LL, &Type, lpData[0], (LPDWORD)&lpcbData + 1);
  if ( v12 > 0 )
    v12 = (unsigned __int16)v12 | 0x80070000;
  LODWORD(lpcbData) = v12;
  lambda_a55a94cd15d7454bb383c898116f3510_::operator()((__int64)&v23);
  v13 = (unsigned int)lpcbData;
  if ( (int)lpcbData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x202,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)lpcbData);
    if ( lpData[0] )
      operator delete(lpData[0], v14);
LABEL_12:
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v26);
    return v13;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v32[0]) = 0;
  v31 = si128;
  LOWORD(v30[0]) = 0;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v23.m128i_i64,
    (__int64)lpData[0],
    HIDWORD(lpcbData));
  ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                 &v27,
                                 Type,
                                 (__int64)&v23);
  std::wstring::operator=((__int64)v32, (__int64)ValueFromRegKeyQueryResult);
  std::wstring::_Tidy_deallocate((__int64)&v27);
  v16 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v30);
  v13 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x207,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v16);
    std::wstring::_Tidy_deallocate((__int64)v30);
    std::wstring::_Tidy_deallocate((__int64)v32);
    if ( lpData[0] )
      operator delete(lpData[0], v17);
    goto LABEL_12;
  }
  v18 = v30;
  if ( v31.m128i_i64[1] >= 8uLL )
    v18 = (void **)v30[0];
  v27.m128i_i64[0] = (__int64)v18;
  v27.m128i_i64[1] = v31.m128i_i64[0];
  v23.m128i_i64[0] = (__int64)L"type";
  v23.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v23.m128i_i8, &v27);
  v19 = v32;
  if ( si128.m128i_i64[1] >= 8uLL )
    v19 = (_QWORD *)v32[0];
  v23.m128i_i64[0] = (__int64)v19;
  v23.m128i_i64[1] = si128.m128i_i64[0];
  v27.m128i_i64[0] = (__int64)L"data";
  v27.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v27.m128i_i8, &v23);
  std::wstring::_Tidy_deallocate((__int64)v30);
  std::wstring::_Tidy_deallocate((__int64)v32);
  if ( lpData[0] )
    operator delete(lpData[0], v20);
  std::wstring::_Tidy_deallocate((__int64)lpValueName);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v26);
  return 0LL;
}
