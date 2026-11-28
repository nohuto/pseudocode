/*
 * XREFs of ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x1800204B0
 * Callers:
 *     <none>
 * Callees:
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _DPAProfilePathsEnumCB(const unsigned __int16 *p, void *pData)
{
  unsigned int v4; // ebx

  v4 = 1;
  if ( (PathComparePaths(p + 70, (LPCWCH)pData + 70) & 0xA) != 0 )
  {
    StringCchCopyW((unsigned __int16 *)pData, 0x46uLL, p);
    return 0;
  }
  return v4;
}
