/*
 * XREFs of ?WerpInitPEBStore@@YAJXZ @ 0x1800453A0
 * Callers:
 *     WerpRegisterDumpCollection @ 0x180002C18 (WerpRegisterDumpCollection.c)
 *     WerpSetFlags @ 0x180044628 (WerpSetFlags.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x1800446E8 (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x1800449E8 (WerpRegisterFile.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180044FC4 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800DF754 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterMetadata @ 0x1800DF928 (WerpRegisterMetadata.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180044C00 (-WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180045654 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800456AC (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     VirtualAllocExNuma @ 0x180045C40 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x180070D60 (VirtualFreeEx.c)
 */

__int64 WerpInitPEBStore(void)
{
  unsigned int v0; // ebx
  struct _PEB *v1; // rdi
  char *v2; // rax
  char *v3; // rsi
  PVOID WerRegistrationData; // rdx

  v0 = -2147467259;
  v1 = WerpCurrentPeb();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 624LL);
    return v0;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 630LL);
    return v0;
  }
  if ( v1->WerRegistrationData )
    goto LABEL_9;
  v2 = (char *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x960uLL, 0x3000u, 4u, 0xFFFFFFFF);
  v3 = v2;
  v1->WerRegistrationData = v2;
  if ( v2 )
  {
    if ( *((_WORD *)v2 + 1164) || (int)WerpHeapCreate((struct _WER_HEAP_MAIN_HEADER *)(v2 + 2328)) >= 0 )
    {
      if ( (int)StringCchCopyW(v3 + 4, 14LL, (char *)L"PEB_SIGNATURE") >= 0 )
      {
        *(_DWORD *)v3 = 2400;
LABEL_9:
        v0 = 0;
        goto LABEL_13;
      }
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Could not set the peb signature\n", 675LL);
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapInitialize failed\n", 666LL);
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR VirtualAlloc failed\n", 648);
    v0 = -2147024882;
  }
LABEL_13:
  if ( (v0 & 0x80000000) != 0 )
  {
    WerRegistrationData = v1->WerRegistrationData;
    if ( WerRegistrationData )
    {
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, WerRegistrationData, 0LL, 0x8000u);
      v1->WerRegistrationData = 0LL;
    }
  }
  RtlReleasePebLock();
  return v0;
}
