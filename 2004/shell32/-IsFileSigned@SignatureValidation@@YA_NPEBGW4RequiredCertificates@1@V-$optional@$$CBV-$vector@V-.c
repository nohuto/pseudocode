/*
 * XREFs of ?IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@@Z @ 0x180121E28
 * Callers:
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x1801222CC (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18012138C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WinTrustStateData@details@SignatureValidation@@QEAA@PEBG@Z @ 0x18012164C (--0WinTrustStateData@details@SignatureValidation@@QEAA@PEBG@Z.c)
 *     ??1?$_Optional_construct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1801217B4 (--1-$_Optional_construct_base@$$CBV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?value@?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEGAAAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@XZ @ 0x1801237AC (-value@-$optional@$$CBV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C5828 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18020DDC0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

char __fastcall SignatureValidation::IsFileSigned(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  CRYPT_PROVIDER_DATA *v6; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v8; // r15
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  __int64 *v10; // rax
  __int64 v11; // r14
  __int64 v12; // r12
  const WCHAR *v13; // rcx
  int pszNameString; // [rsp+28h] [rbp-E0h]
  _QWORD cchNameString[5]; // [rsp+30h] [rbp-D8h] BYREF
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v17[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE pWVTData[48]; // [rsp+88h] [rbp-80h] BYREF
  int v19; // [rsp+B8h] [rbp-50h]
  HANDLE hStateData; // [rsp+C0h] [rbp-48h]
  GUID pgActionID; // [rsp+E0h] [rbp-28h] BYREF
  char *v22; // [rsp+F0h] [rbp-18h]
  WCHAR String2[128]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  SignatureValidation::details::WinTrustStateData::WinTrustStateData(
    (SignatureValidation::details::WinTrustStateData *)v17,
    a1);
  v4 = 0;
  if ( (_DWORD)v22 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SignatureValidation.h",
      (const char *)(unsigned int)v22,
      pszNameString);
LABEL_3:
    v19 = 2;
    WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
    std::_Optional_construct_base<std::vector<std::wstring> const>::~_Optional_construct_base<std::vector<std::wstring> const>(a3);
    return 0;
  }
  v6 = WTHelperProvDataFromStateData(hStateData);
  if ( !v6 )
    goto LABEL_3;
  ProvSignerFromChain = WTHelperGetProvSignerFromChain(v6, 0, 0, 0);
  v8 = ProvSignerFromChain;
  if ( !ProvSignerFromChain )
    goto LABEL_3;
  if ( *(_BYTE *)(a3 + 24) )
  {
    ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
    if ( ProvCertFromChain )
    {
      CertGetNameStringW(ProvCertFromChain->pCert, 4u, 0, 0LL, String2, 0x80u);
      v10 = (__int64 *)std::optional<std::vector<std::wstring> const>::value(a3);
      v11 = *v10;
      v12 = v10[1];
      while ( v11 != v12 )
      {
        std::wstring::wstring(&cchNameString[1], v11);
        v13 = (const WCHAR *)&cchNameString[1];
        if ( cchNameString[4] >= 8uLL )
          v13 = (const WCHAR *)cchNameString[1];
        if ( CompareStringOrdinal(v13, -1, String2, -1, 0) == 2 )
        {
          std::wstring::~wstring(&cchNameString[1]);
          goto LABEL_17;
        }
        std::wstring::~wstring(&cchNameString[1]);
        v11 += 32LL;
      }
    }
    goto LABEL_3;
  }
LABEL_17:
  pPolicyPara.pvExtraPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  memset(&cchNameString[1], 0, 24);
  LODWORD(cchNameString[1]) = 24;
  pPolicyPara.dwFlags = 0x20000;
  if ( CertVerifyCertificateChainPolicy(
         (LPCSTR)7,
         v8->pChainContext,
         &pPolicyPara,
         (PCERT_CHAIN_POLICY_STATUS)&cchNameString[1]) )
  {
    if ( !HIDWORD(cchNameString[1]) )
      v4 = 1;
  }
  v19 = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
  std::_Optional_construct_base<std::vector<std::wstring> const>::~_Optional_construct_base<std::vector<std::wstring> const>(a3);
  return v4;
}
