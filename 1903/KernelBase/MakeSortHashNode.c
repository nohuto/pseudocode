/*
 * XREFs of MakeSortHashNode @ 0x18001B130
 * Callers:
 *     InitializeInvariantSort @ 0x18001C150 (InitializeInvariantSort.c)
 *     SortFindString @ 0x18003BC70 (SortFindString.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C350 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     SortCompareString @ 0x18003C860 (SortCompareString.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 *     SortGetToken @ 0x180074AA8 (SortGetToken.c)
 * Callees:
 *     IsMinwinVersion @ 0x18001B234 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x18001B268 (InsertSortHashNode.c)
 *     GetSortVersionHandle @ 0x18001B4D4 (GetSortVersionHandle.c)
 *     GetSortVersionDllTableEntry @ 0x18001B5C4 (GetSortVersionDllTableEntry.c)
 *     StringCchCopyW @ 0x180037160 (StringCchCopyW.c)
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x1800D1174 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(STRSAFE_LPCWSTR pszSrc, __int64 a2, __int64 a3)
{
  __int64 NamedLocaleHashNode; // rdi
  __int64 Handle; // rax
  void *v8; // rdi
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax

  NamedLocaleHashNode = 0LL;
  if ( pszSrc )
    NamedLocaleHashNode = GetNamedLocaleHashNode(pszSrc);
  if ( (unsigned int)IsMinwinVersion(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    if ( NamedLocaleHashNode )
      NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 24);
  }
  else
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    NamedLocaleHashNode = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 96) + 24LL);
  }
  if ( (unsigned int)IsMinwinVersion(a2) )
    Handle = MinSortGetHandle((STRSAFE_LPCWSTR)NamedLocaleHashNode);
  else
    Handle = GetSortVersionHandle(NamedLocaleHashNode, a2);
  v8 = (void *)Handle;
  if ( !Handle || pszSrc && StringCchCopyW((STRSAFE_LPWSTR)(Handle + 16), 0x55uLL, pszSrc) < 0 )
    return 0LL;
  inserted = InsertSortHashNode(v8, a3, pszSrc != 0LL);
  if ( (void *)inserted != v8 )
  {
    if ( (unsigned int)IsMinwinVersion(a2) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
      if ( SortVersionDllTableEntry )
        (*(void (__fastcall **)(void *))(SortVersionDllTableEntry + 24))(v8);
    }
  }
  return inserted;
}
