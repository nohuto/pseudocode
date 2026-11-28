/*
 * XREFs of ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180120BCC
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004390C (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x18044DE10 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x180120194 (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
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
