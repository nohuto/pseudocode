/*
 * XREFs of ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18003178C
 * Callers:
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180030EBC (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18001B120 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030F2C (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003121C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180031480 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     _lambda_aa8639adf3c660923fb3a4c6ce395122_::operator() @ 0x180031FFC (_lambda_aa8639adf3c660923fb3a4c6ce395122_--operator().c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800321DC (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E75C (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x1801592D8 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v12; // r8
  __int64 v13; // r9
  BYTE *lpData; // rbx
  DWORD v15; // eax
  DWORD v16; // edi
  BYTE *v17; // rax
  int v18; // r12d
  WCHAR *v19; // r8
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // edi
  _QWORD *ValueFromRegKeyQueryResult; // rax
  int v25; // eax
  __int64 v26; // rdi
  LPWSTR *v27; // rsi
  unsigned int v28; // r14d
  int v29; // eax
  _QWORD *v30; // rsi
  unsigned int v31; // r14d
  int v32; // eax
  wil::details::in1diag3 *v33; // rcx
  _QWORD *v34; // rsi
  unsigned int v35; // r14d
  int v36; // eax
  wil::details::in1diag3 *v37; // rcx
  const struct std::nothrow_t *v38; // rdx
  const char *v39; // r9
  __int64 result; // rax
  const struct std::nothrow_t *v41; // rdx
  const struct std::nothrow_t *v42; // rdx
  int lpReserved; // [rsp+20h] [rbp-1C8h]
  int lpReserveda; // [rsp+20h] [rbp-1C8h]
  DWORD Type; // [rsp+40h] [rbp-1A8h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-1A4h] BYREF
  int v47; // [rsp+48h] [rbp-1A0h] BYREF
  DWORD lpcbData; // [rsp+4Ch] [rbp-19Ch] BYREF
  __int128 v49; // [rsp+50h] [rbp-198h] BYREF
  __int64 v50; // [rsp+60h] [rbp-188h]
  __int64 v51; // [rsp+70h] [rbp-178h]
  HKEY *v52; // [rsp+78h] [rbp-170h]
  __int128 v53; // [rsp+80h] [rbp-168h]
  __int128 v54; // [rsp+90h] [rbp-158h]
  _QWORD v55[2]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v56; // [rsp+B0h] [rbp-138h]
  _QWORD v57[2]; // [rsp+C0h] [rbp-128h] BYREF
  __int128 v58; // [rsp+D0h] [rbp-118h]
  _QWORD v59[4]; // [rsp+E0h] [rbp-108h] BYREF
  __int128 v60; // [rsp+100h] [rbp-E8h] BYREF
  _BYTE v61[16]; // [rsp+110h] [rbp-D8h] BYREF
  LPWSTR lpValueName[2]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v63; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v64; // [rsp+138h] [rbp-B0h]
  _QWORD v65[2]; // [rsp+140h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+150h] [rbp-98h]
  unsigned __int64 v67; // [rsp+158h] [rbp-90h]
  _QWORD v68[2]; // [rsp+160h] [rbp-88h] BYREF
  __int64 v69; // [rsp+170h] [rbp-78h]
  unsigned __int64 v70; // [rsp+178h] [rbp-70h]
  _QWORD v71[4]; // [rsp+180h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v4 = a4;
  v51 = a4;
  v6 = a2;
  v52 = a2;
  v7 = 0;
  Type = 0;
  v8 = 0;
  try
  {
    while ( 1 )
    {
      v47 = 0;
      *(_QWORD *)&v49 = &v47;
      *((_QWORD *)&v49 + 1) = v4;
      v50 = a3;
      v9 = **(void ***)(a3 + 200);
      if ( v9 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v9, 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x151,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x87C5105ALL,
          lpReserved);
        return 2277838938LL;
      }
      cchValueName = 260;
      std::wstring::wstring(lpValueName, 260LL, 0LL);
      Type = 0;
      lpcbData = 0;
      v10 = (WCHAR *)lpValueName;
      if ( v64 >= 8 )
        v10 = lpValueName[0];
      v11 = RegEnumValueW(*v6, v8, v10, &cchValueName, 0LL, &Type, 0LL, &lpcbData);
      if ( v11 == 259 )
      {
        std::wstring::_Tidy_deallocate(lpValueName);
        return 0LL;
      }
      if ( v11 != 234 )
      {
        if ( v11 > 0 )
          v11 = (unsigned __int16)v11 | 0x80070000;
        v47 = v11;
        lambda_aa8639adf3c660923fb3a4c6ce395122_::operator()(&v49);
        LODWORD(lpData) = v47;
        if ( v47 < 0 )
          goto LABEL_44;
      }
      v15 = cchValueName;
      if ( cchValueName >= 0x104 )
      {
        ++cchValueName;
        std::wstring::resize((char *)lpValueName, v15 + 1, v12, v13);
      }
      else
      {
        cchValueName = 260;
      }
      v16 = lpcbData;
      v17 = (BYTE *)operator new[](lpcbData);
      lpData = v17;
      if ( v17 )
        memset_0(v17, 0, v16);
      else
        lpData = 0LL;
      v59[2] = lpData;
      v18 = v7 | 1;
      v69 = 0LL;
      v70 = 7LL;
      LOWORD(v68[0]) = 0;
      v66 = 0LL;
      v67 = 7LL;
      LOWORD(v65[0]) = 0;
      v19 = (WCHAR *)lpValueName;
      if ( v64 >= 8 )
        v19 = lpValueName[0];
      v20 = RegEnumValueW(*v6, v8, v19, &cchValueName, 0LL, &Type, lpData, &lpcbData);
      if ( v20 > 0 )
        v20 = (unsigned __int16)v20 | 0x80070000;
      v47 = v20;
      lambda_aa8639adf3c660923fb3a4c6ce395122_::operator()(&v49);
      v23 = v47;
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x187,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v47,
          lpReserved);
        std::wstring::_Tidy_deallocate(v65);
        std::wstring::_Tidy_deallocate(v68);
        if ( lpData )
          operator delete(lpData, v41);
        goto LABEL_36;
      }
      std::wstring::resize((char *)lpValueName, cchValueName, v21, v22);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        (__int64 *)&v60,
        (__int64)lpData,
        lpcbData);
      v49 = v60;
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     v71,
                                     Type,
                                     (__int64)&v49);
      std::wstring::operator=(v68, ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate(v71);
      v25 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v65);
      v23 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v25,
          lpReserved);
        std::wstring::_Tidy_deallocate(v65);
        std::wstring::_Tidy_deallocate(v68);
        if ( lpData )
          operator delete(lpData, v42);
LABEL_36:
        std::wstring::_Tidy_deallocate(lpValueName);
        return v23;
      }
      *(_QWORD *)&v53 = L"value";
      *((_QWORD *)&v53 + 1) = 5LL;
      v49 = v53;
      v26 = v4 + 56;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v61, v4 + 56, &v49);
      v27 = lpValueName;
      if ( v64 >= 8 )
        v27 = (LPWSTR *)lpValueName[0];
      v28 = v63;
      *(_QWORD *)&v54 = L"name";
      *((_QWORD *)&v54 + 1) = 4LL;
      v49 = v54;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v55, v26, &v49);
      v29 = (*(__int64 (__fastcall **)(_QWORD, LPWSTR *, _QWORD))(*(_QWORD *)v55[0] + 80LL))(v55[0], v27, v28);
      if ( v29 < 0 )
        break;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v55);
      v30 = v65;
      if ( v67 >= 8 )
        v30 = (_QWORD *)v65[0];
      v31 = v66;
      *(_QWORD *)&v56 = L"type";
      *((_QWORD *)&v56 + 1) = 4LL;
      v49 = v56;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v57, v26, &v49);
      v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)v57[0] + 80LL))(v57[0], v30, v31);
      v33 = retaddr;
      if ( v32 < 0 )
        goto LABEL_42;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v57);
      v34 = v68;
      if ( v70 >= 8 )
        v34 = (_QWORD *)v68[0];
      v35 = v69;
      *(_QWORD *)&v58 = L"data";
      *((_QWORD *)&v58 + 1) = 4LL;
      v49 = v58;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v59, v26, &v49);
      v7 = v18 | 0x1E;
      v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)v59[0] + 80LL))(v59[0], v34, v35);
      v37 = retaddr;
      if ( v36 < 0 )
        goto LABEL_43;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v59);
      ++v8;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v61);
      std::wstring::_Tidy_deallocate(v65);
      std::wstring::_Tidy_deallocate(v68);
      if ( lpData )
        operator delete(lpData, v38);
      std::wstring::_Tidy_deallocate(lpValueName);
      v4 = v51;
      v6 = v52;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x38,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
      (const char *)(unsigned int)v29,
      lpReserved);
LABEL_42:
    wil::details::in1diag3::Throw_Hr(
      v33,
      (void *)0x38,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
      (const char *)(unsigned int)v32,
      lpReserved);
LABEL_43:
    wil::details::in1diag3::Throw_Hr(
      v37,
      (void *)0x38,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
      (const char *)(unsigned int)v36,
      lpReserved);
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)lpData,
      lpReserveda);
    std::wstring::_Tidy_deallocate(lpValueName);
    result = (unsigned int)lpData;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x199,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v39);
  }
  return result;
}
