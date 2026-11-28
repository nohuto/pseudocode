/*
 * XREFs of ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EBE00
 * Callers:
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1803DFCF0 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E3060 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x1800EB6BC (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 */

bool __fastcall IsExpiredTombstone(const ITEMIDLIST *a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)GetTimestampFromPidl(a1, a2, &v3) < 0 )
    return 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return v3 + 6048000000000LL < *(unsigned __int64 *)&SystemTimeAsFileTime;
}
