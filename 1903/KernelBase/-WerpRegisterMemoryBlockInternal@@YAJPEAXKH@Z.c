/*
 * XREFs of ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180042E2C
 * Callers:
 *     WerRegisterMemoryBlock @ 0x180076CF0 (WerRegisterMemoryBlock.c)
 *     WerRegisterExcludedMemoryBlock @ 0x1800B8890 (WerRegisterExcludedMemoryBlock.c)
 * Callees:
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180042A48 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x180042F98 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18004306C (WerpUnregisterMemoryBlock.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180043244 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18004338C (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800434A4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800450B4 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall WerpRegisterMemoryBlockInternal(void *a1, unsigned int a2, int a3)
{
  int v6; // edi
  char *v7; // rbx
  HANDLE *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v9; // rsi
  char *v10; // rax

  v6 = -2147467259;
  v7 = 0LL;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args passed\n", 2650LL);
    return 2147942487LL;
  }
  if ( a2 > 0x10000 && !a3 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args, too  big block\n", 2658LL);
    return 2147942487LL;
  }
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( (int)WerpInitPEBStore() < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2670);
    }
    else
    {
      WerpUnregisterMemoryBlock(a1, a3);
      HeapHandle = (HANDLE *)WerpGetHeapHandle();
      v9 = (struct _WER_HEAP_MAIN_HEADER *)HeapHandle;
      if ( HeapHandle )
      {
        v10 = WerpHeapAlloc(HeapHandle, 0x20uLL);
        v7 = v10;
        if ( v10 )
        {
          memset_0(v10, 0, 0x20uLL);
          *((_WORD *)v7 + 4) &= 0x3FFFu;
          *((_WORD *)v7 + 4) |= a3 != 0 ? 0x8000 : 0;
          *((_QWORD *)v7 + 2) = a1;
          *((_DWORD *)v7 + 6) = a2;
          *((_WORD *)v7 + 4) &= 0xC020u;
          *((_WORD *)v7 + 4) |= 0x20u;
          v6 = WerpAddGatherToPEB((struct _WER_GATHER *)v7);
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2703);
          v6 = -2147024882;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpGetHeapHandle returned NULL\n", 2693);
      }
      if ( v6 < 0 )
      {
        if ( v7 )
          WerpHeapFree(v9, v7);
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2664);
    return 2147947423LL;
  }
}
