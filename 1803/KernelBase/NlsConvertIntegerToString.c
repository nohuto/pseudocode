/*
 * XREFs of NlsConvertIntegerToString @ 0x180018B60
 * Callers:
 *     GetGeoInfoWorker @ 0x180018658 (GetGeoInfoWorker.c)
 *     GetGeoInfoW @ 0x180018750 (GetGeoInfoW.c)
 *     QueryRegSortVersionDll @ 0x180018A6C (QueryRegSortVersionDll.c)
 *     GetTwoDigitYearInfo @ 0x180052E34 (GetTwoDigitYearInfo.c)
 *     Internal_EnumUILanguages @ 0x180060440 (Internal_EnumUILanguages.c)
 *     GetCPFileNameFromRegistry @ 0x180075620 (GetCPFileNameFromRegistry.c)
 *     SetTwoDigitYearInfo @ 0x1800B0610 (SetTwoDigitYearInfo.c)
 *     GetCodePageDLLPathName @ 0x1800B835C (GetCodePageDLLPathName.c)
 *     GetUserDefaultGeoName @ 0x1800B9E00 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800BA178 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(
        ULONG a1,
        ULONG a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  NTSTATUS result; // eax
  int v9; // esi
  unsigned int i; // eax
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v12; // [rsp+30h] [rbp-428h] BYREF

  v5 = a5;
  if ( a5 >= 0x200 )
    return -2147483643;
  String.Length = 2 * a5;
  String.MaximumLength = 2 * a5;
  String.Buffer = (PWCH)&v12;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  v9 = 0;
  if ( result >= 0 )
  {
    for ( i = String.Length >> 1; i < a3; ++i )
    {
      if ( !v5 )
        return -1073741823;
      *a4++ = 48;
      --v5;
    }
    if ( (int)StringCchCopyW(a4, v5, String.Buffer) < 0 )
      return -1073741823;
    return v9;
  }
  return result;
}
