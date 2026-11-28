/*
 * XREFs of ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800400CC
 * Callers:
 *     WerpUnregisterRuntimeExceptionModule @ 0x180005FFC (WerpUnregisterRuntimeExceptionModule.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z @ 0x180040058 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180040248 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterFile @ 0x180041390 (WerpRegisterFile.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x180041DCC (WerpRegisterRuntimeExceptionModule.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z @ 0x1800F1818 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z @ 0x1800F18D8 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z.c)
 *     WerpRegisterDumpCollection @ 0x1800F2D78 (WerpRegisterDumpCollection.c)
 *     WerpRegisterMetadata @ 0x1800F2F3C (WerpRegisterMetadata.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180040C8C (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180040CE4 (-WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 */

__int64 __fastcall WerpHeapFree(struct _WER_HEAP_MAIN_HEADER *a1, void **a2)
{
  unsigned int v4; // ebx
  char *v5; // rcx
  _QWORD *v6; // rdx
  char **v7; // rax

  v4 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid arguments\n", 548);
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !(unsigned int)WerpHeapLock(a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Failed to lock the heap\n", 556);
    return 0LL;
  }
  v5 = (char *)(a2 - 5);
  if ( *(a2 - 3) == a2 )
  {
    if ( *(_QWORD *)v5 )
      *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *((_QWORD *)v5 + 1);
    v6 = (_QWORD *)*((_QWORD *)v5 + 1);
    if ( v6 )
      *v6 = *(_QWORD *)v5;
    if ( v5 == *((char **)a1 + 4) )
      *((_QWORD *)a1 + 4) = *((_QWORD *)v5 + 1);
    if ( v5 == *((char **)a1 + 5) )
      *((_QWORD *)a1 + 5) = *(_QWORD *)v5;
    *((_DWORD *)v5 + 8) = 0;
    v7 = (char **)*((_QWORD *)a1 + 8);
    *((_QWORD *)v5 + 1) = v7;
    if ( v7 )
      *v7 = v5;
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)a1 + 8) = v5;
    v4 = 1;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid block passed\n", 571);
    SetLastError_0(0x57u);
  }
  WerpHeapUnLock(a1);
  return v4;
}
