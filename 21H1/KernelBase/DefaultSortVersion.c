/*
 * XREFs of DefaultSortVersion @ 0x180022580
 * Callers:
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     StrCmpNW @ 0x180021730 (StrCmpNW.c)
 *     lstrcmpW @ 0x1800217F0 (lstrcmpW.c)
 *     StrCmpW @ 0x180021AB0 (StrCmpW.c)
 *     GetSortNode @ 0x180021B70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180021E60 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800220E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022310 (CompareStringW.c)
 *     VerpQueryValue @ 0x1800230DC (VerpQueryValue.c)
 *     StrCmpNIW @ 0x180024870 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180024CE0 (StrCmpIW.c)
 *     SortCompareString @ 0x1800256C0 (SortCompareString.c)
 *     InitializeInvariantSort @ 0x18003F8C0 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x18003FF08 (IsMinwinVersion.c)
 *     SortFindString @ 0x18004D030 (SortFindString.c)
 *     VersionValue @ 0x180075710 (VersionValue.c)
 *     GetNLSVersionHelper @ 0x180078380 (GetNLSVersionHelper.c)
 *     IsDefaultVersion @ 0x1800D7798 (IsDefaultVersion.c)
 * Callees:
 *     QueryRegSortVersionDll @ 0x180040364 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x180040520 (QueryRegDefaultSortingVersion.c)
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
