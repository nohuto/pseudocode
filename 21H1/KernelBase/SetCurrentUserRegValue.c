/*
 * XREFs of SetCurrentUserRegValue @ 0x1800CBB20
 * Callers:
 *     SetUserInfo @ 0x1800CD06C (SetUserInfo.c)
 *     TouchRegValue @ 0x1800CD43C (TouchRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x18003262C (OpenRegistryInternationalKey.c)
 *     SetRegValue @ 0x18008050C (SetRegValue.c)
 */

__int64 __fastcall SetCurrentUserRegValue(const WCHAR *a1, void *a2, int a3)
{
  NTSTATUS v7; // ebx
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle, 0x2001Fu) )
    return 0LL;
  v7 = SetRegValue(Handle, a1, a2, 2 * a3);
  NtClose(Handle);
  if ( v7 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
