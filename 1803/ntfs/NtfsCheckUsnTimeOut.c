/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C0119960
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 */

void __fastcall NtfsCheckUsnTimeOut(__int64 a1)
{
  __int64 v2; // rsi
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdi
  ULONG_PTR v6; // rax
  _DWORD *v7; // r8
  __int64 v8; // rcx
  const GUID *v9; // r8
  __int128 v10; // xmm0
  __int64 v11; // [rsp+28h] [rbp-E0h]
  __int64 v12; // [rsp+30h] [rbp-D8h]
  _BYTE v13[8]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[40]; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v15[3]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v16[3]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v17[576]; // [rsp+A8h] [rbp-60h] BYREF

  memset(v14, 0, sizeof(v14));
  v2 = -600000000LL * (unsigned int)dword_1C00875FC;
  v13[0] = 0;
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(0LL, (__int64)v17);
  if ( qword_1C00871F8 )
  {
    v3 = (const GUID *)&v15[1];
    *(_OWORD *)&v15[1] = *(_OWORD *)qword_1C00871F8;
  }
  else
  {
    v3 = 0LL;
  }
  v15[0] = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v4, &WORKITEM_START, v15[0], a1, 7);
  v6 = NtfsInitializeTopLevelIrp((__int64)v14, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v6);
  ++dword_1C00875F4;
  NtfsForEachVcb((__int64)v17, 0LL, 0LL, (__int64)NtfsCheckUsnTimeOutWorker, (__int64)v13, 1, 0);
  if ( dword_1C00875F4 >= (unsigned int)dword_1C00875F8 )
    dword_1C00875F4 = 0;
  NtfsCleanupIrpContext((__int64)v17, 1, v7);
  v9 = v15[0];
  if ( v15[0] )
  {
    v10 = (__int128)*v15[0];
    qword_1C00871C0 = (__int64)&xmmword_1C00871C8;
    xmmword_1C00871C8 = v10;
  }
  else
  {
    qword_1C00871C0 = 0LL;
  }
  if ( v13[0] )
  {
    v16[1] = -1LL;
    v16[0] = 0LL;
    ExSetTimer(qword_1C00871B8, v2, 0LL, v16, v11, v12);
    v9 = v15[0];
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v11) = 7;
    McTemplateK0pq(v8, &WORKITEM_COMPLETE, v9, a1, v11);
  }
  IoClearActivityIdThread(v5);
  KeLeaveCriticalRegion();
}
