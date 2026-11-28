/*
 * XREFs of ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027B634
 * Callers:
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027B588 (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180041BBC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045D0C (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18005777C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800589DC (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180082AB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016F2CC (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023AB30 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18023AB64 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023B7EC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_aa8639adf3c660923fb3a4c6ce395122_::operator() @ 0x180279EFC (_lambda_aa8639adf3c660923fb3a4c6ce395122_--operator().c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl(
        __int64 a1,
        HKEY *a2,
        __int64 a3,
        __int64 a4)
{
  DWORD v7; // esi
  void *v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  WCHAR *v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  DWORD v14; // eax
  unsigned __int64 v15; // rdx
  LPWSTR *v16; // rax
  WCHAR *v17; // r8
  int v18; // eax
  unsigned int v19; // ebx
  LPWSTR *v20; // rax
  _OWORD *ValueFromRegKeyQueryResult; // rax
  int v22; // eax
  LPWSTR *v23; // rax
  char *v24; // rax
  __int128 *v25; // rax
  int v26; // [rsp+40h] [rbp-188h] BYREF
  DWORD v27; // [rsp+44h] [rbp-184h] BYREF
  DWORD Type; // [rsp+48h] [rbp-180h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-17Ch] BYREF
  LPBYTE lpData[2]; // [rsp+50h] [rbp-178h] BYREF
  __int128 v31; // [rsp+60h] [rbp-168h] BYREF
  __int128 v32; // [rsp+70h] [rbp-158h]
  __int128 v33; // [rsp+80h] [rbp-148h]
  __int128 v34; // [rsp+90h] [rbp-138h]
  __int128 v35; // [rsp+A0h] [rbp-128h]
  __int128 v36; // [rsp+B0h] [rbp-118h]
  __int128 v37; // [rsp+C0h] [rbp-108h]
  __int128 v38; // [rsp+D0h] [rbp-F8h]
  __int64 v39; // [rsp+E0h] [rbp-E8h]
  __int128 v40; // [rsp+F0h] [rbp-D8h] BYREF
  _BYTE v41[16]; // [rsp+100h] [rbp-C8h] BYREF
  LPWSTR lpValueName[2]; // [rsp+110h] [rbp-B8h] BYREF
  unsigned __int64 v43; // [rsp+120h] [rbp-A8h]
  unsigned __int64 v44; // [rsp+128h] [rbp-A0h]
  __int128 v45; // [rsp+130h] [rbp-98h] BYREF
  __int64 v46; // [rsp+140h] [rbp-88h]
  char v47[16]; // [rsp+150h] [rbp-78h] BYREF
  __int64 v48; // [rsp+160h] [rbp-68h]
  unsigned __int64 v49; // [rsp+168h] [rbp-60h]
  __int128 v50; // [rsp+170h] [rbp-58h] BYREF
  __int64 v51; // [rsp+180h] [rbp-48h]
  unsigned __int64 v52; // [rsp+188h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v39 = -2LL;
  v7 = 0;
  try
  {
    while ( 1 )
    {
      v26 = 0;
      *(_QWORD *)&v45 = &v26;
      *((_QWORD *)&v45 + 1) = a4;
      v46 = a3;
      v8 = **(void ***)(a3 + 200);
      if ( v8 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v8, 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x151,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x87C5105ALL);
        return 2277838938LL;
      }
      v27 = 260;
      std::wstring::wstring((__int64)lpValueName, 0x104uLL, 0LL);
      Type = 0;
      cbData = 0;
      v11 = (WCHAR *)lpValueName;
      if ( v44 >= 8 )
        v11 = lpValueName[0];
      v12 = RegEnumValueW(*a2, v7, v11, &v27, 0LL, &Type, 0LL, &cbData);
      if ( v12 == 259 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpValueName);
        return 0LL;
      }
      if ( v12 != 234 )
      {
        if ( v12 > 0 )
          v12 = (unsigned __int16)v12 | 0x80070000;
        v26 = v12;
        lambda_aa8639adf3c660923fb3a4c6ce395122_::operator()((unsigned int **)&v45);
        v13 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          return v13;
        }
      }
      if ( v27 < 0x104 )
      {
        v27 = 260;
      }
      else
      {
        v14 = v27 + 1;
        v27 = v14;
        v15 = v14;
        if ( v14 > v43 )
        {
          std::wstring::append(lpValueName, v14 - v43, 0);
        }
        else
        {
          v16 = lpValueName;
          if ( v44 >= 8 )
            v16 = (LPWSTR *)lpValueName[0];
          v43 = v15;
          *((_WORD *)v16 + v15) = 0;
        }
      }
      std::make_unique<unsigned char [0],0>(lpData, cbData);
      v51 = 0LL;
      v52 = 7LL;
      LOWORD(v50) = 0;
      v48 = 0LL;
      v49 = 7LL;
      *(_WORD *)v47 = 0;
      v17 = (WCHAR *)lpValueName;
      if ( v44 >= 8 )
        v17 = lpValueName[0];
      v18 = RegEnumValueW(*a2, v7, v17, &v27, 0LL, &Type, lpData[0], &cbData);
      if ( v18 > 0 )
        v18 = (unsigned __int16)v18 | 0x80070000;
      v26 = v18;
      lambda_aa8639adf3c660923fb3a4c6ce395122_::operator()((unsigned int **)&v45);
      v19 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x187,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)&v50);
        if ( lpData[0] )
          operator delete(lpData[0]);
        goto LABEL_28;
      }
      if ( v27 > v43 )
      {
        std::wstring::append(lpValueName, v27 - v43, 0);
      }
      else
      {
        v20 = lpValueName;
        if ( v44 >= 8 )
          v20 = (LPWSTR *)lpValueName[0];
        v43 = v27;
        *((_WORD *)v20 + v27) = 0;
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        (__int64 *)&v40,
        (__int64)lpData[0],
        cbData);
      v31 = v40;
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     &v45,
                                     Type,
                                     (__int64)&v31);
      std::wstring::operator=(&v50, (__int64)ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      v22 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v47);
      v19 = v22;
      if ( v22 < 0 )
        break;
      *(_QWORD *)&v32 = L"value";
      *((_QWORD *)&v32 + 1) = 5LL;
      v31 = v32;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a4, (__int64)v41, &v31);
      v23 = lpValueName;
      if ( v44 >= 8 )
        v23 = (LPWSTR *)lpValueName[0];
      *(_QWORD *)&v33 = v23;
      *((_QWORD *)&v33 + 1) = v43;
      v31 = v33;
      *(_QWORD *)&v34 = L"name";
      *((_QWORD *)&v34 + 1) = 4LL;
      v45 = v34;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a4, &v45, &v31);
      v24 = v47;
      if ( v49 >= 8 )
        v24 = *(char **)v47;
      *(_QWORD *)&v35 = v24;
      *((_QWORD *)&v35 + 1) = v48;
      v45 = v35;
      *(_QWORD *)&v36 = L"type";
      *((_QWORD *)&v36 + 1) = 4LL;
      v31 = v36;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a4, &v31, &v45);
      v25 = &v50;
      if ( v52 >= 8 )
        v25 = (__int128 *)v50;
      *(_QWORD *)&v37 = v25;
      *((_QWORD *)&v37 + 1) = v51;
      v45 = v37;
      *(_QWORD *)&v38 = L"data";
      *((_QWORD *)&v38 + 1) = 4LL;
      v31 = v38;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a4, &v31, &v45);
      ++v7;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v41);
      std::wstring::_Tidy_deallocate((__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)&v50);
      if ( lpData[0] )
        operator delete(lpData[0]);
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v22);
    std::wstring::_Tidy_deallocate((__int64)v47);
    std::wstring::_Tidy_deallocate((__int64)&v50);
    if ( lpData[0] )
      operator delete(lpData[0]);
LABEL_28:
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    result = v19;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x199,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v9);
  }
  return result;
}
