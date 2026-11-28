/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C015CA70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C00FEDDC (NtfsForEachVcb.c)
 */

void __fastcall NtfsCheckUsnTimeOut(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  const GUID *v9; // r8
  __int128 v10; // xmm0
  __int64 v11; // [rsp+28h] [rbp-E0h]
  __int64 v12; // [rsp+30h] [rbp-D8h]
  __int64 v13; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+78h] [rbp-90h]
  const GUID *v16[3]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v17; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v18[608]; // [rsp+A8h] [rbp-60h] BYREF

  v15 = 0LL;
  memset(&v14[8], 0, 32);
  memset(v18, 0, 0x258uLL);
  v2 = -600000000LL * (unsigned int)dword_1C009673C;
  v17 = 0LL;
  memset(v16, 0, sizeof(v16));
  LOBYTE(v13) = 0;
  KeEnterCriticalRegion();
  *(_QWORD *)v14 = v18;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v14) )
    *(_WORD *)(*(_QWORD *)v14 + 2LL) = 600;
  if ( qword_1C0096338 )
  {
    v4 = (const GUID *)&v16[1];
    *(_OWORD *)&v16[1] = *(_OWORD *)qword_1C0096338;
  }
  else
  {
    v4 = 0LL;
  }
  v16[0] = v4;
  v6 = IoSetActivityIdThread(v4, v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, v16[0], a1, 7);
  v7 = NtfsInitializeTopLevelIrp((__int64)&v14[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v18, v7);
  ++dword_1C0096734;
  NtfsForEachVcb(
    (__int64)v18,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)&v13,
    1,
    0);
  if ( dword_1C0096734 >= (unsigned int)dword_1C0096738 )
    dword_1C0096734 = 0;
  NtfsCleanupIrpContext((__int64)v18, 1);
  v9 = v16[0];
  if ( v16[0] )
  {
    v10 = (__int128)*v16[0];
    qword_1C0096300 = (__int64)&xmmword_1C0096308;
    xmmword_1C0096308 = v10;
  }
  else
  {
    qword_1C0096300 = 0LL;
  }
  if ( (_BYTE)v13 )
  {
    *((_QWORD *)&v17 + 1) = -1LL;
    ExSetTimer(qword_1C00962F8, v2, 0LL, &v17, v11, v12);
    v9 = v16[0];
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v11) = 7;
    McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, v9, a1, v11);
  }
  IoClearActivityIdThread(v6);
  KeLeaveCriticalRegion();
}
