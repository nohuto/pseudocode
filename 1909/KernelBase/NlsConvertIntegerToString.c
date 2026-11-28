/*
 * XREFs of NlsConvertIntegerToString @ 0x18001AD68
 * Callers:
 *     Internal_EnumUILanguages @ 0x180010A60 (Internal_EnumUILanguages.c)
 *     QueryRegSortVersionDll @ 0x18001AC74 (QueryRegSortVersionDll.c)
 *     GetGeoInfoW @ 0x18006ADF0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18006AED0 (GetGeoInfoWorker.c)
 *     GetTwoDigitYearInfo @ 0x180072EF0 (GetTwoDigitYearInfo.c)
 *     GetCPFileNameFromRegistry @ 0x18007F610 (GetCPFileNameFromRegistry.c)
 *     SetTwoDigitYearInfo @ 0x1800C526C (SetTwoDigitYearInfo.c)
 *     GetCodePageDLLPathName @ 0x1800CDFC0 (GetCodePageDLLPathName.c)
 *     GetUserDefaultGeoName @ 0x1800CFDE0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D018C (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     StringCchCopyW @ 0x180037340 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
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
