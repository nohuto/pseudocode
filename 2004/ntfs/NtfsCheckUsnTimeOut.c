/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C01126A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C012ED1C (NtfsForEachVcb.c)
 */

void __fastcall NtfsCheckUsnTimeOut(__int64 a1)
{
  __int64 v2; // rsi
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  ULONG_PTR v6; // rax
  __int64 v7; // rcx
  const GUID *v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // [rsp+28h] [rbp-E0h]
  __int64 v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v13[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+78h] [rbp-90h]
  const GUID *v15[3]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v16; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v17[608]; // [rsp+A8h] [rbp-60h] BYREF

  v14 = 0LL;
  memset(&v13[8], 0, 32);
  memset(v17, 0, 0x258uLL);
  v2 = -600000000LL * (unsigned int)dword_1C009573C;
  v16 = 0LL;
  memset(v15, 0, sizeof(v15));
  LOBYTE(v12) = 0;
  KeEnterCriticalRegion();
  *(_QWORD *)v13 = v17;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v13) )
    *(_WORD *)(*(_QWORD *)v13 + 2LL) = 600;
  if ( qword_1C0095338 )
  {
    v3 = (const GUID *)&v15[1];
    *(_OWORD *)&v15[1] = *(_OWORD *)qword_1C0095338;
  }
  else
  {
    v3 = 0LL;
  }
  v15[0] = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_START, v15[0], a1, 7);
  v6 = NtfsInitializeTopLevelIrp((__int64)&v13[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v6);
  ++dword_1C0095734;
  NtfsForEachVcb((unsigned int)v17, 0, 0, (unsigned int)NtfsCheckUsnTimeOutWorker, (__int64)&v12, 1, 0);
  if ( dword_1C0095734 >= (unsigned int)dword_1C0095738 )
    dword_1C0095734 = 0;
  NtfsCleanupIrpContext((__int64)v17, 1);
  v8 = v15[0];
  if ( v15[0] )
  {
    v9 = (__int128)*v15[0];
    qword_1C0095300 = (__int64)&xmmword_1C0095308;
    xmmword_1C0095308 = v9;
  }
  else
  {
    qword_1C0095300 = 0LL;
  }
  if ( (_BYTE)v12 )
  {
    *((_QWORD *)&v16 + 1) = -1LL;
    ExSetTimer(qword_1C00952F8, v2, 0LL, &v16, v10, v11);
    v8 = v15[0];
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v10) = 7;
    McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_COMPLETE, v8, a1, v10);
  }
  IoClearActivityIdThread(v5);
  KeLeaveCriticalRegion();
}
