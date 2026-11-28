/*
 * XREFs of SetCurrentUserRegValue @ 0x1800CBB40
 * Callers:
 *     SetUserInfo @ 0x1800CD08C (SetUserInfo.c)
 *     TouchRegValue @ 0x1800CD45C (TouchRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x180032A3C (OpenRegistryInternationalKey.c)
 *     SetRegValue @ 0x180080AFC (SetRegValue.c)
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
