/*
 * XREFs of GetHIDRawReportDescriptor @ 0x1C002E3B4
 * Callers:
 *     HidpGetDeviceDescriptor @ 0x1C002E490 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000A94C (WPP_RECORDER_SF_qdd.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0013A98 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_SF_qdiDd @ 0x1C0017718 (WPP_RECORDER_SF_qdiDd.c)
 *     HidpCallDriverSynchronous @ 0x1C002E580 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall GetHIDRawReportDescriptor(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rsi
  _QWORD *v4; // r13
  PVOID PoolWithTag; // rax
  void *v7; // r14
  int v8; // r15d
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edi
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rcx
  int v19; // [rsp+20h] [rbp-58h]

  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    v14 = -1073741668;
    v16 = *(_QWORD *)a1;
    v17 = 14;
    v18 = *(_QWORD *)(a1 + 600);
    goto LABEL_16;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, a3, 0x43646948u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    v16 = *(_QWORD *)a1;
    v17 = 13;
    v18 = *(_QWORD *)(a1 + 600);
LABEL_16:
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qd(v18, (_DWORD)a2, 2, v17, (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids, v16, v14);
    return (unsigned int)v14;
  }
  memset(PoolWithTag, 0, (unsigned int)v3);
  v8 = 0;
  while ( 1 )
  {
    v9 = v4[23];
    v4[14] = v7;
    *(_BYTE *)(v9 - 72) = 15;
    *(_DWORD *)(v9 - 64) = v3;
    *(_DWORD *)(v9 - 48) = 720903;
    v10 = HidpCallDriverSynchronous(*(_QWORD *)a1, v4);
    v14 = v10;
    if ( v10 < 0 )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 600),
        v11,
        2,
        11,
        (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
        *(_QWORD *)a1,
        v8,
        v10);
      goto LABEL_12;
    }
    if ( v4[7] == v3 )
      break;
    v14 = -1073741668;
    WPP_RECORDER_SF_qdiDd(*(_QWORD *)(a1 + 600), v11, v12, v13, v19);
    TraceLoggingIrpIoctlFailed(a1, 720903LL, (__int64)"Returned length does not match");
LABEL_12:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_7;
  }
  *(_DWORD *)(a1 + 72) = v3;
  *(_QWORD *)(a1 + 64) = v7;
LABEL_7:
  if ( v14 < 0 )
  {
    LOBYTE(v11) = 3;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v11,
      2,
      12,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
      *(_QWORD *)a1,
      3);
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v14;
}
