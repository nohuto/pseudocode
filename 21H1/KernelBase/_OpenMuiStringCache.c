/*
 * XREFs of _OpenMuiStringCache @ 0x180015D60
 * Callers:
 *     LoadStringByReference @ 0x1800151C0 (LoadStringByReference.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180015E6C (RtlStringCchPrintfW.c)
 *     OpenRegKeyForUser @ 0x180031010 (OpenRegKeyForUser.c)
 *     _RefreshCacheForUser @ 0x180077920 (_RefreshCacheForUser.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

__int64 __fastcall OpenMuiStringCache(PHANDLE KeyHandle, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int refreshed; // ebx
  NTSTATUS v9; // eax
  bool v10; // zf
  _BYTE v12[1104]; // [rsp+30h] [rbp-488h] BYREF

  refreshed = 0;
  memset_0(v12, 0, sizeof(v12));
  if ( KeyHandle && a2 && a3 )
  {
    v9 = RtlStringCchPrintfW(v12, 552LL, L"%s\\%s\\%s", a2, a3, a4);
    v10 = v9 == 0;
    if ( v9 >= 0 )
    {
      v9 = OpenRegKeyForUser(KeyHandle, (unsigned __int16 *)&word_1801C43C0, 2);
      v10 = v9 == 0;
      if ( v9 < 0 )
      {
        refreshed = RefreshCacheForUser(a3, a2);
        if ( refreshed )
          return refreshed;
        v9 = OpenRegKeyForUser(KeyHandle, (unsigned __int16 *)&word_1801C43C0, 2);
        v10 = v9 == 0;
      }
    }
    if ( !v10 )
      return RtlNtStatusToDosError(v9);
    return refreshed;
  }
  return 87LL;
}
