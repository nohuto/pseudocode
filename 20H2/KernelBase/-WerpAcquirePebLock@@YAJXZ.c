/*
 * XREFs of ?WerpAcquirePebLock@@YAJXZ @ 0x18002DA24
 * Callers:
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800036C8 (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     WerpUnregisterMetadata @ 0x1800037AC (WerpUnregisterMetadata.c)
 *     ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x1800099B4 (-WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z.c)
 *     WerpUnregisterFile @ 0x180009DCC (WerpUnregisterFile.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x18002D474 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18002D548 (WerpUnregisterMemoryBlock.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002D724 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18002D86C (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x18002D984 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     WerpSetFlags @ 0x180084A9C (WerpSetFlags.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x180086FDC (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpRegisterRestart @ 0x18008732C (WerpRegisterRestart.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x180092E3C (WerpSetMaxProcessHoldMilliseconds.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x18011BFE4 (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18011D740 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x18011DB18 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     SleepEx @ 0x18004B3B0 (SleepEx.c)
 */

__int64 WerpAcquirePebLock(void)
{
  unsigned int v0; // ebx
  int i; // edi

  v0 = -2147467259;
  for ( i = 0; i < 200; ++i )
  {
    if ( RtlTryAcquirePebLock() )
      return 0;
    SleepEx(0xAu, 0);
  }
  return v0;
}
