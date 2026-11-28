/*
 * XREFs of ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x1801044A0
 * Callers:
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x1801040A0 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008D820 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     _lambda_fc0cc8e7e16da16c3ff8a19a1d784c3d_::operator() @ 0x1801033F8 (_lambda_fc0cc8e7e16da16c3ff8a19a1d784c3d_--operator().c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801036E0 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021C3E0 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
        __int64 a1,
        HKEY *a2,
        __m128i *a3,
        __int64 a4,
        __int64 a5)
{
  __m128i v8; // xmm1
  const WCHAR *v9; // rdx
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  const WCHAR *v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  const struct std::nothrow_t *v16; // rdx
  _OWORD *ValueFromRegKeyQueryResult; // rax
  int v18; // eax
  const struct std::nothrow_t *v19; // rdx
  char *v20; // rax
  __int128 *v21; // rax
  const struct std::nothrow_t *v22; // rdx
  DWORD Type; // [rsp+30h] [rbp-118h] BYREF
  char *lpcbData; // [rsp+34h] [rbp-114h] BYREF
  LPBYTE lpData[2]; // [rsp+40h] [rbp-108h] BYREF
  __m128i v26; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-E8h]
  __m128i v28; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+80h] [rbp-C8h]
  __m128i v30; // [rsp+90h] [rbp-B8h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+B0h] [rbp-98h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-88h]
  char v33[16]; // [rsp+D0h] [rbp-78h] BYREF
  __m128i v34; // [rsp+E0h] [rbp-68h]
  __int128 v35; // [rsp+F0h] [rbp-58h] BYREF
  __m128i v36; // [rsp+100h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v29 = -2LL;
  v28.m128i_i64[0] = (__int64)L"value";
  v28.m128i_i64[1] = 5LL;
  v30 = v28;
  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, &v28, &v30);
    v26 = *a3;
    v30.m128i_i64[0] = (__int64)L"name";
    v30.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v30, &v26);
    v8 = *a3;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(lpValueName[0]) = 0;
    std::wstring::assign((char *)lpValueName, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
    lpcbData = 0LL;
    v26.m128i_i64[0] = (__int64)&lpcbData;
    v26.m128i_i64[1] = a4;
    v27 = a5;
    Type = 0;
    v9 = (const WCHAR *)lpValueName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v9 = lpValueName[0];
    LODWORD(lpcbData) = RegQueryValueExW(*a2, v9, 0LL, &Type, 0LL, (LPDWORD)&lpcbData + 1);
    lambda_fc0cc8e7e16da16c3ff8a19a1d784c3d_::operator()((__int64)&v26);
    v10 = (unsigned int)lpcbData;
    if ( (int)lpcbData < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)lpcbData);
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v28);
      return v10;
    }
    std::make_unique<enum gsl::byte [0],0>(lpData, HIDWORD(lpcbData));
    v13 = (const WCHAR *)lpValueName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v13 = lpValueName[0];
    v14 = RegQueryValueExW(*a2, v13, 0LL, &Type, lpData[0], (LPDWORD)&lpcbData + 1);
    if ( v14 > 0 )
      v14 = (unsigned __int16)v14 | 0x80070000;
    LODWORD(lpcbData) = v14;
    lambda_fc0cc8e7e16da16c3ff8a19a1d784c3d_::operator()((__int64)&v26);
    v15 = (unsigned int)lpcbData;
    if ( (int)lpcbData < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)lpcbData);
      if ( lpData[0] )
        operator delete(lpData[0], v16);
LABEL_13:
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v28);
      return v15;
    }
    v36 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v35) = 0;
    v34 = v36;
    *(_WORD *)v33 = 0;
    v30.m128i_i64[0] = HIDWORD(lpcbData);
    v30.m128i_i64[1] = (__int64)lpData[0];
    if ( !lpData[0] && HIDWORD(lpcbData) )
    {
      _o_terminate(HIDWORD(lpcbData));
      __debugbreak();
    }
    v26 = v30;
    ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                   &v30,
                                   Type,
                                   &v26);
    std::wstring::operator=(&v35, (__int64)ValueFromRegKeyQueryResult);
    std::wstring::_Tidy_deallocate((__int64)&v30);
    v18 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v33);
    v15 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1ED,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v18);
      std::wstring::_Tidy_deallocate((__int64)v33);
      std::wstring::_Tidy_deallocate((__int64)&v35);
      if ( lpData[0] )
        operator delete(lpData[0], v19);
      goto LABEL_13;
    }
    v20 = v33;
    if ( v34.m128i_i64[1] >= 8uLL )
      v20 = *(char **)v33;
    v30.m128i_i64[0] = (__int64)v20;
    v30.m128i_i64[1] = v34.m128i_i64[0];
    v26 = v30;
    v30.m128i_i64[0] = (__int64)L"type";
    v30.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v30, &v26);
    v21 = &v35;
    if ( v36.m128i_i64[1] >= 8uLL )
      v21 = (__int128 *)v35;
    v30.m128i_i64[0] = (__int64)v21;
    v30.m128i_i64[1] = v36.m128i_i64[0];
    v26 = v30;
    v30.m128i_i64[0] = (__int64)L"data";
    v30.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v30, &v26);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)&v35);
    if ( lpData[0] )
      operator delete(lpData[0], v22);
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v28);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v11);
  }
  return result;
}
