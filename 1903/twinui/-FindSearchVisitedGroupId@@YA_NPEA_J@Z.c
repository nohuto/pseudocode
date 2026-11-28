/*
 * XREFs of ?FindSearchVisitedGroupId@@YA_NPEA_J@Z @ 0x1801CC45C
 * Callers:
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801CBD9C (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

char __fastcall FindSearchVisitedGroupId(__int64 *pGroupID)
{
  char v1; // bl
  HANDLE FirstUrlCacheGroup; // rdi
  char v4; // si
  unsigned int dwBufferSize; // [rsp+30h] [rbp-148h] BYREF
  __int64 groupId; // [rsp+38h] [rbp-140h] BYREF
  _INTERNET_CACHE_GROUP_INFOW groupInfo; // [rsp+40h] [rbp-138h] BYREF

  v1 = 0;
  *pGroupID = 0LL;
  FirstUrlCacheGroup = FindFirstUrlCacheGroup(0, 0, 0LL, 0, &groupId, 0LL);
  if ( FirstUrlCacheGroup )
  {
    v4 = 0;
    while ( !v4 )
    {
      groupInfo.dwGroupSize = 276;
      memset_0(&groupInfo.dwGroupFlags, 0, 0x110uLL);
      dwBufferSize = 276;
      if ( GetUrlCacheGroupAttributeW(groupId, 0, 0x10u, &groupInfo, &dwBufferSize, 0LL)
        && !_wcsicmp(groupInfo.szGroupName, L"SearchVisited") )
      {
        v1 = 1;
        *pGroupID = groupId;
        break;
      }
      if ( !FindNextUrlCacheGroup(FirstUrlCacheGroup, &groupId, 0LL) )
        v4 = 1;
    }
    FindCloseUrlCache(FirstUrlCacheGroup);
  }
  return v1;
}
