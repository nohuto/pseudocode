/*
 * XREFs of WerpRegisterDumpCollection @ 0x180002C18
 * Callers:
 *     WerRegisterAdditionalProcess @ 0x180002C10 (WerRegisterAdditionalProcess.c)
 * Callees:
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x180002D20 (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     WerpUnregisterDumpCollection @ 0x180002E08 (WerpUnregisterDumpCollection.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180044D1C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x1800453A0 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x1800454D0 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800455C4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180045734 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 */

__int64 __fastcall WerpRegisterDumpCollection(unsigned int a1, int a2)
{
  int v4; // ebx
  struct _WER_DUMP_COLLECTION *v5; // rdi
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v7; // rsi

  v4 = -2147467259;
  v5 = 0LL;
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( a1 )
    {
      if ( (int)WerpInitPEBStore() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2012);
      }
      else
      {
        WerpUnregisterDumpCollection(a1);
        HeapHandle = WerpGetHeapHandle();
        v7 = HeapHandle;
        if ( HeapHandle )
        {
          v5 = (struct _WER_DUMP_COLLECTION *)WerpHeapAlloc(HeapHandle, 0x10uLL);
          if ( v5 )
          {
            *(_QWORD *)v5 = 0LL;
            *((_DWORD *)v5 + 2) = a1;
            *((_DWORD *)v5 + 3) = a2;
            v4 = WerpAddDumpCollectionToPEB(v5);
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2040);
            v4 = -2147024882;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2030);
        }
        if ( v4 < 0 )
        {
          if ( v5 )
            WerpHeapFree(v7, v5);
        }
      }
      return (unsigned int)v4;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2006);
      return 2147942487LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1997);
    return 2147947423LL;
  }
}
