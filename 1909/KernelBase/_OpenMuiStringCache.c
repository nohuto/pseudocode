/*
 * XREFs of _OpenMuiStringCache @ 0x180016E40
 * Callers:
 *     LoadStringByReference @ 0x1800163E0 (LoadStringByReference.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180016F50 (RtlStringCchPrintfW.c)
 *     OpenRegKeyForUser @ 0x180034ED0 (OpenRegKeyForUser.c)
 *     _RefreshCacheForUser @ 0x180077EB8 (_RefreshCacheForUser.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall OpenMuiStringCache(PHANDLE KeyHandle, __int64 a2, __int64 a3)
{
  unsigned int refreshed; // ebx
  NTSTATUS v7; // eax
  bool v8; // zf
  wchar_t Buffer[552]; // [rsp+30h] [rbp-488h] BYREF

  refreshed = 0;
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( KeyHandle && a2 && a3 )
  {
    v7 = RtlStringCchPrintfW(Buffer);
    v8 = v7 == 0;
    if ( v7 >= 0 )
    {
      v7 = OpenRegKeyForUser(KeyHandle, 0LL, 2);
      v8 = v7 == 0;
      if ( v7 < 0 )
      {
        refreshed = RefreshCacheForUser(a3, a2);
        if ( refreshed )
          return refreshed;
        v7 = OpenRegKeyForUser(KeyHandle, 0LL, 2);
        v8 = v7 == 0;
      }
    }
    if ( !v8 )
      return RtlNtStatusToDosError(v7);
    return refreshed;
  }
  return 87LL;
}
