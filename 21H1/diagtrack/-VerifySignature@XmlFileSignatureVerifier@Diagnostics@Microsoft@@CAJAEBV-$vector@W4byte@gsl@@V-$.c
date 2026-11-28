/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x1800E6030
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800F481C (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CertCloseStoreNoParam@details@wil@@YAXPEAX@Z @ 0x1800E4CA4 (-CertCloseStoreNoParam@details@wil@@YAXPEAX@Z.c)
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E5D80 (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@PEAXU_FILETIME@@@Z @ 0x1800E5EB0 (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800E6688 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x1800E669C (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRY.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x1800E771C (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ??1?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ @ 0x1800E7A08 (--1-$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x1801077C0 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CertCloseStoreNoParam@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180156848 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CertCloseStoreNoParam@details@wil@@YAX0@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?BCryptDestroyKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180160EF0 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-BCryptDestroyKey@@YAJ0@ZU-$integral_cons.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 *a1, struct _FILETIME a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  void *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rax
  __int64 v15; // rdi
  const struct _CRYPT_XML_KEY_INFO *v16; // rcx
  int v17; // eax
  int v18; // esi
  __int64 v19; // rdx
  const CERT_CONTEXT *v20; // rax
  const char *v21; // r9
  const CERT_CONTEXT *v22; // r14
  unsigned int LastError; // ebx
  struct _FILETIME v24; // r8
  wil::details *v25; // rbx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  const char *v30; // r9
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // [rsp+40h] [rbp-79h] BYREF
  HCERTSTORE hAdditionalStore; // [rsp+48h] [rbp-71h] BYREF
  _BYTE v39[8]; // [rsp+50h] [rbp-69h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+58h] [rbp-61h] BYREF
  void *CertificateContext; // [rsp+60h] [rbp-59h] BYREF
  int v42; // [rsp+68h] [rbp-51h] BYREF
  BCRYPT_KEY_HANDLE v43; // [rsp+70h] [rbp-49h] BYREF
  __int64 v44; // [rsp+78h] [rbp-41h] BYREF
  __int64 v45; // [rsp+80h] [rbp-39h] BYREF
  __int64 v46; // [rsp+88h] [rbp-31h] BYREF
  unsigned int v47[2]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v48; // [rsp+98h] [rbp-21h]
  int v49; // [rsp+A0h] [rbp-19h] BYREF
  int *v50; // [rsp+A8h] [rbp-11h]
  int v51; // [rsp+B0h] [rbp-9h]
  __int64 *v52; // [rsp+B8h] [rbp-1h]
  char *v53; // [rsp+C0h] [rbp+7h]
  char v54; // [rsp+C8h] [rbp+Fh]
  _BYTE v55[4]; // [rsp+D0h] [rbp+17h] BYREF
  int v56; // [rsp+D4h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180380318);
  if ( !qword_1803804E8 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180380318);
  if ( !qword_1803804F0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180380318);
  if ( !qword_1803804F8 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180380318);
  if ( !qword_180380500 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180380318);
  if ( !qword_180380508 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180380318);
  if ( !qword_180380510 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180380318);
  if ( !qword_180380518 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  v42 = 1;
  v49 = 3;
  v50 = &v42;
  v51 = 4;
  v47[0] = 0;
  v6 = *a1;
  v47[1] = a1[1] - *a1;
  v48 = v6;
  v37 = 0LL;
  v52 = &v37;
  v53 = &byte_180380318;
  v54 = 1;
  if ( qword_1803804F0 )
  {
    v7 = qword_1803804F0(0LL, 0x10000000LL, &v49, 1LL, v47, &v37);
    if ( v7 < 0 )
    {
      v8 = 248LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      v11 = v37;
      if ( !v37 )
        return (unsigned int)v7;
      if ( qword_1803804E8 )
      {
        qword_1803804E8();
        return (unsigned int)v7;
      }
      goto LABEL_86;
    }
    if ( qword_1803804F8 )
    {
      v7 = qword_1803804F8(v37, &v44);
      if ( v7 < 0 )
      {
        v8 = 251LL;
        goto LABEL_11;
      }
      if ( *(_DWORD *)(v44 + 24) != 1 )
      {
        v13 = 252LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)0x8007000DLL);
        v11 = v37;
        if ( !v37 )
          return 2147942413LL;
        if ( qword_1803804E8 )
        {
          qword_1803804E8();
          return 2147942413LL;
        }
LABEL_86:
        _o_terminate(v11, v9, v10);
        goto LABEL_87;
      }
      v14 = *(__int64 **)(v44 + 32);
      v15 = *v14;
      v16 = *(const struct _CRYPT_XML_KEY_INFO **)(*v14 + 152);
      if ( !v16 )
      {
        v13 = 255LL;
        goto LABEL_25;
      }
      if ( !v16->cKeyInfo )
      {
        v13 = 256LL;
        goto LABEL_25;
      }
      hAdditionalStore = 0LL;
      v17 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(
              v16,
              &hAdditionalStore);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x104,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_31;
      }
      v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 152) + 24LL) + 144LL);
      CertificateContext = (void *)CertCreateCertificateContext(1u, *(const BYTE **)(v19 + 16), *(_DWORD *)(v19 + 8));
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        v39,
        &CertificateContext);
      v20 = (const CERT_CONTEXT *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v39);
      v22 = v20;
      if ( !v20 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10B,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      v21);
        goto LABEL_37;
      }
      v24 = a2;
      v25 = (wil::details *)hAdditionalStore;
      v26 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(v20, hAdditionalStore, v24);
      v18 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)(unsigned int)v26);
LABEL_43:
        wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(v39);
LABEL_31:
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hAdditionalStore);
        v11 = v37;
        if ( v37 )
        {
          if ( !qword_1803804E8 )
            goto LABEL_86;
          qword_1803804E8();
        }
        return (unsigned int)v18;
      }
      phKey = 0LL;
      if ( !CryptImportPublicKeyInfoEx2(1u, &v22->pCertInfo->SubjectPublicKeyInfo, 0x80000000, 0LL, &phKey) )
      {
        v31 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x115,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                v30);
LABEL_46:
        LastError = v31;
LABEL_47:
        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
LABEL_37:
        wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(v39);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hAdditionalStore);
        v11 = v37;
        if ( v37 )
        {
          if ( !qword_1803804E8 )
            goto LABEL_86;
          qword_1803804E8();
        }
        return LastError;
      }
      if ( qword_180380500 )
      {
        v18 = qword_180380500(*(_QWORD *)(v15 + 8), phKey, 0x10000000LL);
        if ( v18 < 0 )
        {
          v32 = 280LL;
LABEL_51:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v32,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
            (const char *)(unsigned int)v18);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
          goto LABEL_43;
        }
        if ( qword_180380508 )
        {
          v18 = qword_180380508(*(_QWORD *)(v15 + 8), &v45);
          if ( v18 < 0 )
          {
            v32 = 284LL;
            goto LABEL_51;
          }
          if ( *(_DWORD *)(v45 + 104) != 1 )
          {
            LastError = -2147023106;
            v33 = 285LL;
LABEL_57:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v33,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
              (const char *)LastError);
            goto LABEL_47;
          }
          v28 = **(_QWORD **)(v45 + 112);
          if ( qword_180380510 )
          {
            v18 = qword_180380510(*(_QWORD *)(v28 + 8), &v46);
            if ( v18 < 0 )
            {
              v32 = 292LL;
              goto LABEL_51;
            }
            v28 = *(_QWORD *)(v46 + 24);
            if ( v28 )
            {
              v34 = -1LL;
              do
                ++v34;
              while ( *(_WORD *)(v28 + 2 * v34) );
              if ( v34 )
              {
                v35 = 295LL;
                goto LABEL_66;
              }
            }
            if ( qword_180380518 )
            {
              v36 = qword_180380518(*(_QWORD *)(v15 + 8), v55);
              v7 = v36;
              if ( v36 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x12B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  (const char *)(unsigned int)v36);
                if ( phKey )
                {
                  CertificateContext = phKey;
                  v43 = BCryptDestroyKey;
                  wistd::invoke<int (*)(void *),void * &>(&v43, &CertificateContext);
                }
                wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(v39);
                if ( v25 )
                  wil::details::CertCloseStoreNoParam(v25, v9);
                goto LABEL_12;
              }
              if ( !v56 )
              {
                if ( phKey )
                {
                  v43 = phKey;
                  CertificateContext = BCryptDestroyKey;
                  wistd::invoke<int (*)(void *),void * &>(&CertificateContext, &v43);
                }
                wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(v39);
                if ( v25 )
                  wil::details::CertCloseStoreNoParam(v25, v9);
                v11 = v37;
                if ( v37 )
                {
                  if ( !qword_1803804E8 )
                    goto LABEL_86;
                  qword_1803804E8();
                }
                return 0LL;
              }
              if ( (v56 & 2) == 0 && (v56 & 1) == 0 )
              {
                LastError = -2147467259;
                v33 = 309LL;
                goto LABEL_57;
              }
              v35 = 306LL;
LABEL_66:
              v31 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)v35,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      (const char *)0x6FE);
              goto LABEL_46;
            }
          }
        }
      }
LABEL_87:
      _o_terminate(v28, v27, v29);
    }
  }
  _o_terminate(v6, v4, v5);
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xDA,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
           (const char *)0x7F);
}
