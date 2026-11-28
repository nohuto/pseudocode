/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800F15C0
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1800F35F0 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180293F10 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803AC934 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1803ACAB4 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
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
