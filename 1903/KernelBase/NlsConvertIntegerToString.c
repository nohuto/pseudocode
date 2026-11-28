/*
 * XREFs of NlsConvertIntegerToString @ 0x18001AD78
 * Callers:
 *     Internal_EnumUILanguages @ 0x180010A70 (Internal_EnumUILanguages.c)
 *     QueryRegSortVersionDll @ 0x18001AC84 (QueryRegSortVersionDll.c)
 *     GetGeoInfoWorker @ 0x180044E88 (GetGeoInfoWorker.c)
 *     GetGeoInfoW @ 0x180044F80 (GetGeoInfoW.c)
 *     GetTwoDigitYearInfo @ 0x1800725B0 (GetTwoDigitYearInfo.c)
 *     GetCPFileNameFromRegistry @ 0x18007ECB0 (GetCPFileNameFromRegistry.c)
 *     SetTwoDigitYearInfo @ 0x1800C578C (SetTwoDigitYearInfo.c)
 *     GetCodePageDLLPathName @ 0x1800CE4E0 (GetCodePageDLLPathName.c)
 *     GetUserDefaultGeoName @ 0x1800D0300 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D06AC (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     StringCchCopyW @ 0x180037160 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(ULONG a1, ULONG a2, unsigned int a3, wchar_t *a4, unsigned int cchDest)
{
  unsigned int v5; // ebx
  NTSTATUS result; // eax
  unsigned int i; // eax
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v11; // [rsp+30h] [rbp-428h] BYREF

  v5 = cchDest;
  if ( cchDest >= 0x200 )
    return -2147483643;
  String.Length = 2 * cchDest;
  String.MaximumLength = 2 * cchDest;
  String.Buffer = (PWCH)&v11;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  if ( result >= 0 )
  {
    for ( i = String.Length >> 1; i < a3; ++i )
    {
      if ( !v5 )
        return -1073741823;
      *a4++ = 48;
      --v5;
    }
    if ( StringCchCopyW(a4, v5, String.Buffer) >= 0 )
      return 0;
    return -1073741823;
  }
  return result;
}
