/*
 * XREFs of ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801BCA18
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BBB38 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z @ 0x1801BA134 (-CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::ValidateDllSignature(const wchar_t *pszPath, bool *pfCertValidated)
{
  bool v3; // si
  int v4; // edi
  CRYPT_PROVIDER_DATA *v5; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v7; // rbx
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  const _CERT_CONTEXT *pCert; // rcx
  const _CERT_CHAIN_CONTEXT *pChainContext; // rdx
  bool fHasEKU; // [rsp+20h] [rbp-89h] BYREF
  _CERT_CHAIN_POLICY_PARA chainPolicyParam; // [rsp+28h] [rbp-81h] BYREF
  _CERT_CHAIN_POLICY_STATUS chainPolicyStatus; // [rsp+38h] [rbp-71h] BYREF
  _WINTRUST_DATA wtData; // [rsp+50h] [rbp-59h] BYREF
  WINTRUST_FILE_INFO_ wtFileInfo; // [rsp+B0h] [rbp+7h] BYREF
  _GUID guidPolicy; // [rsp+D0h] [rbp+27h] BYREF

  wtData.hWVTStateData = 0LL;
  wtData.pwszURLReference = 0LL;
  *(&wtFileInfo.cbStruct + 1) = 0;
  wtData.pPolicyCallbackData = 0LL;
  wtData.pSIPClientData = 0LL;
  wtData.dwUIContext = 0;
  v3 = 1;
  wtData.pSignatureSettings = 0LL;
  *pfCertValidated = 0;
  wtFileInfo.pcwszFilePath = pszPath;
  wtData.pFile = &wtFileInfo;
  *(_QWORD *)&wtData.cbStruct = 88LL;
  *(_QWORD *)&wtData.dwUnionChoice = 1LL;
  *(_QWORD *)&wtData.dwStateAction = 1LL;
  guidPolicy.Data1 = 11191659;
  *(_DWORD *)&guidPolicy.Data2 = 298896708;
  *(_DWORD *)guidPolicy.Data4 = -1073692020;
  *(_DWORD *)&guidPolicy.Data4[4] = -292175281;
  wtFileInfo.cbStruct = 32;
  *(_OWORD *)&wtFileInfo.hFile = 0LL;
  wtData.dwUIChoice = 2;
  wtData.fdwRevocationChecks = 1;
  wtData.dwProvFlags = 4228;
  v4 = WinVerifyTrust(HWND_MESSAGE|0x2LL, &guidPolicy, &wtData);
  if ( v4 >= 0 )
  {
    v5 = WTHelperProvDataFromStateData(wtData.hWVTStateData);
    if ( v5 )
    {
      ProvSignerFromChain = WTHelperGetProvSignerFromChain(v5, 0, 0, 0);
      v7 = ProvSignerFromChain;
      if ( ProvSignerFromChain )
      {
        ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
        if ( ProvCertFromChain )
        {
          pCert = ProvCertFromChain->pCert;
          if ( pCert )
          {
            v4 = TemplateDownloadHelpers::CheckCertificateForTemplateDownloadEKU(pCert, &fHasEKU);
            if ( v4 >= 0 )
            {
              pChainContext = v7->pChainContext;
              chainPolicyParam.pvExtraPolicyPara = 0LL;
              chainPolicyParam.dwFlags = 0x20000;
              memset(&chainPolicyStatus.dwError, 0, 20);
              chainPolicyParam.cbSize = 24;
              chainPolicyStatus.cbSize = 24;
              if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &chainPolicyParam, &chainPolicyStatus)
                || chainPolicyStatus.dwError
                || !fHasEKU )
              {
                v3 = 0;
              }
              *pfCertValidated = v3;
            }
          }
        }
      }
    }
  }
  wtData.dwStateAction = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &guidPolicy, &wtData);
  return (unsigned int)v4;
}
