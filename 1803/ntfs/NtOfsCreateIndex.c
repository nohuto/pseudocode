/*
 * XREFs of NtOfsCreateIndex @ 0x1C01466B0
 * Callers:
 *     NtfsInitializeObjectIdIndex @ 0x1C0145D80 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C0145E50 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0145EE8 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C014642C (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

__int64 __fastcall NtOfsCreateIndex(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 *a9)
{
  _DWORD *v12; // rdx
  char v13; // al
  __int64 v14; // rcx
  __int16 *Scb; // rax
  PVOID v16; // rcx
  __int64 QuadPart; // rbx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rax
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  PVOID v22; // [rsp+78h] [rbp-F0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v24; // [rsp+88h] [rbp-E0h]
  __int64 v25; // [rsp+90h] [rbp-D8h]
  unsigned int *v26[12]; // [rsp+A0h] [rbp-C8h] BYREF
  _DWORD v27[12]; // [rsp+100h] [rbp-68h] BYREF

  v25 = a1;
  v24 = a2;
  Bcb = 0LL;
  memset(v27, 0, sizeof(v27));
  v27[1] = a6;
  v27[2] = 4096;
  v12 = *(_DWORD **)(a2 + 88);
  LOBYTE(v27[3]) = (unsigned int)(v12[118] + 4096) >> v12[120];
  v13 = v27[3];
  if ( v12[87] > 0x1000u )
    v13 = 8;
  LOBYTE(v27[3]) = v13;
  v27[4] = 16;
  v27[6] = 32;
  v27[5] = 32;
  LOWORD(v27[10]) = 16;
  LOWORD(v27[11]) |= 2u;
  memset(v26, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x90u, a3, 0LL, 1, 0LL, 0, (__int64)v26) )
  {
    NtfsCleanupAttributeContext(v14, v26);
    memset(v26, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, a3, v27, 0x30u, 0, 0LL, 1, v26);
  }
  Scb = NtfsCreateScb(a1, a2, 160, (const void **)a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  *((_DWORD *)Scb + 124) |= 4u;
  *(_QWORD *)(*a9 + 648) = a7;
  *(_QWORD *)(*a9 + 656) = 0LL;
  NtfsIncrementCloseCounts(*a9, 1, 0);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 88), (_QWORD *)(a2 + 8), 0, &Bcb, &v22, (LARGE_INTEGER)&FileOffset);
  v16 = v22;
  if ( (*((_BYTE *)v22 + 22) & 8) == 0 )
  {
    QuadPart = FileOffset.QuadPart;
    v18 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            (__int64 *)v22,
            *((_DWORD *)v22 + 6),
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    *((LARGE_INTEGER *)v22 + 1) = v18;
    *((_WORD *)v22 + 11) |= 8u;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            2,
            (__int64 *)v22,
            *((_DWORD *)v22 + 6),
            0,
            0LL,
            0,
            QuadPart,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    v16 = v22;
    *((LARGE_INTEGER *)v22 + 1) = v19;
  }
  NtfsCleanupAttributeContext((__int64)v16, v26);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
