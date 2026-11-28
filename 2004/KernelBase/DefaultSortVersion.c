/*
 * XREFs of DefaultSortVersion @ 0x180022980
 * Callers:
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001D3C0 (CompareStringA.c)
 *     StrCmpNW @ 0x180021B30 (StrCmpNW.c)
 *     lstrcmpW @ 0x180021BF0 (lstrcmpW.c)
 *     StrCmpW @ 0x180021EB0 (StrCmpW.c)
 *     GetSortNode @ 0x180021F70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180022260 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800224E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022710 (CompareStringW.c)
 *     VerpQueryValue @ 0x1800234DC (VerpQueryValue.c)
 *     StrCmpNIW @ 0x180024C70 (StrCmpNIW.c)
 *     StrCmpIW @ 0x1800250E0 (StrCmpIW.c)
 *     SortCompareString @ 0x180025AC0 (SortCompareString.c)
 *     InitializeInvariantSort @ 0x18003FCD0 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x180040318 (IsMinwinVersion.c)
 *     SortFindString @ 0x18004D5E0 (SortFindString.c)
 *     VersionValue @ 0x180075D10 (VersionValue.c)
 *     GetNLSVersionHelper @ 0x180078980 (GetNLSVersionHelper.c)
 *     IsDefaultVersion @ 0x1800D77B8 (IsDefaultVersion.c)
 * Callees:
 *     QueryRegSortVersionDll @ 0x180040774 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x180040930 (QueryRegDefaultSortingVersion.c)
 */

int *DefaultSortVersion()
{
  int v0; // eax
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !g_definedDefaultSortVersion )
  {
    v2[0] = 32LL;
    memset(&v2[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(v2) && (unsigned int)QueryRegSortVersionDll(v2, 0LL, 0LL) )
      {
        v0 = HIDWORD(v2[0]);
      }
      else
      {
        v0 = 256;
        HIDWORD(v2[0]) = 256;
      }
      dword_18028AE8C = v0 | 0xFF;
      dword_18028AE90 = v0 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
