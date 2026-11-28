/*
 * XREFs of NlsConvertIntegerToString @ 0x18004FD9C
 * Callers:
 *     GetGeoInfoW @ 0x1800183A0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18001849C (GetGeoInfoWorker.c)
 *     GetCPFileNameFromRegistry @ 0x18004F550 (GetCPFileNameFromRegistry.c)
 *     Internal_EnumUILanguages @ 0x18004F820 (Internal_EnumUILanguages.c)
 *     QueryRegSortVersionDll @ 0x18004FCA8 (QueryRegSortVersionDll.c)
 *     GetTwoDigitYearInfo @ 0x18007B068 (GetTwoDigitYearInfo.c)
 *     SetTwoDigitYearInfo @ 0x1800EF388 (SetTwoDigitYearInfo.c)
 *     GetCodePageDLLPathName @ 0x1800F7E34 (GetCodePageDLLPathName.c)
 *     GetUserDefaultGeoName @ 0x1800F9860 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F9C18 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(ULONG a1, ULONG a2, unsigned int a3, char *a4, unsigned int a5)
{
  unsigned int v5; // ebx
  NTSTATUS result; // eax
  unsigned int v9; // eax
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v11; // [rsp+30h] [rbp-428h] BYREF

  v5 = a5;
  if ( a5 >= 0x200 )
    return -2147483643;
  String.Length = 2 * a5;
  String.MaximumLength = 2 * a5;
  String.Buffer = (PWCH)&v11;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  if ( result >= 0 )
  {
    v9 = String.Length >> 1;
    while ( v9 < a3 )
    {
      if ( !v5 )
        return -1073741823;
      ++v9;
      *(_WORD *)a4 = 48;
      a4 += 2;
      --v5;
    }
    if ( (int)StringCchCopyW(a4, v5, (char *)String.Buffer) >= 0 )
      return 0;
    return -1073741823;
  }
  return result;
}
