/*
 * XREFs of WerpRegisterFile @ 0x18005C46C
 * Callers:
 *     WerRegisterFile @ 0x18005C460 (WerRegisterFile.c)
 * Callees:
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x180034394 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180034644 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18003478C (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800348A4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180034A48 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180036B74 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18005C674 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WerpUnregisterFile @ 0x18005C6FC (WerpUnregisterFile.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

__int64 __fastcall WerpRegisterFile(wchar_t *String2, int a2, int a3)
{
  char *v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  unsigned int v9; // edi
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // r14
  char *v11; // rax
  int v12; // r13d
  int v13; // edi
  int v15; // r9d

  v6 = 0LL;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2242);
    return 2147947423LL;
  }
  if ( !String2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2248);
    return 2147942487LL;
  }
  if ( (a3 & 0xFFFFFFFC) != 0 || (unsigned int)(a2 - 1) > 1 )
    return 2147942487LL;
  v7 = -1LL;
  do
    ++v7;
  while ( String2[v7] );
  if ( (int)v7 + 1 < (unsigned int)v7 )
  {
    v15 = 2270;
    goto LABEL_36;
  }
  v8 = 2LL * (unsigned int)(v7 + 1);
  v9 = -1;
  if ( v8 > 0xFFFFFFFF )
  {
    v15 = 2278;
LABEL_36:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating filename size\n", v15);
    return 2147942934LL;
  }
  if ( (unsigned int)v8 < 0xFFFFFFE0 )
    v9 = v8 + 32;
  if ( (unsigned int)(v8 + 32) < 0x20 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating allocation size\n", 2286);
    return (unsigned int)v8 >= 0xFFFFFFE0 ? 0x80070216 : 0;
  }
  else if ( v9 > 0x228 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Final gather block size exceeds limit\n", 2292);
    return 2147942606LL;
  }
  else if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2298);
    return 2147500037LL;
  }
  else
  {
    WerpUnregisterFile(String2);
    HeapHandle = WerpGetHeapHandle();
    if ( HeapHandle )
    {
      v11 = WerpHeapAlloc(HeapHandle, v9);
      v6 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, v9);
        *((_WORD *)v6 + 4) &= 0x3FFFu;
        *((_WORD *)v6 + 4) |= 0x4000u;
        *((_WORD *)v6 + 8) &= 0x8000u;
        *((_WORD *)v6 + 8) |= a3 & 0x7FFF;
        *((_WORD *)v6 + 4) &= 0xC000u;
        *((_WORD *)v6 + 4) |= v9 & 0x3FFF;
        v12 = a2 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
            *((_WORD *)v6 + 8) |= 0x8000u;
        }
        else
        {
          *((_WORD *)v6 + 8) &= ~0x8000u;
        }
        v13 = StringCbCopyW((unsigned __int16 *)v6 + 9, (unsigned int)v8, String2);
        if ( v13 >= 0 )
          v13 = WerpAddGatherToPEB((struct _WER_GATHER *)v6);
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2326);
        v13 = -2147024882;
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2316);
      v13 = -2147467259;
    }
    if ( v13 < 0 )
    {
      if ( v6 )
        WerpHeapFree((HANDLE *)HeapHandle, (void **)v6);
    }
    return (unsigned int)v13;
  }
}
