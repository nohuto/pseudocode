/*
 * XREFs of ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801FF83C
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801FE948 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z @ 0x1801FD064 (-CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::ValidateDllSignature(const wchar_t *pszPath, bool *pfCertValidated)
{
  bool v4; // si
  int v5; // edi
  CRYPT_PROVIDER_DATA *v6; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v8; // rbx
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  const _CERT_CONTEXT *pCert; // rcx
  const _CERT_CHAIN_CONTEXT *pChainContext; // rdx
  bool fHasEKU; // [rsp+20h] [rbp-89h] BYREF
  _CERT_CHAIN_POLICY_PARA chainPolicyParam; // [rsp+28h] [rbp-81h] BYREF
  _CERT_CHAIN_POLICY_STATUS chainPolicyStatus; // [rsp+38h] [rbp-71h] BYREF
  _WINTRUST_DATA wtData; // [rsp+50h] [rbp-59h] BYREF
  WINTRUST_FILE_INFO_ wtFileInfo; // [rsp+B0h] [rbp+7h] BYREF
  _GUID guidPolicy; // [rsp+D0h] [rbp+27h] BYREF

  *pfCertValidated = 0;
  memset_0(&wtData, 0, sizeof(wtData));
  memset_0(&wtFileInfo, 0, sizeof(wtFileInfo));
  wtData.pPolicyCallbackData = 0LL;
  wtData.pSIPClientData = 0LL;
  wtData.hWVTStateData = 0LL;
  wtData.pwszURLReference = 0LL;
  wtData.dwUIContext = 0;
  wtData.cbStruct = 88;
  v4 = 1;
  *(_OWORD *)&wtFileInfo.hFile = 0LL;
  wtData.fdwRevocationChecks = 1;
  wtData.dwUnionChoice = 1;
  wtData.pFile = &wtFileInfo;
  wtData.dwStateAction = 1;
  guidPolicy.Data1 = 11191659;
  *(_DWORD *)&guidPolicy.Data2 = 298896708;
  *(_DWORD *)guidPolicy.Data4 = -1073692020;
  *(_DWORD *)&guidPolicy.Data4[4] = -292175281;
  wtFileInfo.cbStruct = 32;
  wtFileInfo.pcwszFilePath = pszPath;
  wtData.dwUIChoice = 2;
  wtData.dwProvFlags = 4228;
  v5 = WinVerifyTrust(HWND_MESSAGE|0x2LL, &guidPolicy, &wtData);
  if ( v5 >= 0 )
  {
    v6 = WTHelperProvDataFromStateData(wtData.hWVTStateData);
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
            v5 = TemplateDownloadHelpers::CheckCertificateForTemplateDownloadEKU(pCert, &fHasEKU);
            if ( v5 >= 0 )
            {
              pChainContext = v8->pChainContext;
              memset(&chainPolicyStatus.dwError, 0, 20);
              chainPolicyParam.pvExtraPolicyPara = 0LL;
              chainPolicyParam.cbSize = 24;
              chainPolicyStatus.cbSize = 24;
              chainPolicyParam.dwFlags = 0x20000;
              if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &chainPolicyParam, &chainPolicyStatus)
                || chainPolicyStatus.dwError
                || !fHasEKU )
              {
                v4 = 0;
              }
              *pfCertValidated = v4;
            }
          }
        }
      }
    }
  }
  wtData.dwStateAction = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &guidPolicy, &wtData);
  return (unsigned int)v5;
}
