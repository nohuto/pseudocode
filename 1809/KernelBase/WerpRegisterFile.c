/*
 * XREFs of WerpRegisterFile @ 0x180041390
 * Callers:
 *     WerRegisterFile @ 0x180041640 (WerRegisterFile.c)
 * Callees:
 *     WerpUnregisterFile @ 0x18003FE6C (WerpUnregisterFile.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800400CC (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x1800403B4 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180040664 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x1800407AC (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800408C4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180040A68 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1800415B8 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall WerpRegisterFile(wchar_t *String2, int a2, int a3)
{
  char *v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // esi
  unsigned __int64 v12; // rcx
  unsigned int v13; // r13d
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v15; // rsi
  char *v16; // rax
  int v17; // r15d
  int v18; // edi
  __int64 v20; // r9
  __int16 v21; // [rsp+80h] [rbp+18h]

  v21 = a3;
  v6 = 0LL;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2241);
    return 2147947423LL;
  }
  if ( !String2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2247);
    return 2147942487LL;
  }
  if ( (a3 & 0xFFFFFFFC) != 0 || (unsigned int)(a2 - 1) > 1 )
    return 2147942487LL;
  v7 = -1LL;
  do
    ++v7;
  while ( String2[v7] );
  v8 = v7 + 1;
  v9 = -1;
  v10 = -1;
  if ( (int)v7 + 1 >= (unsigned int)v7 )
    v10 = v7 + 1;
  v11 = v8 < (unsigned int)v7 ? 0x80070216 : 0;
  if ( v8 < (unsigned int)v7 )
  {
    v20 = 2269LL;
LABEL_35:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating filename size\n", v20);
    return v11;
  }
  v12 = 2LL * v10;
  v13 = -1;
  if ( v12 <= 0xFFFFFFFF )
    v13 = 2 * v10;
  v11 = v12 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v12 > 0xFFFFFFFF )
  {
    v20 = 2277LL;
    goto LABEL_35;
  }
  if ( v13 < 0xFFFFFFE0 )
    v9 = v13 + 32;
  v11 = v13 >= 0xFFFFFFE0 ? 0x80070216 : 0;
  if ( v13 + 32 < 0x20 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating allocation size\n", 2285LL);
    return v11;
  }
  if ( v9 > 0x228 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Final gather block size exceeds limit\n", 2291);
    return 2147942606LL;
  }
  else if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2297);
    return 2147500037LL;
  }
  else
  {
    WerpUnregisterFile(String2);
    HeapHandle = WerpGetHeapHandle();
    v15 = HeapHandle;
    if ( HeapHandle )
    {
      v16 = WerpHeapAlloc(HeapHandle, v9);
      v6 = v16;
      if ( v16 )
      {
        memset_0(v16, 0, v9);
        *((_WORD *)v6 + 4) &= 0x3FFFu;
        *((_WORD *)v6 + 4) |= 0x4000u;
        *((_WORD *)v6 + 8) &= 0x8000u;
        *((_WORD *)v6 + 8) |= v21 & 0x7FFF;
        *((_WORD *)v6 + 4) &= 0xC000u;
        *((_WORD *)v6 + 4) |= v9 & 0x3FFF;
        v17 = a2 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
            *((_WORD *)v6 + 8) |= 0x8000u;
        }
        else
        {
          *((_WORD *)v6 + 8) &= ~0x8000u;
        }
        v18 = StringCbCopyW((unsigned __int16 *)v6 + 9, v13, String2);
        if ( v18 >= 0 )
          v18 = WerpAddGatherToPEB((struct _WER_GATHER *)v6);
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2325);
        v18 = -2147024882;
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2315);
      v18 = -2147467259;
    }
    if ( v18 < 0 )
    {
      if ( v6 )
        WerpHeapFree(v15, (void **)v6);
    }
    return (unsigned int)v18;
  }
}
