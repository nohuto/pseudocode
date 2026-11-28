/*
 * XREFs of ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800435F8
 * Callers:
 *     WerpUnregisterRuntimeExceptionModule @ 0x180003E2C (WerpUnregisterRuntimeExceptionModule.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x180042F98 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18004306C (WerpUnregisterMemoryBlock.c)
 *     ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z @ 0x180043150 (-_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18004338C (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800434A4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x18005E264 (-WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z.c)
 *     WerpUnregisterFile @ 0x18005E67C (WerpUnregisterFile.c)
 *     ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z @ 0x18005E760 (-_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z.c)
 *     WerpSetFlags @ 0x18007E6EC (WerpSetFlags.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x1800EED3C (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800EEE8C (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800EEFDC (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x1800EF778 (-_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z.c)
 *     ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z @ 0x1800EF874 (-_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800F0B94 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x1800F11D0 (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterMetadata @ 0x1800F1340 (WerpUnregisterMetadata.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WerpValidatePebHeader(const wchar_t *a1)
{
  if ( a1 )
    return wcsncmp(a1 + 2, L"PEB_SIGNATURE", 0xEuLL) != 0 ? 0x80004005 : 0;
  DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 499);
  return 2147942487LL;
}
