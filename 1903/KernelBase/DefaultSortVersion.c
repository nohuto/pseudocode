/*
 * XREFs of DefaultSortVersion @ 0x18003E8F0
 * Callers:
 *     IsMinwinVersion @ 0x18001B234 (IsMinwinVersion.c)
 *     InitializeInvariantSort @ 0x18001C150 (InitializeInvariantSort.c)
 *     VerpQueryValue @ 0x18003AA90 (VerpQueryValue.c)
 *     lstrcmpW @ 0x18003AF00 (lstrcmpW.c)
 *     StrCmpNW @ 0x18003B9F0 (StrCmpNW.c)
 *     SortFindString @ 0x18003BC70 (SortFindString.c)
 *     StrCmpW @ 0x18003BFA0 (StrCmpW.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C350 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     SortCompareString @ 0x18003C860 (SortCompareString.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 *     StrCmpIW @ 0x1800424C0 (StrCmpIW.c)
 *     StrCmpNIW @ 0x180042580 (StrCmpNIW.c)
 *     IsDefaultVersion @ 0x18006D63C (IsDefaultVersion.c)
 *     VersionValue @ 0x180074B48 (VersionValue.c)
 *     GetNLSVersionHelper @ 0x180077B1C (GetNLSVersionHelper.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180018CC4 (QueryRegDefaultSortingVersion.c)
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
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v3);
      v2 = HIDWORD(v3[0]);
      if ( !RegDefaultSortingVersion )
        v2 = 256;
      HIDWORD(v3[0]) = v2;
      dword_18026AE4C = v2 | 0xFF;
      dword_18026AE50 = v2 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
