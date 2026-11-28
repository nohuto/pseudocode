/*
 * XREFs of SetUserOverrideSparse @ 0x1800C5C44
 * Callers:
 *     SetCalendarInfoW @ 0x1800C3F60 (SetCalendarInfoW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     OpenRegKeyForUser @ 0x180034ED0 (OpenRegKeyForUser.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     SetRegValue @ 0x180080620 (SetRegValue.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     NlsClearAndSpinCache @ 0x1800CE5F0 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserOverrideSparse(char *a1, PCWSTR SourceString, void *a3, int a4)
{
  unsigned __int16 *v6; // r8
  __int64 v9; // rdx
  unsigned __int16 *v10; // rcx
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rax
  NTSTATUS v13; // ebx
  HANDLE v14; // rbx
  DWORD v15; // ecx
  HANDLE *CurrentNlsCache; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v20[34]; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+94h] [rbp-6Ch]

  KeyHandle = 0LL;
  v6 = aControlPanelIn_0;
  if ( a1 )
  {
    v9 = 512LL;
    v10 = v20;
    do
    {
      if ( v9 == -2147483134 )
        break;
      v11 = *(unsigned __int16 *)((char *)v10 + (char *)aControlPanelIn_0 - (char *)v20);
      if ( !v11 )
        break;
      *v10++ = v11;
      --v9;
    }
    while ( v9 );
    v12 = v10 - 1;
    if ( v9 )
      v12 = v10;
    *v12 = 0;
    if ( !v9 )
      goto LABEL_19;
    v21 = 92;
    if ( (int)StringCchCatW(v20, 512LL, a1) < 0 )
      goto LABEL_19;
    v6 = v20;
  }
  if ( OpenRegKeyForUser(&KeyHandle, 0LL, (__int64)v6, 0x2001Fu, 3) < 0 )
  {
LABEL_19:
    v15 = 1009;
    goto LABEL_20;
  }
  if ( a3 && a4 > 0 )
  {
    v13 = SetRegValue(KeyHandle, SourceString, a3, 2 * a4);
  }
  else
  {
    v14 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, SourceString);
    NtDeleteValueKey(v14, &DestinationString);
    v13 = (int)KeyHandle;
  }
  NtClose(KeyHandle);
  if ( v13 >= 0 )
  {
    CurrentNlsCache = GetCurrentNlsCache();
    NlsClearAndSpinCache(CurrentNlsCache);
    return 1LL;
  }
  v15 = 12;
LABEL_20:
  SetLastError_0(v15);
  return 0LL;
}
