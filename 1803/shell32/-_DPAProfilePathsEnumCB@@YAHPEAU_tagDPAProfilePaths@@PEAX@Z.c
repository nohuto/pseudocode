/*
 * XREFs of ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x1800213E0
 * Callers:
 *     DPA_EnumCallback @ 0x180064400 (DPA_EnumCallback.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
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
