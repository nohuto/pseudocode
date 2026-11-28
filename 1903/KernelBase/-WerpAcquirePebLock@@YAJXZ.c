/*
 * XREFs of ?WerpAcquirePebLock@@YAJXZ @ 0x180043544
 * Callers:
 *     WerpUnregisterRuntimeExceptionModule @ 0x180003E2C (WerpUnregisterRuntimeExceptionModule.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x180042F98 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18004306C (WerpUnregisterMemoryBlock.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180043244 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18004338C (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800434A4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x18005E264 (-WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z.c)
 *     WerpUnregisterFile @ 0x18005E67C (WerpUnregisterFile.c)
 *     WerpSetFlags @ 0x18007E6EC (WerpSetFlags.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x1800EED3C (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800EEE8C (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800F0B94 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x1800F11D0 (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterMetadata @ 0x1800F1340 (WerpUnregisterMetadata.c)
 * Callees:
 *     SleepEx @ 0x18004FB80 (SleepEx.c)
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
