/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x180166310
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180167CE0 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x18031A410 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180418A40 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180418C5C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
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
