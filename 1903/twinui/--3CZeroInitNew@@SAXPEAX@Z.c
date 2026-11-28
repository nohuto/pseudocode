/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x180166D70
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180168FD0 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x18031B2F0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180413A6C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZeroInitNew::operator delete(void *pvMem)
{
  HANDLE ProcessHeap; // rax

  if ( pvMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, pvMem);
  }
}
