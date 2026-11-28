/*
 * XREFs of NtfsRepairDeleteAttribute @ 0x1C01EE588
 * Callers:
 *     NtfsSortFileNames @ 0x1C004A44C (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C004A704 (NtfsSortFileRecord.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsRepairDeleteAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        int a5,
        int *a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v11; // r15d
  unsigned __int16 v12; // r12
  int v13; // [rsp+20h] [rbp-28h]

  v11 = *a6;
  v12 = *((_WORD *)a6 + 7);
  if ( (*(_DWORD *)(a7 + 16) & 0x4000) != 0 && *((_BYTE *)a6 + 8) )
  {
    *(_QWORD *)(a8 + 96) |= 0x20000000000uLL;
    *(_QWORD *)(a7 + 112) |= 0x4000000040uLL;
    NtfsRepairRedirect(a1, a7, a8, 0LL);
  }
  *a4 = a6;
  NtfsDeleteAttributeRecord(a1, a2, 1, (__int64)a4);
  if ( a8 )
  {
    *(_DWORD *)a8 |= 0x1FFu;
    *(_DWORD *)(a8 + 4) |= 3u;
    *(_DWORD *)(a8 + 8) |= 0x200000u;
    *(_DWORD *)(a8 + 12) |= 1u;
    *(_QWORD *)(a8 + 96) |= 0x20uLL;
    v13 = v12;
    NtfsRepairLogAddMsg(a8, 25005LL, L"%x%x%I64x", v11, v13, *(_QWORD *)(a2 + 8));
  }
}
