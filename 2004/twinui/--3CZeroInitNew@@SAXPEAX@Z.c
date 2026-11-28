/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x18000BF64
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000BEC4 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18000C2F0 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x1802E96E0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180307230 (-Release@CFilterCondition@@UEAAKXZ.c)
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
