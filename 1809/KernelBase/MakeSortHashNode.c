/*
 * XREFs of MakeSortHashNode @ 0x180069750
 * Callers:
 *     SortCompareString @ 0x180030630 (SortCompareString.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     SortFindString @ 0x180059530 (SortFindString.c)
 *     SortGetToken @ 0x180069630 (SortGetToken.c)
 *     InitializeInvariantSort @ 0x180069710 (InitializeInvariantSort.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     IsMinwinVersion @ 0x180069854 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x180069888 (InsertSortHashNode.c)
 *     GetSortVersionHandle @ 0x180069AF0 (GetSortVersionHandle.c)
 *     GetSortVersionDllTableEntry @ 0x180069BE0 (GetSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x1800D21D4 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(char *a1, __int64 a2, __int64 a3)
{
  unsigned int *NamedLocaleHashNode; // rdi
  __int64 Handle; // rax
  void *v8; // rdi
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax

  NamedLocaleHashNode = 0LL;
  if ( a1 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  if ( (unsigned int)IsMinwinVersion(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    if ( NamedLocaleHashNode )
      NamedLocaleHashNode = (unsigned int *)*((_QWORD *)NamedLocaleHashNode + 3);
  }
  else
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    NamedLocaleHashNode = *(unsigned int **)(*((_QWORD *)NamedLocaleHashNode + 12) + 24LL);
  }
  if ( (unsigned int)IsMinwinVersion(a2) )
    Handle = MinSortGetHandle((unsigned __int16 *)NamedLocaleHashNode);
  else
    Handle = GetSortVersionHandle(NamedLocaleHashNode, a2);
  v8 = (void *)Handle;
  if ( !Handle || a1 && (int)StringCchCopyW((char *)(Handle + 16), 85LL, a1) < 0 )
    return 0LL;
  inserted = InsertSortHashNode(v8, a3, a1 != 0LL);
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
