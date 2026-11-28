/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@QEAU_FILETIME@@@Z @ 0x1801C1870
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x1801C1428 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x1801C12F4 (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRY.c)
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C15F8 (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@QEAXQEAU_FILETIME@@@Z @ 0x1801C1700 (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 *a1, _FILETIME *a2)
{
  const char *v4; // r9
  __int64 v5; // rcx
  int v6; // eax
  const char *v7; // r9
  unsigned int LastError; // esi
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 *v12; // rax
  __int64 v13; // r14
  const struct _CRYPT_XML_KEY_INFO *v14; // rcx
  const char *v15; // r9
  int v16; // eax
  HCERTSTORE v17; // rdi
  __int64 v18; // rdx
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v20; // r9
  const CERT_CONTEXT *v21; // rbx
  int v22; // eax
  const char *v23; // r9
  int v24; // eax
  const char *v25; // r9
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  const char *v29; // r9
  int v30; // eax
  const char *v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rax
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
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_1802D6400);
  if ( !qword_1802D64D0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             213LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_1802D6400);
  if ( !qword_1802D64D8 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             213LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_1802D6400);
  if ( !qword_1802D64E0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             213LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_1802D6400);
  if ( !qword_1802D64E8 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             213LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_1802D6400);
  if ( !qword_1802D64F0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             213LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_1802D6400);
  if ( !qword_1802D64F8 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             213LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_1802D6400);
  if ( !qword_1802D6500 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             213LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  v37 = 1;
  v46 = 3;
  v47 = &v37;
  v48 = 4;
  v44[0] = 0;
  v5 = *a1;
  v44[1] = *((_DWORD *)a1 + 2) - *(_DWORD *)a1;
  v45 = v5;
  v36 = 0LL;
  *(_QWORD *)&v43 = &v36;
  *((_QWORD *)&v43 + 1) = &unk_1802D6400;
  v50 = v43;
  v51 = 1;
  if ( !qword_1802D64D8 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      110LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
      v4);
    __debugbreak();
  }
  v6 = qword_1802D64D8(0LL, 0x10000000LL, &v46, 1LL, v44, &v36);
  LastError = v6;
  if ( v6 >= 0 )
  {
    if ( !qword_1802D64E0 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        128LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        v7);
      __debugbreak();
    }
    v11 = qword_1802D64E0(v36, &v40);
    LastError = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 246LL;
      goto LABEL_23;
    }
    if ( *(_DWORD *)(v40 + 24) != 1 )
    {
      v10 = 247LL;
LABEL_22:
      LastError = -2147024883;
      v9 = 2147942413LL;
      goto LABEL_23;
    }
    v12 = *(__int64 **)(v40 + 32);
    v13 = *v12;
    v14 = *(const struct _CRYPT_XML_KEY_INFO **)(*v12 + 152);
    if ( !v14 )
    {
      v10 = 250LL;
      goto LABEL_22;
    }
    if ( !v14->cKeyInfo )
    {
      v10 = 251LL;
      goto LABEL_22;
    }
    hCertStore = 0LL;
    v16 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(v14, &hCertStore);
    LastError = v16;
    v17 = hCertStore;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v16);
LABEL_68:
      if ( v17 )
        CertCloseStore(v17, 0);
      goto LABEL_70;
    }
    v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 152) + 24LL) + 144LL);
    CertificateContext = CertCreateCertificateContext(1u, *(const BYTE **)(v18 + 16), *(_DWORD *)(v18 + 8));
    v21 = CertificateContext;
    *(_QWORD *)&v43 = CertificateContext;
    if ( !CertificateContext )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x106,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                    v20);
      goto LABEL_66;
    }
    v22 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(CertificateContext, v17, a2);
    LastError = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v22);
LABEL_66:
      if ( v21 )
        CertFreeCertificateContext(v21);
      goto LABEL_68;
    }
    hKey = 0LL;
    if ( !CryptImportPublicKeyInfoEx2(1u, &v21->pCertInfo->SubjectPublicKeyInfo, 0x80000000, 0LL, &hKey) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x110,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                    v23);
      goto LABEL_64;
    }
    if ( !qword_1802D64E8 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        147LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        v23);
      __debugbreak();
    }
    v24 = qword_1802D64E8(*(_QWORD *)(v13 + 8), hKey, 0x10000000LL);
    LastError = v24;
    if ( v24 < 0 )
    {
      v26 = (unsigned int)v24;
      v27 = 274LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)v26);
      goto LABEL_64;
    }
    if ( !qword_1802D64F0 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        165LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        v25);
      __debugbreak();
    }
    v28 = qword_1802D64F0(*(_QWORD *)(v13 + 8), &v41);
    LastError = v28;
    if ( v28 < 0 )
    {
      v26 = (unsigned int)v28;
      v27 = 278LL;
      goto LABEL_62;
    }
    if ( *(_DWORD *)(v41 + 104) == 1 )
    {
      if ( !qword_1802D64F8 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          183LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
          v29);
        __debugbreak();
      }
      v30 = qword_1802D64F8(*(_QWORD *)(**(_QWORD **)(v41 + 112) + 8LL), &v42);
      LastError = v30;
      if ( v30 < 0 )
      {
        v26 = (unsigned int)v30;
        v27 = 286LL;
        goto LABEL_62;
      }
      v32 = *(_QWORD *)(v42 + 24);
      if ( !v32 )
        goto LABEL_51;
      v33 = -1LL;
      do
        ++v33;
      while ( *(_WORD *)(v32 + 2 * v33) );
      if ( v33 )
      {
        v27 = 289LL;
      }
      else
      {
LABEL_51:
        if ( !qword_1802D6500 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            201LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
            v31);
          __debugbreak();
        }
        v34 = qword_1802D6500(*(_QWORD *)(v13 + 8), v52);
        LastError = v34;
        if ( v34 < 0 )
        {
          v26 = (unsigned int)v34;
          v27 = 293LL;
          goto LABEL_62;
        }
        if ( !v53 )
        {
          LastError = 0;
LABEL_64:
          if ( hKey )
            BCryptDestroyKey(hKey);
          goto LABEL_66;
        }
        if ( (v53 & 2) == 0 && (v53 & 1) == 0 )
        {
          LastError = -2147467259;
          v27 = 303LL;
LABEL_61:
          v26 = LastError;
          goto LABEL_62;
        }
        v27 = 300LL;
      }
    }
    else
    {
      v27 = 279LL;
    }
    LastError = -2147023106;
    goto LABEL_61;
  }
  v9 = (unsigned int)v6;
  v10 = 243LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)v9);
LABEL_70:
  if ( v36 )
  {
    if ( !qword_1802D64D0 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        88LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        v15);
      __debugbreak();
    }
    qword_1802D64D0();
  }
  return LastError;
}
