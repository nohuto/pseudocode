/*
 * XREFs of ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z @ 0x1800451A8
 * Callers:
 *     WerpUnregisterMemoryBlock @ 0x18004306C (WerpUnregisterMemoryBlock.c)
 *     WerpUnregisterFile @ 0x18005E67C (WerpUnregisterFile.c)
 * Callees:
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18004338C (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800450B4 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 */

__int64 __fastcall _DeleteElement(struct _WER_PEB_HEADER_BLOCK *a1, void **a2, struct _WER_GATHER *a3)
{
  unsigned int v3; // ebx
  void *v5; // rax
  HANDLE *HeapHandle; // rax

  v3 = 0;
  if ( a1 && a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)a1 + 578);
    v5 = *a2;
    if ( a3 )
      *(_QWORD *)a3 = v5;
    else
      *((_QWORD *)a1 + 285) = v5;
    HeapHandle = (HANDLE *)WerpGetHeapHandle();
    if ( HeapHandle )
    {
      if ( !(unsigned int)WerpHeapFree(HeapHandle, a2) )
      {
        v3 = -2147467259;
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapFree failed with 0x%x\n", 1538, -2147467259);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
    return v3;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1515);
    return 2147942487LL;
  }
}
