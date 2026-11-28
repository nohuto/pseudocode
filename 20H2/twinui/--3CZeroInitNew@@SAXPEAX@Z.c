/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x18000CDB4
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000CD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18000D140 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x1802EA250 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180307DA0 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZeroInitNew::operator delete(void *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
