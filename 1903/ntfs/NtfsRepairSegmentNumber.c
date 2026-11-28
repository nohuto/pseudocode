/*
 * XREFs of NtfsRepairSegmentNumber @ 0x1C0223868
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225F98 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C022376C (NtfsRepairRedirect.c)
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
  void *v14; // r8
  __int64 v15; // rdx
  LARGE_INTEGER v16; // rax
  _DWORD v18[13]; // [rsp+70h] [rbp-58h] BYREF

  v9 = *(_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a4 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = v12 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  memset(v18, 0, sizeof(v18));
  NtfsRepairRedirect(a1, a6, (__int64 *)a7, 0);
  v14 = *(void **)(a4 + 16);
  v15 = *(_QWORD *)(v9 + 48);
  HIWORD(v18[10]) = *(_WORD *)(a5 + 4);
  v18[11] = *(_DWORD *)a5;
  *(LARGE_INTEGER *)(a3 + 8) = NtfsWriteLog(
                                 a1,
                                 v15,
                                 v14,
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
  *(_DWORD *)(a3 + 42) = *(_DWORD *)((char *)&v18[10] + 2);
  *(_WORD *)(a3 + 46) = HIWORD(v18[11]);
  v16 = NtfsWriteLog(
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
  *(LARGE_INTEGER *)(a3 + 8) = v16;
  if ( a7 )
  {
    *(_DWORD *)a7 |= 0x1FFu;
    *(_DWORD *)(a7 + 4) |= 3u;
    *(_DWORD *)(a7 + 8) |= 0x200000u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 8uLL;
    LOBYTE(v16.LowPart) = NtfsRepairLogAddMsg(a7, 25003, L"%I64x", *(_QWORD *)(a2 + 8));
  }
  return v16.LowPart;
}
