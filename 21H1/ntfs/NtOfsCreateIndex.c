/*
 * XREFs of NtOfsCreateIndex @ 0x1C019AD88
 * Callers:
 *     NtfsInitializeObjectIdIndex @ 0x1C019A328 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C019A414 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019A4AC (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C019AA88 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C01197B4 (NtfsPinMftRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 */

__int64 __fastcall NtOfsCreateIndex(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        int a8,
        __int64 *a9)
{
  _DWORD *v12; // rdx
  char v13; // al
  __int64 v14; // rcx
  PSLIST_ENTRY Scb; // rax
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
  __int128 v27; // [rsp+100h] [rbp-68h] BYREF
  __int128 v28; // [rsp+110h] [rbp-58h]
  __int128 v29; // [rsp+120h] [rbp-48h]

  v25 = a1;
  v24 = a2;
  Bcb = 0LL;
  v22 = 0LL;
  FileOffset.QuadPart = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  *(_QWORD *)((char *)&v27 + 4) = a6 | 0x100000000000LL;
  v12 = *(_DWORD **)(a2 + 96);
  BYTE12(v27) = (unsigned int)(v12[120] + 4096) >> v12[122];
  v13 = BYTE12(v27);
  if ( v12[89] > 0x1000u )
    v13 = 8;
  BYTE12(v27) = v13;
  LODWORD(v28) = 16;
  *(_QWORD *)((char *)&v28 + 4) = 0x2000000020LL;
  WORD4(v29) = 16;
  WORD6(v29) |= 2u;
  memset(v26, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x90u, a3, 0LL, 1, 0LL, 0, (__int64)v26) )
  {
    NtfsCleanupAttributeContext(v14, v26);
    memset(v26, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, a3, &v27, 0x30u, 0, 0LL, 1, v26);
  }
  Scb = NtfsCreateScb(a1, a2, 160, (const void **)a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  LODWORD(Scb[31].Next) |= 4u;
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
