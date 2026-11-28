/*
 * XREFs of WerpRegisterDumpCollection @ 0x1800F2D78
 * Callers:
 *     WerRegisterAdditionalProcess @ 0x1800BA0A0 (WerRegisterAdditionalProcess.c)
 * Callees:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800400CC (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180040664 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x1800407AC (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800408C4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180040A68 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x1800F1298 (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     WerpUnregisterDumpCollection @ 0x1800F31B0 (WerpUnregisterDumpCollection.c)
 */

__int64 __fastcall WerpRegisterDumpCollection(unsigned int a1, int a2)
{
  int v4; // ebx
  char *v5; // rdi
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v8; // rsi

  v4 = -2147467259;
  v5 = 0LL;
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( a1 )
    {
      if ( (int)WerpInitPEBStore() >= 0 )
      {
        WerpUnregisterDumpCollection(a1);
        HeapHandle = WerpGetHeapHandle();
        v8 = HeapHandle;
        if ( HeapHandle )
        {
          v5 = WerpHeapAlloc(HeapHandle, 0x10uLL);
          if ( v5 )
          {
            *(_QWORD *)v5 = 0LL;
            *((_DWORD *)v5 + 2) = a1;
            *((_DWORD *)v5 + 3) = a2;
            v4 = WerpAddDumpCollectionToPEB((struct _WER_DUMP_COLLECTION *)v5);
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2043);
            v4 = -2147024882;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2033);
        }
        if ( v4 < 0 )
        {
          if ( v5 )
            WerpHeapFree(v8, (void **)v5);
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2015);
      }
      return (unsigned int)v4;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2009);
      return 2147942487LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2000);
    return 2147947423LL;
  }
}
