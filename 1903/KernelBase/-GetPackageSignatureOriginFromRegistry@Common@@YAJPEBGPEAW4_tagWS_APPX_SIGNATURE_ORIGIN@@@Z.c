/*
 * XREFs of ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18001B9B0
 * Callers:
 *     ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x18001B8F0 (-GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18001BA9C (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18001BAE0 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180045FDC (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall Common::GetPackageSignatureOriginFromRegistry(
        Common *this,
        unsigned int *a2,
        enum _tagWS_APPX_SIGNATURE_ORIGIN *a3,
        unsigned int a4)
{
  int v5; // eax
  unsigned __int64 v6; // r8
  unsigned int v7; // ebx
  int RegKeyContainingValue; // eax
  __int64 v10; // rdx
  HKEY hKey; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int16 v13[64]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v5 = Common::HashAndBase64EncodePackageFullName(this, v13, (unsigned __int16 *)a3, a4);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  hKey = 0LL;
  v12 = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelOrigins,
                            (const unsigned __int16 **)&v12,
                            v6,
                            v13,
                            0x20119u,
                            (struct Common::RegistryKey *)&hKey);
  v7 = RegKeyContainingValue;
  if ( RegKeyContainingValue < 0 )
  {
    v10 = 101LL;
  }
  else
  {
    RegKeyContainingValue = Common::RegistryKey::GetUInt32Value((Common::RegistryKey *)&hKey, v13, a2);
    v7 = RegKeyContainingValue;
    if ( RegKeyContainingValue >= 0 )
    {
      v7 = 0;
      goto LABEL_5;
    }
    v10 = 102LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
    (const char *)(unsigned int)RegKeyContainingValue);
LABEL_5:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v7;
}
