/*
 * XREFs of FsLibIsExtentListEmpty @ 0x1C0263E9C
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C81A0 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     FsLibGetNextExtent @ 0x1C0263668 (FsLibGetNextExtent.c)
 */

bool __fastcall FsLibIsExtentListEmpty(__int64 *a1)
{
  __int64 *v2[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+50h] [rbp+8h] BYREF
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF

  v2[2] = 0LL;
  if ( (__int64 *)*a1 == a1 )
    return 1;
  v2[1] = 0LL;
  v2[0] = a1;
  return FsLibGetNextExtent(v2, &v4, &v3) == 0;
}
