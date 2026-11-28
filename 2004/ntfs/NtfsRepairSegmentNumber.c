/*
 * XREFs of NtfsRepairSegmentNumber @ 0x1C024BF38
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C024E694 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C024A9B4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024BE00 (NtfsRepairRedirect.c)
 */

char __fastcall NtfsRepairSegmentNumber(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v9; // r13
  __int64 v12; // rdi
  __int64 v13; // rdi
  LARGE_INTEGER v14; // rax
  __int64 v16; // [rsp+9Ah] [rbp-2Eh]

  v9 = *(_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a4 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = v12 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  NtfsRepairRedirect(a1, a6, (__int64 *)a7, 0);
  LOWORD(v16) = *(_WORD *)(a5 + 4);
  *(_DWORD *)((char *)&v16 + 2) = *(_DWORD *)a5;
  *(LARGE_INTEGER *)(a3 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v9 + 48),
                                 *(void **)(a4 + 16),
                                 0,
                                 0LL,
                                 0,
                                 2,
                                 (__int64 *)a3,
                                 *(_DWORD *)(a3 + 24),
                                 v13,
                                 0,
                                 0,
                                 *(_DWORD *)(v9 + 360));
  *(_DWORD *)(a3 + 42) = v16;
  *(_WORD *)(a3 + 46) = WORD2(v16);
  v14 = NtfsWriteLog(
          a1,
          *(_QWORD *)(v9 + 48),
          *(void **)(a4 + 16),
          2,
          (__int64 *)a3,
          *(_DWORD *)(a3 + 24),
          0,
          0LL,
          0,
          v13,
          0,
          0,
          *(_DWORD *)(v9 + 360));
  *(LARGE_INTEGER *)(a3 + 8) = v14;
  if ( a7 )
  {
    *(_DWORD *)a7 |= 0x1FFu;
    *(_DWORD *)(a7 + 4) |= 3u;
    *(_DWORD *)(a7 + 8) |= 0x200000u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 8uLL;
    LOBYTE(v14.LowPart) = NtfsRepairLogAddMsg(a7, 0x61ABu, L"%I64x", *(_QWORD *)(a2 + 8));
  }
  return v14.LowPart;
}
