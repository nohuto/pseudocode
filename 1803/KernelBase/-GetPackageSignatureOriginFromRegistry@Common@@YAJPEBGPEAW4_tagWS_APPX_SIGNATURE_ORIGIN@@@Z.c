/*
 * XREFs of ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x180042CE8
 * Callers:
 *     ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x180043470 (-GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18003FF50 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180042E24 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall Common::GetPackageSignatureOriginFromRegistry(
        Common *this,
        BYTE *a2,
        enum _tagWS_APPX_SIGNATURE_ORIGIN *a3,
        unsigned int a4)
{
  signed int v5; // ebx
  NTSTATUS PersistedStateLocation; // eax
  signed int v7; // eax
  LSTATUS UInt32Value; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  HKEY hKey[2]; // [rsp+40h] [rbp-2B8h] BYREF
  unsigned __int16 v13[64]; // [rsp+50h] [rbp-2A8h] BYREF
  WCHAR SourceString[264]; // [rsp+D0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v5 = Common::HashAndBase64EncodePackageFullName(this, v13, (unsigned __int16 *)a3, a4);
  if ( v5 < 0 )
  {
    v11 = 113LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  memset_0(SourceString, 0, 0x20AuLL);
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"AppModelOrigins",
                             0LL,
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Origins",
                             LocationTypeRegistry,
                             SourceString,
                             0x208u,
                             0LL);
  v7 = RtlNtStatusToDosError(PersistedStateLocation);
  v5 = v7;
  if ( v7 > 0 )
    v5 = (unsigned __int16)v7 | 0x80070000;
  if ( v5 < 0 )
  {
    v11 = 117LL;
    goto LABEL_16;
  }
  hKey[0] = 0LL;
  UInt32Value = Common::RegistryKey::Open(hKey, HKEY_LOCAL_MACHINE, SourceString, 0x20119u);
  v5 = UInt32Value;
  if ( UInt32Value < 0 )
  {
    v10 = 120LL;
  }
  else
  {
    UInt32Value = Common::RegistryKey::GetUInt32Value(hKey, v13, a2);
    v5 = UInt32Value;
    if ( UInt32Value >= 0 )
    {
      v5 = 0;
      goto LABEL_8;
    }
    v10 = 121LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
    (const char *)(unsigned int)UInt32Value);
LABEL_8:
  if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey[0]);
  return (unsigned int)v5;
}
