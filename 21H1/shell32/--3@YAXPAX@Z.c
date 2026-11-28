/*
 * XREFs of ??3@YAXPAX@Z @ 0x69900440
 * Callers:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_Gtype_info@@UAEPAXI@Z @ 0x6997C4F0 (--_Gtype_info@@UAEPAXI@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9FF1 (-InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

void __cdecl operator delete(void *lpMem)
{
  HANDLE ProcessHeap; // eax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
