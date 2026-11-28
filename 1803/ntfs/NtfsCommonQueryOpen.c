/*
 * XREFs of NtfsCommonQueryOpen @ 0x1C010DB58
 * Callers:
 *     NtfsNetworkOpenCreate @ 0x1C010DB30 (NtfsNetworkOpenCreate.c)
 *     NtfsFilterCallbackQueryOpen @ 0x1C01AEF50 (NtfsFilterCallbackQueryOpen.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00FF300 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(_DWORD *Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // si
  int v9; // eax
  ULONG_PTR v10; // rax
  int v11; // ebx
  _BYTE v13[48]; // [rsp+30h] [rbp-388h] BYREF
  __int64 v14[28]; // [rsp+60h] [rbp-358h] BYREF
  __int64 v15; // [rsp+140h] [rbp-278h] BYREF

  memset(v13, 0, 0x28uLL);
  v8 = 1;
  v9 = NtfsInitializeLocalIrpContext((__int64)Irp, (__int64)&v15);
  if ( v9 < 0 )
  {
    Irp[12] = v9;
    return 0;
  }
  memset(v14, 0, 0xD8uLL);
  v14[15] = a2;
  LODWORD(v14[17]) = a4;
  v14[16] = a3;
  v14[20] = *((_QWORD *)Irp + 23);
  if ( (*(_DWORD *)(v14[20] + 16) & 0x2000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  v10 = NtfsInitializeTopLevelIrp((__int64)v13, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v15, v10);
  TxfMarshalTransactionForCreate((__int64)&v15, (__int64)v14);
  v11 = NtfsCommonCreate(&v15, (_IRP *)Irp, (__int64)v14);
  if ( v11 == 260 || v11 == -1073741740 )
  {
    v8 = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 657425LL);
    v11 = -1073741740;
  }
  if ( v14[21] )
  {
    ObDereferenceObjectDeferDelete((PVOID)v14[21]);
    v14[21] = 0LL;
  }
  KeLeaveCriticalRegion();
  Irp[12] = v11;
  return v8;
}
