/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x18023D178
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18023CD04 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x18023CBCC (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRY.c)
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023CF18 (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@PEAXU_FILETIME@@@Z @ 0x18023D028 (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 *a1, struct _FILETIME a2)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int LastError; // r14d
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // r15
  const struct _CRYPT_XML_KEY_INFO *v13; // rcx
  int v14; // eax
  HCERTSTORE v15; // rsi
  __int64 v16; // rdx
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v18; // r9
  const CERT_CONTEXT *v19; // rbx
  int v20; // eax
  __int64 v21; // rcx
  const char *v22; // r9
  unsigned int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // eax
  __int64 v36; // [rsp+48h] [rbp-89h] BYREF
  int v37; // [rsp+50h] [rbp-81h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+58h] [rbp-79h] BYREF
  HCERTSTORE hCertStore; // [rsp+60h] [rbp-71h] BYREF
  __int64 v40; // [rsp+68h] [rbp-69h] BYREF
  __int64 v41; // [rsp+70h] [rbp-61h] BYREF
  __int64 v42; // [rsp+78h] [rbp-59h] BYREF
  __int128 v43; // [rsp+80h] [rbp-51h]
  int v44[2]; // [rsp+90h] [rbp-41h] BYREF
  __int64 v45; // [rsp+98h] [rbp-39h]
  int v46; // [rsp+A0h] [rbp-31h] BYREF
  int *v47; // [rsp+A8h] [rbp-29h]
  int v48; // [rsp+B0h] [rbp-21h]
  __int64 v49; // [rsp+B8h] [rbp-19h]
  __int128 v50; // [rsp+C0h] [rbp-11h]
  char v51; // [rsp+D0h] [rbp-1h]
  _BYTE v52[4]; // [rsp+D8h] [rbp+7h] BYREF
  int v53; // [rsp+DCh] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v49 = -2LL;
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_180385EC0);
  if ( qword_180385F90 )
  {
    Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_180385EC0);
    if ( qword_180385F98 )
    {
      Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_180385EC0);
      if ( qword_180385FA0 )
      {
        Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_180385EC0);
        if ( qword_180385FA8 )
        {
          Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_180385EC0);
          if ( qword_180385FB0 )
          {
            Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_180385EC0);
            if ( qword_180385FB8 )
            {
              Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_180385EC0);
              if ( qword_180385FC0 )
              {
                v37 = 1;
                v46 = 3;
                v47 = &v37;
                v48 = 4;
                v44[0] = 0;
                v4 = *a1;
                v44[1] = a1[1] - *a1;
                v45 = v4;
                v36 = 0LL;
                *(_QWORD *)&v43 = &v36;
                *((_QWORD *)&v43 + 1) = &unk_180385EC0;
                v50 = v43;
                v51 = 1;
                if ( qword_180385F98 )
                {
                  v5 = qword_180385F98(0LL, 0x10000000LL, &v46, 1LL, v44, &v36);
                  LastError = v5;
                  if ( v5 < 0 )
                  {
                    v8 = (unsigned int)v5;
                    v9 = 248LL;
LABEL_21:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v9,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      (const char *)v8);
LABEL_65:
                    if ( !v36 )
                      return LastError;
                    if ( qword_180385F90 )
                    {
                      qword_180385F90();
                      return LastError;
                    }
                    _o_terminate(v36);
LABEL_70:
                    _o_terminate(v31);
                    __debugbreak();
                  }
                  if ( qword_180385FA0 )
                  {
                    v10 = qword_180385FA0(v36, &v40);
                    LastError = v10;
                    if ( v10 < 0 )
                    {
                      v8 = (unsigned int)v10;
                      v9 = 251LL;
                      goto LABEL_21;
                    }
                    if ( *(_DWORD *)(v40 + 24) != 1 )
                    {
                      v9 = 252LL;
LABEL_20:
                      LastError = -2147024883;
                      v8 = 2147942413LL;
                      goto LABEL_21;
                    }
                    v11 = *(__int64 **)(v40 + 32);
                    v12 = *v11;
                    v13 = *(const struct _CRYPT_XML_KEY_INFO **)(*v11 + 152);
                    if ( !v13 )
                    {
                      v9 = 255LL;
                      goto LABEL_20;
                    }
                    if ( !v13->cKeyInfo )
                    {
                      v9 = 256LL;
                      goto LABEL_20;
                    }
                    hCertStore = 0LL;
                    v14 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(
                            v13,
                            &hCertStore);
                    LastError = v14;
                    v15 = hCertStore;
                    if ( v14 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x104,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                        (const char *)(unsigned int)v14);
LABEL_63:
                      if ( v15 )
                        CertCloseStore(v15, 0);
                      goto LABEL_65;
                    }
                    v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 152) + 24LL) + 144LL);
                    CertificateContext = CertCreateCertificateContext(
                                           1u,
                                           *(const BYTE **)(v16 + 16),
                                           *(_DWORD *)(v16 + 8));
                    v19 = CertificateContext;
                    *(_QWORD *)&v43 = CertificateContext;
                    if ( !CertificateContext )
                    {
                      LastError = wil::details::in1diag3::Return_GetLastError(
                                    retaddr,
                                    (void *)0x10B,
                                    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                    v18);
                      goto LABEL_61;
                    }
                    v20 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
                            CertificateContext,
                            v15,
                            a2);
                    LastError = v20;
                    if ( v20 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x10C,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                        (const char *)(unsigned int)v20);
LABEL_61:
                      if ( v19 )
                        CertFreeCertificateContext(v19);
                      goto LABEL_63;
                    }
                    hKey = 0LL;
                    if ( !CryptImportPublicKeyInfoEx2(1u, &v19->pCertInfo->SubjectPublicKeyInfo, 0x80000000, 0LL, &hKey) )
                    {
                      v23 = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x115,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                              v22);
LABEL_57:
                      LastError = v23;
                      goto LABEL_59;
                    }
                    if ( qword_180385FA8 )
                    {
                      v24 = qword_180385FA8(*(_QWORD *)(v12 + 8), hKey, 0x10000000LL);
                      LastError = v24;
                      if ( v24 < 0 )
                      {
                        v26 = (unsigned int)v24;
                        v27 = 280LL;
LABEL_54:
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v27,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                          (const char *)v26);
                        goto LABEL_59;
                      }
                      if ( !qword_180385FB0 )
                      {
                        _o_terminate(v25);
                        __debugbreak();
                      }
                      v28 = qword_180385FB0(*(_QWORD *)(v12 + 8), &v41);
                      LastError = v28;
                      if ( v28 < 0 )
                      {
                        v26 = (unsigned int)v28;
                        v27 = 284LL;
                        goto LABEL_54;
                      }
                      if ( *(_DWORD *)(v41 + 104) != 1 )
                      {
                        LastError = -2147023106;
                        v27 = 285LL;
LABEL_53:
                        v26 = LastError;
                        goto LABEL_54;
                      }
                      v29 = **(_QWORD **)(v41 + 112);
                      if ( !qword_180385FB8 )
                      {
                        _o_terminate(v29);
                        __debugbreak();
                      }
                      v30 = qword_180385FB8(*(_QWORD *)(v29 + 8), &v42);
                      LastError = v30;
                      if ( v30 < 0 )
                      {
                        v26 = (unsigned int)v30;
                        v27 = 292LL;
                        goto LABEL_54;
                      }
                      v31 = *(_QWORD *)(v42 + 24);
                      if ( !v31 )
                        goto LABEL_46;
                      v32 = -1LL;
                      do
                        ++v32;
                      while ( *(_WORD *)(v31 + 2 * v32) );
                      if ( v32 )
                      {
                        v33 = 295LL;
                      }
                      else
                      {
LABEL_46:
                        if ( !qword_180385FC0 )
                          goto LABEL_70;
                        v34 = qword_180385FC0(*(_QWORD *)(v12 + 8), v52);
                        LastError = v34;
                        if ( v34 < 0 )
                        {
                          v26 = (unsigned int)v34;
                          v27 = 299LL;
                          goto LABEL_54;
                        }
                        if ( !v53 )
                        {
                          LastError = 0;
LABEL_59:
                          if ( hKey )
                            BCryptDestroyKey(hKey);
                          goto LABEL_61;
                        }
                        if ( (v53 & 2) == 0 && (v53 & 1) == 0 )
                        {
                          LastError = -2147467259;
                          v27 = 309LL;
                          goto LABEL_53;
                        }
                        v33 = 306LL;
                      }
                      v23 = wil::details::in1diag3::Return_Win32(
                              retaddr,
                              v33,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                              (const char *)0x6FE);
                      goto LABEL_57;
                    }
                    _o_terminate(v21);
                  }
                  _o_terminate(v6);
                  __debugbreak();
                }
                _o_terminate(v4);
              }
            }
          }
        }
      }
    }
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           218LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
           (const char *)0x7F);
}
