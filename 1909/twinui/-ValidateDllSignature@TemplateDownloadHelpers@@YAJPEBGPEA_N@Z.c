/*
 * XREFs of ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801BB4C8
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BA5E8 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z @ 0x1801B8BE4 (-CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::ValidateDllSignature(
        TemplateDownloadHelpers *this,
        unsigned __int16 *a2,
        bool *a3)
{
  char v4; // si
  LONG v5; // edi
  CRYPT_PROVIDER_DATA *v6; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v8; // rbx
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  bool *v10; // r8
  const CERT_CONTEXT *pCert; // rcx
  const CERT_CHAIN_CONTEXT *pChainContext; // rdx
  _CERT_CONTEXT v14; // [rsp+20h] [rbp-89h] BYREF
  __int64 v15; // [rsp+48h] [rbp-61h]
  _QWORD pWVTData[3]; // [rsp+50h] [rbp-59h] BYREF
  int v17; // [rsp+68h] [rbp-41h]
  int v18; // [rsp+6Ch] [rbp-3Dh]
  __int64 v19; // [rsp+70h] [rbp-39h]
  _DWORD *v20; // [rsp+78h] [rbp-31h]
  __int64 v21; // [rsp+80h] [rbp-29h]
  HANDLE hStateData; // [rsp+88h] [rbp-21h]
  __int64 v23; // [rsp+90h] [rbp-19h]
  int v24; // [rsp+98h] [rbp-11h]
  int v25; // [rsp+9Ch] [rbp-Dh]
  __int64 v26; // [rsp+A0h] [rbp-9h]
  _DWORD v27[2]; // [rsp+B0h] [rbp+7h] BYREF
  TemplateDownloadHelpers *v28; // [rsp+B8h] [rbp+Fh]
  __int128 v29; // [rsp+C0h] [rbp+17h]
  GUID pgActionID; // [rsp+D0h] [rbp+27h] BYREF

  hStateData = 0LL;
  v23 = 0LL;
  v27[1] = 0;
  pWVTData[1] = 0LL;
  pWVTData[2] = 0LL;
  v25 = 0;
  v4 = 1;
  v26 = 0LL;
  *(_BYTE *)a2 = 0;
  v28 = this;
  v20 = v27;
  pWVTData[0] = 88LL;
  v19 = 1LL;
  v21 = 1LL;
  pgActionID.Data1 = 11191659;
  *(_DWORD *)&pgActionID.Data2 = 298896708;
  *(_DWORD *)pgActionID.Data4 = -1073692020;
  *(_DWORD *)&pgActionID.Data4[4] = -292175281;
  v27[0] = 32;
  v29 = 0LL;
  v17 = 2;
  v18 = 1;
  v24 = 4228;
  v5 = WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
  if ( v5 >= 0 )
  {
    v6 = WTHelperProvDataFromStateData(hStateData);
    if ( v6 )
    {
      ProvSignerFromChain = WTHelperGetProvSignerFromChain(v6, 0, 0, 0);
      v8 = ProvSignerFromChain;
      if ( ProvSignerFromChain )
      {
        ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
        if ( ProvCertFromChain )
        {
          pCert = ProvCertFromChain->pCert;
          if ( pCert )
          {
            v5 = TemplateDownloadHelpers::CheckCertificateForTemplateDownloadEKU(pCert, &v14, v10);
            if ( v5 >= 0 )
            {
              pChainContext = v8->pChainContext;
              *(_QWORD *)&v14.cbCertEncoded = 0LL;
              v14.hCertStore = 0LL;
              v15 = 0LL;
              v14.pbCertEncoded = (BYTE *)0x2000000000018LL;
              v14.pCertInfo = (PCERT_INFO)24;
              if ( !CertVerifyCertificateChainPolicy(
                      (LPCSTR)7,
                      pChainContext,
                      (PCERT_CHAIN_POLICY_PARA)&v14.pbCertEncoded,
                      (PCERT_CHAIN_POLICY_STATUS)&v14.pCertInfo)
                || HIDWORD(v14.pCertInfo)
                || !LOBYTE(v14.dwCertEncodingType) )
              {
                v4 = 0;
              }
              *(_BYTE *)a2 = v4;
            }
          }
        }
      }
    }
  }
  LODWORD(v21) = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
  return (unsigned int)v5;
}
