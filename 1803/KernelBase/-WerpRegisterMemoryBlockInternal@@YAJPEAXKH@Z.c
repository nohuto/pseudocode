/*
 * XREFs of ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180044FC4
 * Callers:
 *     WerRegisterMemoryBlock @ 0x1800711A0 (WerRegisterMemoryBlock.c)
 *     WerRegisterExcludedMemoryBlock @ 0x1800A30B0 (WerRegisterExcludedMemoryBlock.c)
 * Callees:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180044D1C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18004511C (WerpUnregisterMemoryBlock.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x1800452DC (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x1800453A0 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x1800454D0 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800455C4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180045734 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall WerpRegisterMemoryBlockInternal(void *a1, unsigned int a2, int a3)
{
  int v6; // edi
  _WORD *v7; // rbx
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v9; // rsi
  _WORD *v10; // rax

  v6 = -2147467259;
  v7 = 0LL;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args passed\n", 2647LL);
    return 2147942487LL;
  }
  if ( a2 > 0x10000 && !a3 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args, too  big block\n", 2655LL);
    return 2147942487LL;
  }
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( (int)WerpInitPEBStore() < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2667);
    }
    else
    {
      WerpUnregisterMemoryBlock(a1, a3);
      HeapHandle = WerpGetHeapHandle();
      v9 = HeapHandle;
      if ( HeapHandle )
      {
        v10 = WerpHeapAlloc(HeapHandle, 0x20uLL);
        v7 = v10;
        if ( v10 )
        {
          memset_0(v10, 0, 0x20uLL);
          v7[4] &= 0x3FFFu;
          v7[4] |= a3 != 0 ? 0x8000 : 0;
          *((_QWORD *)v7 + 2) = a1;
          *((_DWORD *)v7 + 6) = a2;
          v7[4] &= 0xC020u;
          v7[4] |= 0x20u;
          v6 = WerpAddGatherToPEB((struct _WER_GATHER *)v7);
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2700);
          v6 = -2147024882;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpGetHeapHandle returned NULL\n", 2690);
      }
      if ( v6 < 0 )
      {
        if ( v7 )
          WerpHeapFree(v9, (void **)v7);
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2661);
    return 2147947423LL;
  }
}
