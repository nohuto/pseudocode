/*
 * XREFs of NtOfsCreateIndex @ 0x1C017468C
 * Callers:
 *     NtfsInitializeObjectIdIndex @ 0x1C0173C7C (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C0173D68 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0173E00 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C01743B8 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsPinMftRecord @ 0x1C00BFF24 (NtfsPinMftRecord.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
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
  PVOID v26[12]; // [rsp+A0h] [rbp-C8h] BYREF
  _DWORD v27[12]; // [rsp+100h] [rbp-68h] BYREF

  v25 = a1;
  v24 = a2;
  Bcb = 0LL;
  memset(v27, 0, sizeof(v27));
  v27[1] = a6;
  v27[2] = 4096;
  v12 = *(_DWORD **)(a2 + 96);
  LOBYTE(v27[3]) = (unsigned int)(v12[120] + 4096) >> v12[122];
  v13 = v27[3];
  if ( v12[89] > 0x1000u )
    v13 = 8;
  LOBYTE(v27[3]) = v13;
  v27[4] = 16;
  v27[6] = 32;
  v27[5] = 32;
  LOWORD(v27[10]) = 16;
  LOWORD(v27[11]) |= 2u;
  memset(v26, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, a3, 0LL, 1, 0LL, 0, (__int64)v26) )
  {
    NtfsCleanupAttributeContext(v14, v26);
    memset(v26, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 144, a3, (char *)v27, 0x30u, 0, 0LL, 1, v26);
  }
  Scb = NtfsCreateScb(a1, a2, 160, (const void **)a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  *((_DWORD *)Scb + 124) |= 4u;
  *(_QWORD *)(*a9 + 648) = a7;
  *(_QWORD *)(*a9 + 656) = 0LL;
  NtfsIncrementCloseCounts(*a9, 1, 0);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), (_QWORD *)(a2 + 8), 0, &Bcb, &v22, (LARGE_INTEGER)&FileOffset);
  v16 = v22;
  if ( (*((_BYTE *)v22 + 22) & 8) == 0 )
  {
    QuadPart = FileOffset.QuadPart;
    v18 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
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
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    *((LARGE_INTEGER *)v22 + 1) = v18;
    *((_WORD *)v22 + 11) |= 8u;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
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
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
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
