/*
 * XREFs of WerpRegisterRuntimeExceptionModule @ 0x18000980C
 * Callers:
 *     WerRegisterRuntimeExceptionModule @ 0x180009800 (WerRegisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x1800099B4 (-WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x180009D44 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18002B220 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002D724 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18002D86C (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x18002D984 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x18002DB28 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall WerpRegisterRuntimeExceptionModule(unsigned __int16 *a1, __int64 a2)
{
  int v4; // ebx
  void *v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // r13d
  unsigned int v8; // r15d
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v10; // rsi
  void *v11; // rax
  int v13; // [rsp+80h] [rbp+18h] BYREF

  v4 = -2147467259;
  v5 = 0LL;
  v13 = 0;
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( a1 )
    {
      if ( (int)WerpInitPEBStore() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 5353);
      }
      else
      {
        v6 = -1LL;
        do
          ++v6;
        while ( a1[v6] );
        v7 = 2 * v6 + 2;
        v8 = 2 * v6 + 26;
        HeapHandle = WerpGetHeapHandle();
        v10 = HeapHandle;
        if ( HeapHandle )
        {
          v11 = WerpHeapAlloc(HeapHandle, v8);
          v5 = v11;
          if ( v11 )
          {
            memset_0(v11, 0, v8);
            *((_QWORD *)v5 + 2) = a2;
            *((_DWORD *)v5 + 2) = v8;
            v4 = StringCbCopyW((unsigned __int16 *)v5 + 12, v7, a1);
            if ( v4 < 0 )
            {
              DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR StringCbCopy failed\n", 5405LL);
            }
            else
            {
              v4 = WerpAddRuntimeDllToPEB((struct _WER_RUNTIME_DLL *)v5, &v13);
              if ( v4 < 0 )
                DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed register runtime crash dll\n", 5416LL);
            }
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 5383);
            v4 = -2147024882;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 5373);
        }
        if ( v4 < 0 || v13 )
        {
          if ( v5 )
            WerpHeapFree(v10, v5);
        }
      }
      return (unsigned int)v4;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments in call to function\n", 5347);
      return 2147942487LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 5341);
    return 2147947423LL;
  }
}
