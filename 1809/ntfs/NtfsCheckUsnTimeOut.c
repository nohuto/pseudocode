/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C012ED10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 */

void NtfsCheckUsnTimeOut()
{
  __int64 v0; // rdi
  const GUID *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r9
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  const GUID *v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+28h] [rbp-D8h]
  _BYTE v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[40]; // [rsp+48h] [rbp-B8h] BYREF
  const GUID *v15; // [rsp+70h] [rbp-90h]
  __int128 v16; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v17[3]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v18[576]; // [rsp+A0h] [rbp-60h] BYREF

  memset(v14, 0, sizeof(v14));
  v0 = -600000000LL * (unsigned int)dword_1C0090744;
  v13[0] = 0;
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(0LL, (__int64)v18);
  if ( qword_1C0090338 )
  {
    v1 = (const GUID *)&v16;
    v16 = *(_OWORD *)qword_1C0090338;
  }
  else
  {
    v1 = 0LL;
  }
  v15 = v1;
  v3 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v10) = 7;
    McTemplateK0pq(v2, &WORKITEM_START, v15, v4, v10);
  }
  v5 = NtfsInitializeTopLevelIrp((ULONG_PTR)v14, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v18, v5);
  ++dword_1C009073C;
  NtfsForEachVcb(
    (__int64)v18,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)v13,
    1,
    0);
  if ( dword_1C009073C >= (unsigned int)dword_1C0090740 )
    dword_1C009073C = 0;
  NtfsCleanupIrpContext((__int64)v18, 1);
  v8 = v15;
  if ( v15 )
  {
    v9 = (__int128)*v15;
    qword_1C0090300 = (__int64)&xmmword_1C0090308;
    xmmword_1C0090308 = v9;
  }
  else
  {
    qword_1C0090300 = 0LL;
  }
  if ( v13[0] )
  {
    v17[1] = -1LL;
    v17[0] = 0LL;
    ExSetTimer(qword_1C00902F8, v0, 0LL, v17, v11, v12);
    v8 = v15;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v11) = 7;
    McTemplateK0pq(v6, &WORKITEM_COMPLETE, v8, v7, v11);
  }
  IoClearActivityIdThread(v3);
  KeLeaveCriticalRegion();
}
