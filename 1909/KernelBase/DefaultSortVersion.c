/*
 * XREFs of DefaultSortVersion @ 0x18003E9C0
 * Callers:
 *     IsMinwinVersion @ 0x18001B224 (IsMinwinVersion.c)
 *     InitializeInvariantSort @ 0x18001C140 (InitializeInvariantSort.c)
 *     VerpQueryValue @ 0x18003AF00 (VerpQueryValue.c)
 *     lstrcmpW @ 0x18003B370 (lstrcmpW.c)
 *     StrCmpNW @ 0x18003BE60 (StrCmpNW.c)
 *     StrCmpW @ 0x18003C0E0 (StrCmpW.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C490 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C770 (StrStrIW.c)
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DC40 (CompareStringW.c)
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 *     StrCmpIW @ 0x180042310 (StrCmpIW.c)
 *     StrCmpNIW @ 0x1800423D0 (StrCmpNIW.c)
 *     IsDefaultVersion @ 0x180042898 (IsDefaultVersion.c)
 *     SortCompareString @ 0x1800428E0 (SortCompareString.c)
 *     SortFindString @ 0x1800521F0 (SortFindString.c)
 *     VersionValue @ 0x180075488 (VersionValue.c)
 *     GetNLSVersionHelper @ 0x18007845C (GetNLSVersionHelper.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180018CB4 (QueryRegDefaultSortingVersion.c)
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
