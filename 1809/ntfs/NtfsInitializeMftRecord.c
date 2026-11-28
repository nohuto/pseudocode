/*
 * XREFs of NtfsInitializeMftRecord @ 0x1C0117A7C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C01446B8 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01B3A80 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 */

__int64 __fastcall NtfsInitializeMftRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *a5, char a6)
{
  int v10; // ecx
  __int16 v11; // ax
  unsigned __int16 v12; // ax
  __int64 v13; // rdx
  __int64 result; // rax

  if ( a5 )
  {
    if ( (unsigned int)*(_QWORD *)a3 == 15 )
      v10 = *(_DWORD *)(a4 + 24);
    else
      v10 = 8;
    *(LARGE_INTEGER *)(a4 + 8) = NtfsWriteLog(
                                   a1,
                                   *(_QWORD *)(a2 + 48),
                                   a5,
                                   0,
                                   0LL,
                                   0,
                                   (unsigned int)((unsigned int)*(_QWORD *)a3 != 15) + 2,
                                   (__int64 *)a4,
                                   v10,
                                   (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484),
                                   0,
                                   0,
                                   *(_DWORD *)(a2 + 352));
    memset((void *)(a4 + 18), 0, (unsigned int)(*(_DWORD *)(a2 + 352) - 18));
  }
  v11 = *(_WORD *)(a4 + 16);
  if ( !v11 )
  {
    *(_WORD *)(a4 + 16) = 1;
    v11 = 1;
  }
  *(_WORD *)(a3 + 6) = v11;
  strcpy((char *)a4, "FILE0");
  *(_WORD *)(a4 + 6) = (*(_DWORD *)(a2 + 352) >> 9) + 1;
  *(_WORD *)(a4 + 48) = 1;
  v12 = (*(_WORD *)(a4 + 4) + 2 * *(_WORD *)(a4 + 6) + 7) & 0xFFF8;
  v13 = v12;
  *(_DWORD *)(a4 + 24) = v12;
  *(_WORD *)(a4 + 20) = v12;
  *(_WORD *)(a4 + 22) = a6 != 0 ? 2 : 0;
  *(_DWORD *)(a4 + 28) = *(_DWORD *)(a2 + 352);
  *(_WORD *)(a4 + 42) = *(_WORD *)(a3 + 4);
  *(_DWORD *)(a4 + 44) = *(_DWORD *)a3;
  result = (unsigned int)v12 + 8;
  *(_DWORD *)(a4 + 24) = result;
  *(_DWORD *)(v13 + a4) = -1;
  *(_DWORD *)(v13 + a4 + 4) = 289896834;
  return result;
}
