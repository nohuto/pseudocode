/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C014C500
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 */

void __fastcall NtfsCheckUsnTimeOut(__int64 a1)
{
  __int64 v2; // rsi
  const GUID *v3; // rcx
  struct _MCGEN_TRACE_CONTEXT *v4; // rcx
  __int64 v5; // rbx
  ULONG_PTR v6; // rax
  struct _MCGEN_TRACE_CONTEXT *v7; // rcx
  const GUID *v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // [rsp+28h] [rbp-E0h]
  __int64 v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v13; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v14[40]; // [rsp+58h] [rbp-B0h] BYREF
  const GUID *v15; // [rsp+80h] [rbp-88h]
  __int128 v16; // [rsp+88h] [rbp-80h] BYREF
  __int64 v17; // [rsp+98h] [rbp-70h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-68h]
  _BYTE v19[608]; // [rsp+A8h] [rbp-60h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(v19, 0, 0x258uLL);
  LOBYTE(v12) = 0;
  v17 = 0LL;
  v18 = 0LL;
  v2 = -600000000LL * (unsigned int)dword_1C008F63C;
  v15 = 0LL;
  v16 = 0uLL;
  KeEnterCriticalRegion();
  v13 = v19;
  memset(v19, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v13) )
    *((_WORD *)v13 + 1) = 600;
  if ( qword_1C008F238 )
  {
    v3 = (const GUID *)&v16;
    v16 = *(_OWORD *)qword_1C008F238;
  }
  else
  {
    v3 = 0LL;
  }
  v15 = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v4, &WORKITEM_START, v15, a1, 7);
  v6 = NtfsInitializeTopLevelIrp((ULONG_PTR)v14, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v19, v6);
  ++dword_1C008F634;
  NtfsForEachVcb(
    (__int64)v19,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)&v12,
    1,
    0);
  if ( dword_1C008F634 >= (unsigned int)dword_1C008F638 )
    dword_1C008F634 = 0;
  NtfsCleanupIrpContext((__int64)v19, 1);
  v8 = v15;
  if ( v15 )
  {
    v9 = (__int128)*v15;
    qword_1C008F200 = (__int64)&xmmword_1C008F208;
    xmmword_1C008F208 = v9;
  }
  else
  {
    qword_1C008F200 = 0LL;
  }
  if ( (_BYTE)v12 )
  {
    v18 = -1LL;
    ExSetTimer(qword_1C008F1F8, v2, 0LL, &v17, v10, v11);
    v8 = v15;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v10) = 7;
    McTemplateK0pq(v7, &WORKITEM_COMPLETE, v8, a1, v10);
  }
  IoClearActivityIdThread(v5);
  KeLeaveCriticalRegion();
}
