/*
 * XREFs of MakeSortHashNode @ 0x180071D94
 * Callers:
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     lstrcmpW @ 0x180023260 (lstrcmpW.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     lstrcmpiW @ 0x1800238D0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180023B50 (StrStrIW.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     SortCompareString @ 0x180027130 (SortCompareString.c)
 *     SortFindString @ 0x180052600 (SortFindString.c)
 *     SortGetToken @ 0x180071C74 (SortGetToken.c)
 *     InitializeInvariantSort @ 0x180071D50 (InitializeInvariantSort.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001CB40 (GetNamedLocaleHashNode.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsMinwinVersion @ 0x180071EE4 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x180071F18 (InsertSortHashNode.c)
 *     GetSortVersionDllTableEntry @ 0x180072118 (GetSortVersionDllTableEntry.c)
 *     EnsureSortVersionDllTableEntry @ 0x18009D288 (EnsureSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x1800FA6B4 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 NamedLocaleHashNode; // rdi
  __int64 v7; // rax
  __int64 Handle; // rax
  void *v9; // rdi
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax

  NamedLocaleHashNode = 0LL;
  if ( a1 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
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
  {
    Handle = MinSortGetHandle((unsigned __int16 *)NamedLocaleHashNode);
    goto LABEL_13;
  }
  v7 = EnsureSortVersionDllTableEntry(a2);
  if ( !v7 )
    return 0LL;
  Handle = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v7 + 16))(NamedLocaleHashNode, a2, 0LL);
LABEL_13:
  v9 = (void *)Handle;
  if ( !Handle || a1 && (int)StringCchCopyW((char *)(Handle + 16), 85LL, (char *)a1) < 0 )
    return 0LL;
  inserted = InsertSortHashNode(v9, a3, a1 != 0LL);
  if ( (void *)inserted != v9 )
  {
    if ( (unsigned int)IsMinwinVersion(a2) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    }
    else
    {
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
      if ( SortVersionDllTableEntry )
        (*(void (__fastcall **)(void *))(SortVersionDllTableEntry + 24))(v9);
    }
  }
  return inserted;
}
