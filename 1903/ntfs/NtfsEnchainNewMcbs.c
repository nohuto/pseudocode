/*
 * XREFs of NtfsEnchainNewMcbs @ 0x1C0025AB0
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x1C0004AB8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0014AC4 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInsertNewRange @ 0x1C0025688 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0025B58 (NtfsGrowMcbArray.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0029B30 (NtfsMcbCleanupLruQueue.c)
 *     NtfsMoveMcb @ 0x1C00491A4 (NtfsMoveMcb.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY NtfsEnchainNewMcbs()
{
  PSLIST_ENTRY result; // rax
  _QWORD *i; // rdx
  _DWORD *v2; // rcx
  _QWORD *v3; // rax

  result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  for ( i = &result->Next; result; i = &result->Next )
  {
    v2 = (_DWORD *)i[3];
    if ( v2[2] != 1 || (*(_DWORD *)(*(_QWORD *)v2 + 496LL) & 0x400000) != 0 )
    {
      i[1] = 0LL;
    }
    else
    {
      i[2] = MEMORY[0xFFFFF78000000320];
      v3 = (_QWORD *)qword_1C008EC08;
      if ( *(PVOID **)qword_1C008EC08 != &NtfsMcbLruQueue )
        __fastfail(3u);
      ++NtfsMcbCurrentLevel;
      *i = &NtfsMcbLruQueue;
      i[1] = v3;
      *v3 = i;
      qword_1C008EC08 = (__int64)i;
    }
    result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  }
  return result;
}
