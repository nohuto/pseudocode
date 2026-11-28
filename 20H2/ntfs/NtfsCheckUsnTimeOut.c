/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C015D840
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 */

void __fastcall NtfsCheckUsnTimeOut(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  ULONG_PTR v9; // rax
  __int64 v10; // rcx
  const GUID *v11; // r8
  __int128 v12; // xmm0
  __int64 v13; // [rsp+28h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D8h]
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+78h] [rbp-90h]
  const GUID *v18[3]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v19; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v20[608]; // [rsp+A8h] [rbp-60h] BYREF

  v17 = 0LL;
  memset(&v16[8], 0, 32);
  memset(v20, 0, 0x258uLL);
  v2 = -600000000LL * (unsigned int)dword_1C009673C;
  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  LOBYTE(v15) = 0;
  KeEnterCriticalRegion();
  *(_QWORD *)v16 = v20;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v16) )
    *(_WORD *)(*(_QWORD *)v16 + 2LL) = 600;
  if ( qword_1C0096338 )
  {
    v6 = (const GUID *)&v18[1];
    *(_OWORD *)&v18[1] = *(_OWORD *)qword_1C0096338;
  }
  else
  {
    v6 = 0LL;
  }
  v18[0] = v6;
  v8 = IoSetActivityIdThread(v6, v3, v4, v5);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, v18[0], a1, 7);
  v9 = NtfsInitializeTopLevelIrp((__int64)&v16[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v20, v9);
  ++dword_1C0096734;
  NtfsForEachVcb(
    (__int64)v20,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)&v15,
    1,
    0);
  if ( dword_1C0096734 >= (unsigned int)dword_1C0096738 )
    dword_1C0096734 = 0;
  NtfsCleanupIrpContext((__int64)v20, 1);
  v11 = v18[0];
  if ( v18[0] )
  {
    v12 = (__int128)*v18[0];
    qword_1C0096300 = (__int64)&xmmword_1C0096308;
    xmmword_1C0096308 = v12;
  }
  else
  {
    qword_1C0096300 = 0LL;
  }
  if ( (_BYTE)v15 )
  {
    *((_QWORD *)&v19 + 1) = -1LL;
    ExSetTimer(qword_1C00962F8, v2, 0LL, &v19, v13, v14);
    v11 = v18[0];
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v13) = 7;
    McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_COMPLETE, v11, a1, v13);
  }
  IoClearActivityIdThread(v8);
  KeLeaveCriticalRegion();
}
