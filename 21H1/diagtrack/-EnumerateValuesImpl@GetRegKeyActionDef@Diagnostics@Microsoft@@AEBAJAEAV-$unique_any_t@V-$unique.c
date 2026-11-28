/*
 * XREFs of ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800B8058
 * Callers:
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800B98FC (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x180089E20 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800B8720 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     _lambda_aa8639adf3c660923fb3a4c6ce395122_::operator() @ 0x1800B88CC (_lambda_aa8639adf3c660923fb3a4c6ce395122_--operator().c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B8AAC (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B9290 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x1800B959C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9788 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801072B4 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180168148 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl(
        __int64 a1,
        HKEY *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rsi
  HKEY *v6; // r14
  int v7; // r12d
  DWORD v8; // r15d
  void *v9; // rcx
  WCHAR *v10; // r8
  int v11; // eax
  BYTE *lpData; // rbx
  DWORD v13; // edi
  BYTE *v14; // rax
  int v15; // r12d
  WCHAR *v16; // r8
  int v17; // eax
  unsigned int v18; // edi
  __int64 ValueFromRegKeyQueryResult; // rax
  int v20; // eax
  __int64 v21; // rdi
  LPWSTR *v22; // rsi
  unsigned int v23; // r14d
  int v24; // eax
  _QWORD *v25; // rsi
  unsigned int v26; // r14d
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  _QWORD *v29; // rsi
  unsigned int v30; // r14d
  int v31; // eax
  wil::details::in1diag3 *v32; // rcx
  const struct std::nothrow_t *v33; // rdx
  const char *v34; // r9
  __int64 result; // rax
  const struct std::nothrow_t *v36; // rdx
  const struct std::nothrow_t *v37; // rdx
  DWORD Type; // [rsp+40h] [rbp-1A8h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-1A4h] BYREF
  int v40; // [rsp+48h] [rbp-1A0h] BYREF
  DWORD lpcbData; // [rsp+4Ch] [rbp-19Ch] BYREF
  __int128 v42; // [rsp+50h] [rbp-198h] BYREF
  __int64 v43; // [rsp+60h] [rbp-188h]
  __int64 v44; // [rsp+70h] [rbp-178h]
  HKEY *v45; // [rsp+78h] [rbp-170h]
  __int128 v46; // [rsp+80h] [rbp-168h]
  __int128 v47; // [rsp+90h] [rbp-158h]
  _QWORD v48[2]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-138h]
  _QWORD v50[2]; // [rsp+C0h] [rbp-128h] BYREF
  __int128 v51; // [rsp+D0h] [rbp-118h]
  _QWORD v52[4]; // [rsp+E0h] [rbp-108h] BYREF
  __int128 v53; // [rsp+100h] [rbp-E8h] BYREF
  _BYTE v54[16]; // [rsp+110h] [rbp-D8h] BYREF
  LPWSTR lpValueName[2]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v57; // [rsp+138h] [rbp-B0h]
  _QWORD v58[2]; // [rsp+140h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+150h] [rbp-98h]
  unsigned __int64 v60; // [rsp+158h] [rbp-90h]
  _QWORD v61[2]; // [rsp+160h] [rbp-88h] BYREF
  __int64 v62; // [rsp+170h] [rbp-78h]
  unsigned __int64 v63; // [rsp+178h] [rbp-70h]
  _BYTE v64[32]; // [rsp+180h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v4 = a4;
  v44 = a4;
  v6 = a2;
  v45 = a2;
  v7 = 0;
  Type = 0;
  v8 = 0;
  try
  {
    while ( 1 )
    {
      v40 = 0;
      *(_QWORD *)&v42 = &v40;
      *((_QWORD *)&v42 + 1) = v4;
      v43 = a3;
      v9 = **(void ***)(a3 + 200);
      if ( v9 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v9, 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x151,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x87C5105ALL);
        return 2277838938LL;
      }
      cchValueName = 260;
      std::wstring::wstring(lpValueName, 260LL, 0LL);
      Type = 0;
      lpcbData = 0;
      v10 = (WCHAR *)lpValueName;
      if ( v57 >= 8 )
        v10 = lpValueName[0];
      v11 = RegEnumValueW(*v6, v8, v10, &cchValueName, 0LL, &Type, 0LL, &lpcbData);
      if ( v11 == 259 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpValueName);
        return 0LL;
      }
      if ( v11 != 234 )
      {
        if ( v11 > 0 )
          v11 = (unsigned __int16)v11 | 0x80070000;
        v40 = v11;
        lambda_aa8639adf3c660923fb3a4c6ce395122_::operator()(&v42);
        LODWORD(lpData) = v40;
        if ( v40 < 0 )
          goto LABEL_44;
      }
      if ( cchValueName >= 0x104 )
      {
        ++cchValueName;
        std::wstring::resize(lpValueName);
      }
      else
      {
        cchValueName = 260;
      }
      v13 = lpcbData;
      v14 = (BYTE *)operator new[](lpcbData);
      lpData = v14;
      if ( v14 )
        memset_0(v14, 0, v13);
      else
        lpData = 0LL;
      v52[2] = lpData;
      v15 = v7 | 1;
      v62 = 0LL;
      v63 = 7LL;
      LOWORD(v61[0]) = 0;
      v59 = 0LL;
      v60 = 7LL;
      LOWORD(v58[0]) = 0;
      v16 = (WCHAR *)lpValueName;
      if ( v57 >= 8 )
        v16 = lpValueName[0];
      v17 = RegEnumValueW(*v6, v8, v16, &cchValueName, 0LL, &Type, lpData, &lpcbData);
      if ( v17 > 0 )
        v17 = (unsigned __int16)v17 | 0x80070000;
      v40 = v17;
      lambda_aa8639adf3c660923fb3a4c6ce395122_::operator()(&v42);
      v18 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x187,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v40);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( lpData )
          operator delete(lpData, v36);
        goto LABEL_36;
      }
      std::wstring::resize(lpValueName);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        (__int64 *)&v53,
        (__int64)lpData,
        lpcbData);
      v42 = v53;
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(v64);
      std::wstring::operator=((__int64)v61, ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate((__int64)v64);
      v20 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v58);
      v18 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( lpData )
          operator delete(lpData, v37);
LABEL_36:
        std::wstring::_Tidy_deallocate((__int64)lpValueName);
        return v18;
      }
      *(_QWORD *)&v46 = L"value";
      *((_QWORD *)&v46 + 1) = 5LL;
      v42 = v46;
      v21 = v4 + 56;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v54, v4 + 56, &v42);
      v22 = lpValueName;
      if ( v57 >= 8 )
        v22 = (LPWSTR *)lpValueName[0];
      v23 = v56;
      *(_QWORD *)&v47 = L"name";
      *((_QWORD *)&v47 + 1) = 4LL;
      v42 = v47;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v48, v21, &v42);
      v24 = (*(__int64 (__fastcall **)(_QWORD, LPWSTR *, _QWORD))(*(_QWORD *)v48[0] + 80LL))(v48[0], v22, v23);
      if ( v24 < 0 )
        break;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v48);
      v25 = v58;
      if ( v60 >= 8 )
        v25 = (_QWORD *)v58[0];
      v26 = v59;
      *(_QWORD *)&v49 = L"type";
      *((_QWORD *)&v49 + 1) = 4LL;
      v42 = v49;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v50, v21, &v42);
      v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)v50[0] + 80LL))(v50[0], v25, v26);
      v28 = retaddr;
      if ( v27 < 0 )
        goto LABEL_42;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v50);
      v29 = v61;
      if ( v63 >= 8 )
        v29 = (_QWORD *)v61[0];
      v30 = v62;
      *(_QWORD *)&v51 = L"data";
      *((_QWORD *)&v51 + 1) = 4LL;
      v42 = v51;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v52, v21, &v42);
      v7 = v15 | 0x1E;
      v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)v52[0] + 80LL))(v52[0], v29, v30);
      v32 = retaddr;
      if ( v31 < 0 )
        goto LABEL_43;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v52);
      ++v8;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v54);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::wstring::_Tidy_deallocate((__int64)v61);
      if ( lpData )
        operator delete(lpData, v33);
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      v4 = v44;
      v6 = v45;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
      (const char *)(unsigned int)v24);
LABEL_42:
    wil::details::in1diag3::Throw_Hr(
      v28,
      (void *)0x38,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
      (const char *)(unsigned int)v27);
LABEL_43:
    wil::details::in1diag3::Throw_Hr(
      v32,
      (void *)0x38,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
      (const char *)(unsigned int)v31);
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)lpData);
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    result = (unsigned int)lpData;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x199,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v34);
  }
  return result;
}
