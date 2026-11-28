/*
 * XREFs of DeleteCurrentUserRegValue @ 0x1800CA150
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800CBBA8 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800CD06C (SetUserInfo.c)
 *     TouchRegValue @ 0x1800CD43C (TouchRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x18003262C (OpenRegistryInternationalKey.c)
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
