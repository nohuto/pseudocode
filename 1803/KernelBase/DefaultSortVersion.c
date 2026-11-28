/*
 * XREFs of DefaultSortVersion @ 0x180013910
 * Callers:
 *     StrCmpIW @ 0x180010520 (StrCmpIW.c)
 *     VerpQueryValue @ 0x180010E30 (VerpQueryValue.c)
 *     StrCmpNW @ 0x180011280 (StrCmpNW.c)
 *     lstrcmpW @ 0x180011340 (lstrcmpW.c)
 *     StrCmpW @ 0x180011B00 (StrCmpW.c)
 *     SortFindString @ 0x180011BC0 (SortFindString.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     SortCompareString @ 0x1800130E0 (SortCompareString.c)
 *     lstrcmpiW @ 0x180013400 (lstrcmpiW.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     IsMinwinVersion @ 0x180018528 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x180066394 (IsDefaultVersion.c)
 *     VersionValue @ 0x1800681B8 (VersionValue.c)
 *     InitializeInvariantSort @ 0x18006BBB0 (InitializeInvariantSort.c)
 *     GetNLSVersionHelper @ 0x18006DBD8 (GetNLSVersionHelper.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180018C2C (QueryRegDefaultSortingVersion.c)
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
      dword_18023D0CC = v2 | 0xFF;
      dword_18023D0D0 = v2 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
