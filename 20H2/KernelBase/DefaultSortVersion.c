/*
 * XREFs of DefaultSortVersion @ 0x180023FF0
 * Callers:
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     StrCmpNW @ 0x1800231A0 (StrCmpNW.c)
 *     lstrcmpW @ 0x180023260 (lstrcmpW.c)
 *     StrCmpW @ 0x180023520 (StrCmpW.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     lstrcmpiW @ 0x1800238D0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180023B50 (StrStrIW.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     VerpQueryValue @ 0x180024B4C (VerpQueryValue.c)
 *     StrCmpNIW @ 0x1800262E0 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180026750 (StrCmpIW.c)
 *     SortCompareString @ 0x180027130 (SortCompareString.c)
 *     SortFindString @ 0x180052600 (SortFindString.c)
 *     VersionValue @ 0x180071D14 (VersionValue.c)
 *     InitializeInvariantSort @ 0x180071D50 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x180071EE4 (IsMinwinVersion.c)
 *     GetNLSVersionHelper @ 0x18007F960 (GetNLSVersionHelper.c)
 *     IsDefaultVersion @ 0x1800FA0F8 (IsDefaultVersion.c)
 * Callees:
 *     QueryRegSortVersionDll @ 0x18004FCA8 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x18004FE64 (QueryRegDefaultSortingVersion.c)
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
      dword_1802B6ED4 = v0 | 0xFF;
      dword_1802B6ED8 = v0 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
