/*
 * XREFs of ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x180090104
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008FB48 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180072C48 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void UninitializeUrlCapabilityCache(void)
{
  LPCRITICAL_SECTION v0; // rbx
  __int64 v1; // rdx
  CByteHashTable *DebugInfo; // rcx
  HANDLE ProcessHeap; // rax
  PRTL_CRITICAL_SECTION_DEBUG v4; // rcx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v0 = g_pUrlCapabilityCache;
  if ( g_pUrlCapabilityCache )
  {
    DeleteCriticalSection(g_pUrlCapabilityCache);
    DebugInfo = (CByteHashTable *)v0[1].DebugInfo;
    if ( DebugInfo )
    {
      v5[1] = 0LL;
      v5[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
      CByteHashTable::_RemoveCallback(
        DebugInfo,
        v1,
        CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
        v5);
      v4 = v0[1].DebugInfo;
      if ( v4 )
        CZeroInitNew::operator delete(v4);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v0);
  }
  g_pUrlCapabilityCache = 0LL;
}
