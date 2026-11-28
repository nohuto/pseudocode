/*
 * XREFs of ?MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuffer@2@@Z @ 0x1800F2AD4
 * Callers:
 *     ?Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x1800F2198 (-Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 * Callees:
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180039AD0 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180039F70 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003DC50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E340 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

int __fastcall Common::PackageMoniker::MonikerStringToFamilyMonikerString(
        const struct Common::COMMON_STRING *a1,
        struct Common::StringBuffer *a2)
{
  __int64 v3; // r8
  WCHAR *v4; // rbx
  int v5; // edx
  int result; // eax
  bool v7; // cc
  unsigned int v8; // [rsp+20h] [rbp-1A8h] BYREF
  int v9[3]; // [rsp+24h] [rbp-1A4h] BYREF
  unsigned __int16 v10[72]; // [rsp+30h] [rbp-198h] BYREF
  _DWORD v11[60]; // [rsp+C0h] [rbp-108h] BYREF

  Common::StringBuffer::Clear(a2);
  v4 = *(WCHAR **)(v3 + 8);
  v9[0] = 65;
  memset_0(v11, 0, sizeof(v11));
  v8 = 240;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
             v4,
             v5,
             &v8,
             v11);
  v7 = result <= 0;
  if ( !result )
  {
    result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
               (__int64)v11,
               v9,
               v10);
    v7 = result <= 0;
    if ( !result )
      return Common::StringBuffer::SetValueFromString(a2, v10);
  }
  if ( !v7 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
