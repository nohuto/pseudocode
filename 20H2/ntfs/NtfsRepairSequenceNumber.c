/*
 * XREFs of NtfsRepairSequenceNumber @ 0x1C024D368
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C024F914 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C024BC34 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairSequenceNumber(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5, __int64 a6)
{
  __int64 v8; // r15
  __int64 v11; // rbx
  __int64 v12; // rbx
  LARGE_INTEGER v13; // rax

  v8 = *(_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a4 + 48) )
    v11 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v11 = *(unsigned int *)(a2 + 8);
  v12 = v11 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  *(LARGE_INTEGER *)(a3 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v8 + 48),
                                 *(void **)(a4 + 16),
                                 0,
                                 0LL,
                                 0,
                                 2,
                                 (__int64 *)a3,
                                 *(_DWORD *)(a3 + 24),
                                 v12,
                                 0,
                                 0,
                                 *(_DWORD *)(v8 + 360));
  *(_WORD *)(a3 + 16) = a5;
  v13 = NtfsWriteLog(
          a1,
          *(_QWORD *)(v8 + 48),
          *(void **)(a4 + 16),
          2,
          (__int64 *)a3,
          *(_DWORD *)(a3 + 24),
          0,
          0LL,
          0,
          v12,
          0,
          0,
          *(_DWORD *)(v8 + 360));
  *(LARGE_INTEGER *)(a3 + 8) = v13;
  if ( a6 )
  {
    *(_DWORD *)(a6 + 12) |= 1u;
    *(_QWORD *)(a6 + 96) |= 2uLL;
    LOBYTE(v13.LowPart) = NtfsRepairLogAddMsg(a6, 0x61A9u, L"%I64x", *(_QWORD *)(a2 + 8));
  }
  return v13.LowPart;
}
