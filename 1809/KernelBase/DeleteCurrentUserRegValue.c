/*
 * XREFs of DeleteCurrentUserRegValue @ 0x1800C417C
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800C73C8 (SetUserInfo.c)
 *     TouchRegValue @ 0x1800C78F4 (TouchRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x18003EE10 (OpenRegistryInternationalKey.c)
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
