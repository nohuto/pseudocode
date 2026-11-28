/*
 * XREFs of DefaultSortVersion @ 0x180039440
 * Callers:
 *     IsDefaultVersion @ 0x1800305E8 (IsDefaultVersion.c)
 *     SortCompareString @ 0x180030630 (SortCompareString.c)
 *     VerpQueryValue @ 0x180035810 (VerpQueryValue.c)
 *     lstrcmpW @ 0x180035C80 (lstrcmpW.c)
 *     StrCmpNW @ 0x180036B00 (StrCmpNW.c)
 *     StrCmpW @ 0x180036D90 (StrCmpW.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     StrCmpIW @ 0x18003D390 (StrCmpIW.c)
 *     SortFindString @ 0x180059530 (SortFindString.c)
 *     VersionValue @ 0x1800696D0 (VersionValue.c)
 *     InitializeInvariantSort @ 0x180069710 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x180069854 (IsMinwinVersion.c)
 *     GetNLSVersionHelper @ 0x1800797EC (GetNLSVersionHelper.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180067D34 (QueryRegDefaultSortingVersion.c)
 */

int *DefaultSortVersion()
{
  int RegDefaultSortingVersion; // eax
  int v2; // edx
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !g_definedDefaultSortVersion )
  {
    v3[0] = 32LL;
    memset(&v3[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v3);
      v2 = HIDWORD(v3[0]);
      if ( !RegDefaultSortingVersion )
        v2 = 256;
      HIDWORD(v3[0]) = v2;
      dword_1802660D4 = v2 | 0xFF;
      dword_1802660D8 = v2 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
