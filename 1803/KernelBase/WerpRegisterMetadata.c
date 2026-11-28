/*
 * XREFs of WerpRegisterMetadata @ 0x1800DF928
 * Callers:
 *     WerRegisterCustomMetadata @ 0x1800A30A0 (WerRegisterCustomMetadata.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180044D1C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x1800453A0 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x1800454D0 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800455C4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180045734 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800DE318 (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     ?WerpStringIsValidXmlElementName@@YAHPEBG@Z @ 0x1800DE628 (-WerpStringIsValidXmlElementName@@YAHPEBG@Z.c)
 *     ?WerpStringOnlyContainsChars@@YAHPEBG0@Z @ 0x1800DE69C (-WerpStringOnlyContainsChars@@YAHPEBG0@Z.c)
 *     WerpUnregisterMetadata @ 0x1800DFB78 (WerpUnregisterMetadata.c)
 */

__int64 __fastcall WerpRegisterMetadata(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v4; // ebx
  char *v5; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v11; // rsi
  int v12; // r9d

  v4 = -2147467259;
  v5 = 0LL;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2099);
    return 2147947423LL;
  }
  if ( !a1 || !a2 )
  {
    v12 = 2106;
    goto LABEL_28;
  }
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a1[v8] );
  do
    ++v7;
  while ( a2[v7] );
  if ( (unsigned int)v8 >= 0x40 || (unsigned int)v7 >= 0x80 )
  {
    v12 = 2116;
    goto LABEL_28;
  }
  if ( !(unsigned int)WerpStringIsValidXmlElementName(a1)
    || (LOBYTE(v9) = WerpStringOnlyContainsChars(
                       a2,
                       L" ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789!\"#$%&'()*+,-./:;<=>?@{}|~[]\\^_`"),
        !v9) )
  {
    v12 = 2123;
LABEL_28:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", v12);
    return 2147942487LL;
  }
  if ( (int)WerpInitPEBStore() >= 0 )
  {
    WerpUnregisterMetadata(a1);
    HeapHandle = WerpGetHeapHandle();
    v11 = HeapHandle;
    if ( HeapHandle )
    {
      v5 = WerpHeapAlloc(HeapHandle, 0x188uLL);
      if ( v5 )
      {
        *(_QWORD *)v5 = 0LL;
        v4 = StringCchCopyW(v5 + 8, 64LL, (char *)a1);
        if ( v4 >= 0 )
        {
          v4 = StringCchCopyW(v5 + 136, 128LL, (char *)a2);
          if ( v4 >= 0 )
            v4 = WerpAddMetadataToPEB((struct _WER_METADATA *)v5);
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2157);
        v4 = -2147024882;
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2147);
    }
    if ( v4 < 0 )
    {
      if ( v5 )
        WerpHeapFree(v11, (void **)v5);
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2129);
  }
  return (unsigned int)v4;
}
