/*
 * XREFs of ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x180104A98
 * Callers:
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x180104A20 (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008D820 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     _lambda_5b88b87d2af6aba1691cf9b9ab069df5_::operator() @ 0x180103214 (_lambda_5b88b87d2af6aba1691cf9b9ab069df5_--operator().c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801036E0 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021C3E0 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl(
        __int64 a1,
        HKEY *a2,
        __int64 a3,
        __int64 a4)
{
  DWORD v7; // esi
  WCHAR *v8; // r8
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  DWORD v13; // eax
  __int64 v14; // rdx
  LPWSTR *v15; // rax
  WCHAR *v16; // r8
  int v17; // eax
  unsigned int v18; // ebx
  const struct std::nothrow_t *v19; // rdx
  LPWSTR *v20; // rax
  _OWORD *ValueFromRegKeyQueryResult; // rax
  int v22; // eax
  const struct std::nothrow_t *v23; // rdx
  LPWSTR *v24; // rax
  char *v25; // rax
  __int128 *v26; // rax
  const struct std::nothrow_t *v27; // rdx
  DWORD cchValueName; // [rsp+40h] [rbp-188h] BYREF
  DWORD Type; // [rsp+44h] [rbp-184h] BYREF
  int v30; // [rsp+48h] [rbp-180h] BYREF
  DWORD lpcbData; // [rsp+4Ch] [rbp-17Ch] BYREF
  LPBYTE lpData[2]; // [rsp+50h] [rbp-178h] BYREF
  __m128i v33; // [rsp+60h] [rbp-168h] BYREF
  __m128i v34; // [rsp+70h] [rbp-158h]
  __m128i v35; // [rsp+80h] [rbp-148h]
  __m128i v36; // [rsp+90h] [rbp-138h]
  __int128 v37; // [rsp+A0h] [rbp-128h]
  __int128 v38; // [rsp+B0h] [rbp-118h]
  __m128i v39; // [rsp+C0h] [rbp-108h]
  __int128 v40; // [rsp+D0h] [rbp-F8h]
  __m128i v41; // [rsp+E0h] [rbp-E8h]
  __int64 v42; // [rsp+F0h] [rbp-D8h]
  _BYTE v43[16]; // [rsp+F8h] [rbp-D0h] BYREF
  LPWSTR lpValueName[2]; // [rsp+108h] [rbp-C0h] BYREF
  unsigned __int64 v45; // [rsp+118h] [rbp-B0h]
  unsigned __int64 v46; // [rsp+120h] [rbp-A8h]
  __int128 v47; // [rsp+130h] [rbp-98h] BYREF
  __int64 v48; // [rsp+140h] [rbp-88h]
  char v49[16]; // [rsp+150h] [rbp-78h] BYREF
  __int64 v50; // [rsp+160h] [rbp-68h]
  unsigned __int64 v51; // [rsp+168h] [rbp-60h]
  __int128 v52; // [rsp+170h] [rbp-58h] BYREF
  __int64 v53; // [rsp+180h] [rbp-48h]
  unsigned __int64 v54; // [rsp+188h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v42 = -2LL;
  v7 = 0;
  try
  {
    while ( 1 )
    {
      v30 = 0;
      *(_QWORD *)&v47 = &v30;
      *((_QWORD *)&v47 + 1) = a4;
      v48 = a3;
      cchValueName = 260;
      std::wstring::wstring((__int64)lpValueName, 0x104uLL, 0LL);
      Type = 0;
      lpcbData = 0;
      v8 = (WCHAR *)lpValueName;
      if ( v46 >= 8 )
        v8 = lpValueName[0];
      v9 = RegEnumValueW(*a2, v7, v8, &cchValueName, 0LL, &Type, 0LL, &lpcbData);
      if ( v9 != 234 )
      {
        if ( v9 > 0 )
          v9 = (unsigned __int16)v9 | 0x80070000;
        v30 = v9;
        lambda_5b88b87d2af6aba1691cf9b9ab069df5_::operator()((unsigned int **)&v47);
        v10 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x14F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v30);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          return v10;
        }
      }
      if ( cchValueName < 0x104 )
      {
        cchValueName = 260;
      }
      else
      {
        v13 = cchValueName + 1;
        cchValueName = v13;
        v14 = v13;
        if ( v13 > v45 )
        {
          std::wstring::append(lpValueName, v13 - v45, 0LL);
        }
        else
        {
          v45 = v13;
          v15 = lpValueName;
          if ( v46 >= 8 )
            v15 = (LPWSTR *)lpValueName[0];
          *((_WORD *)v15 + v14) = 0;
        }
      }
      std::make_unique<enum gsl::byte [0],0>(lpData, lpcbData);
      v53 = 0LL;
      v54 = 7LL;
      LOWORD(v52) = 0;
      v50 = 0LL;
      v51 = 7LL;
      *(_WORD *)v49 = 0;
      v16 = (WCHAR *)lpValueName;
      if ( v46 >= 8 )
        v16 = lpValueName[0];
      v17 = RegEnumValueW(*a2, v7, v16, &cchValueName, 0LL, &Type, lpData[0], &lpcbData);
      if ( v17 > 0 )
        v17 = (unsigned __int16)v17 | 0x80070000;
      v30 = v17;
      lambda_5b88b87d2af6aba1691cf9b9ab069df5_::operator()((unsigned int **)&v47);
      v18 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v30);
        std::wstring::_Tidy_deallocate((__int64)v49);
        std::wstring::_Tidy_deallocate((__int64)&v52);
        if ( lpData[0] )
          operator delete(lpData[0], v19);
        goto LABEL_23;
      }
      if ( cchValueName > v45 )
      {
        std::wstring::append(lpValueName, cchValueName - v45, 0LL);
      }
      else
      {
        v45 = cchValueName;
        v20 = lpValueName;
        if ( v46 >= 8 )
          v20 = (LPWSTR *)lpValueName[0];
        *((_WORD *)v20 + cchValueName) = 0;
      }
      v34.m128i_i64[0] = lpcbData;
      v34.m128i_i64[1] = (__int64)lpData[0];
      if ( !lpData[0] && lpcbData )
      {
        _o_terminate(lpcbData);
        __debugbreak();
      }
      v33 = v34;
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     &v47,
                                     Type,
                                     &v33);
      std::wstring::operator=(&v52, (__int64)ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      v22 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v49);
      v18 = v22;
      if ( v22 < 0 )
        break;
      v35.m128i_i64[0] = (__int64)L"value";
      v35.m128i_i64[1] = 5LL;
      v33 = v35;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a4, v43, &v33);
      v24 = lpValueName;
      if ( v46 >= 8 )
        v24 = (LPWSTR *)lpValueName[0];
      v36.m128i_i64[0] = (__int64)v24;
      v36.m128i_i64[1] = v45;
      v33 = v36;
      *(_QWORD *)&v37 = L"name";
      *((_QWORD *)&v37 + 1) = 4LL;
      v47 = v37;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a4, &v47, &v33);
      v25 = v49;
      if ( v51 >= 8 )
        v25 = *(char **)v49;
      *(_QWORD *)&v38 = v25;
      *((_QWORD *)&v38 + 1) = v50;
      v47 = v38;
      v39.m128i_i64[0] = (__int64)L"type";
      v39.m128i_i64[1] = 4LL;
      v33 = v39;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a4, &v33, &v47);
      v26 = &v52;
      if ( v54 >= 8 )
        v26 = (__int128 *)v52;
      *(_QWORD *)&v40 = v26;
      *((_QWORD *)&v40 + 1) = v53;
      v47 = v40;
      v41.m128i_i64[0] = (__int64)L"data";
      v41.m128i_i64[1] = 4LL;
      v33 = v41;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a4, &v33, &v47);
      ++v7;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v43);
      std::wstring::_Tidy_deallocate((__int64)v49);
      std::wstring::_Tidy_deallocate((__int64)&v52);
      if ( lpData[0] )
        operator delete(lpData[0], v27);
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x171,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v22);
    std::wstring::_Tidy_deallocate((__int64)v49);
    std::wstring::_Tidy_deallocate((__int64)&v52);
    if ( lpData[0] )
      operator delete(lpData[0], v23);
LABEL_23:
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    result = v18;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v11);
  }
  return result;
}
