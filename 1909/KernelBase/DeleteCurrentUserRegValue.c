/*
 * XREFs of DeleteCurrentUserRegValue @ 0x1800C25FC
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800C4210 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800C5A00 (SetUserInfo.c)
 *     TouchRegValue @ 0x1800C5F68 (TouchRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x180044DE0 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall DeleteCurrentUserRegValue(PCWSTR SourceString)
{
  HANDLE v3; // rbx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&KeyHandle, 0x2001Fu) )
    return 0LL;
  v3 = KeyHandle;
  RtlInitUnicodeString(&DestinationString, SourceString);
  LODWORD(v3) = NtDeleteValueKey(v3, &DestinationString);
  NtClose(KeyHandle);
  if ( (int)v3 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
