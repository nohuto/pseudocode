/*
 * XREFs of ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x180044E20
 * Callers:
 *     ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x180044D60 (-GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18001E55C (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180044F14 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180044F58 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall Common::GetPackageSignatureOriginFromRegistry(
        Common *this,
        unsigned int *a2,
        enum _tagWS_APPX_SIGNATURE_ORIGIN *a3,
        unsigned int a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int RegKeyContainingValue; // eax
  __int64 v9; // rdx
  unsigned int v10; // [rsp+20h] [rbp-B8h]
  unsigned int v11; // [rsp+20h] [rbp-B8h]
  HKEY hKey; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-A0h] BYREF
  WCHAR ValueName[64]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v5 = Common::HashAndBase64EncodePackageFullName(this, ValueName, (unsigned __int16 *)a3, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
      (const char *)(unsigned int)v5,
      v10);
    return v6;
  }
  hKey = 0LL;
  v13 = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(
                            (Common **)&Common::StateSeparation::AppModelOrigins,
                            (const unsigned __int16 **)&v13,
                            1uLL,
                            ValueName,
                            0x20119u,
                            (struct Common::RegistryKey *)&hKey);
  v6 = RegKeyContainingValue;
  if ( RegKeyContainingValue < 0 )
  {
    v9 = 101LL;
  }
  else
  {
    RegKeyContainingValue = Common::RegistryKey::GetUInt32Value((Common::RegistryKey *)&hKey, ValueName, a2);
    v6 = RegKeyContainingValue;
    if ( RegKeyContainingValue >= 0 )
    {
      v6 = 0;
      goto LABEL_5;
    }
    v9 = 102LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
    (const char *)(unsigned int)RegKeyContainingValue,
    v11);
LABEL_5:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v6;
}
