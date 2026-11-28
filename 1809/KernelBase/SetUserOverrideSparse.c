/*
 * XREFs of SetUserOverrideSparse @ 0x1800C7610
 * Callers:
 *     SetCalendarInfoW @ 0x1800C5A00 (SetCalendarInfoW.c)
 * Callees:
 *     SetRegValue @ 0x1800106A0 (SetRegValue.c)
 *     OpenRegKeyForUser @ 0x180024610 (OpenRegKeyForUser.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006D3C4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     NlsClearAndSpinCache @ 0x1800CFE20 (NlsClearAndSpinCache.c)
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
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  DWORD v18; // ecx
  HANDLE *CurrentNlsCache; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-448h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-440h] BYREF
  unsigned __int16 v23[34]; // [rsp+50h] [rbp-428h] BYREF
  int v24; // [rsp+94h] [rbp-3E4h]

  KeyHandle = 0LL;
  v6 = aControlPanelIn_1;
  if ( a1 )
  {
    v9 = 512LL;
    v10 = v23;
    do
    {
      if ( v9 == -2147483134 )
        break;
      v11 = *(unsigned __int16 *)((char *)v10 + (char *)aControlPanelIn_1 - (char *)v23);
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
    v24 = 92;
    if ( (int)StringCchCatW(v23, 512LL, a1) < 0 )
      goto LABEL_19;
    v6 = v23;
  }
  if ( (int)OpenRegKeyForUser(&KeyHandle, 0LL, (__int64)v6, 0x2001Fu, 3u) < 0 )
  {
LABEL_19:
    v18 = 1009;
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
    CurrentNlsCache = GetCurrentNlsCache(v16, v15, v17);
    NlsClearAndSpinCache(CurrentNlsCache);
    return 1LL;
  }
  v18 = 12;
LABEL_20:
  SetLastError_0(v18);
  return 0LL;
}
