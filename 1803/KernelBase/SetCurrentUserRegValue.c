/*
 * XREFs of SetCurrentUserRegValue @ 0x1800AF7B8
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800AF834 (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x1800B89C8 (NlsSetUserLocale.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x18000A120 (OpenRegistryInternationalKey.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     SetRegValue @ 0x1800724B8 (SetRegValue.c)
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
