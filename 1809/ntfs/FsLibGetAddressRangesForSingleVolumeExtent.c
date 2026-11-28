/*
 * XREFs of FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C0258698
 * Callers:
 *     NtfsInitializeDaxVcb @ 0x1C004F848 (NtfsInitializeDaxVcb.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C0258C28 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C005E6C4 (FsLibGetAddressRangesForVolumeExtents.c)
 */

__int64 __fastcall FsLibGetAddressRangesForSingleVolumeExtent(
        const void *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        _DWORD *a7,
        unsigned int a8)
{
  __int64 v12; // rdx

  DbgPrintEx(0x9Au, 2u, "DsmAttributes: %p, DataSetRange: %p, alignment: 0x%I64x\n", a5, a5 + 4, 8LL);
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  *(_QWORD *)((char *)a5 + 20) = 32LL;
  *(_DWORD *)a5 = 28;
  *((_DWORD *)a5 + 1) = -2147483631;
  *((_DWORD *)a5 + 2) = a4;
  *((_DWORD *)a5 + 6) = 16;
  a5[4] = a2;
  a5[5] = a3;
  return FsLibGetAddressRangesForVolumeExtents(a1, v12, a5, a6, a7, a8);
}
