/*
 * XREFs of ?CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z @ 0x1801BA134
 * Callers:
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801BCA18 (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     strcmp_0 @ 0x1800C7A9E (strcmp_0.c)
 */

__int64 __fastcall TemplateDownloadHelpers::CheckCertificateForTemplateDownloadEKU(
        const _CERT_CONTEXT *pCertContext,
        bool *pfValidEKUs)
{
  int Error; // ebx
  _CTL_USAGE *v5; // rax
  _CTL_USAGE *v6; // rdi
  const char **rgpszUsageIdentifier; // r14
  unsigned int cbCertEKU; // [rsp+48h] [rbp+10h] BYREF

  cbCertEKU = 0;
  *pfValidEKUs = 0;
  if ( CertGetEnhancedKeyUsage(pCertContext, 0, 0LL, &cbCertEKU) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  v5 = (_CTL_USAGE *)CoTaskMemAlloc(cbCertEKU);
  v6 = v5;
  if ( v5 )
  {
    if ( CertGetEnhancedKeyUsage(pCertContext, 0, v5, &cbCertEKU) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_14:
        CoTaskMemFree(v6);
        return (unsigned int)Error;
      }
    }
    if ( v6->cUsageIdentifier == 2 )
    {
      if ( (rgpszUsageIdentifier = (const char **)v6->rgpszUsageIdentifier,
            !strcmp_0(*rgpszUsageIdentifier, "1.3.6.1.4.1.311.76.14.1"))
        && !strcmp_0(rgpszUsageIdentifier[1], "1.3.6.1.5.5.7.3.3")
        || !strcmp_0(*rgpszUsageIdentifier, "1.3.6.1.5.5.7.3.3")
        && !strcmp_0(rgpszUsageIdentifier[1], "1.3.6.1.4.1.311.76.14.1") )
      {
        *pfValidEKUs = 1;
      }
    }
    goto LABEL_14;
  }
  return (unsigned int)Error;
}
