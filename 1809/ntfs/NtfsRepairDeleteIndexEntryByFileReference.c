/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference @ 0x1C02139DC
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteIndexEntry @ 0x1C0115360 (NtfsDeleteIndexEntry.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r12
  __int16 *Scb; // r15
  char v9; // si
  __int64 v10; // rdi
  char v11; // r12
  bool v12; // zf
  char v14; // [rsp+40h] [rbp-D8h] BYREF
  char v15; // [rsp+41h] [rbp-D7h] BYREF
  __int16 v16; // [rsp+42h] [rbp-D6h]
  __int64 v17[3]; // [rsp+48h] [rbp-D0h] BYREF
  _QWORD *v18; // [rsp+60h] [rbp-B8h]
  __int16 *v19; // [rsp+68h] [rbp-B0h]
  int v20; // [rsp+70h] [rbp-A8h]
  int v21[20]; // [rsp+80h] [rbp-98h] BYREF

  v5 = (__int64)a3;
  v18 = a3;
  v17[2] = (__int64)a1;
  v17[0] = 0LL;
  Scb = 0LL;
  v19 = 0LL;
  v9 = 0;
  v16 = 0;
  v14 = 0;
  v20 = NtfsTryOpenFcb((__int64)a1, a1[8], 12, v17, *a2);
  v10 = v17[0];
  if ( v20 >= 0 )
  {
    if ( (*(_DWORD *)(v17[0] + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, v17[0], 0LL, 0LL);
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3026239LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, v17[0], 3026239LL);
    }
    Scb = NtfsCreateScb((__int64)a1, v10, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v19 = Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v9 = 1;
    HIBYTE(v16) = 1;
    memset(v21, 0, 0x44uLL);
    LOBYTE(v21[16]) = 1;
    HIWORD(v21[16]) = 42;
    do
    {
      v15 = 0;
      NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (__int64)v21, v5, 1, &v15);
      v11 = v15;
      v12 = v15 == 0;
      if ( v15 )
      {
        if ( a5 )
        {
          LOBYTE(v16) = 1;
          *(_DWORD *)(a5 + 12) |= 1u;
          *(_QWORD *)(a5 + 96) |= 0x200uLL;
          NtfsRepairLogAddMsg(a5, 26084LL, L"%I64x%I64x", *v18, *a2);
        }
        v12 = v11 == 0;
      }
      v5 = (__int64)v18;
    }
    while ( !v12 );
  }
  if ( v9 )
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 21), 0);
  if ( v10 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v10 + 96) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v10 + 96) + 640LL, 0LL);
    NtfsTeardownStructures((__int64)a1, v17[0], 0LL, 0, &v14);
    if ( !v14 )
      NtfsReleaseFcbEx((__int64)a1, v17[0], 0);
  }
  return v16;
}
