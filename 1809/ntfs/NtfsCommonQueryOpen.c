/*
 * XREFs of NtfsCommonQueryOpen @ 0x1C00CCC60
 * Callers:
 *     NtfsNetworkOpenCreate @ 0x1C00CCC30 (NtfsNetworkOpenCreate.c)
 *     NtfsFilterCallbackQueryOpen @ 0x1C01CB1B0 (NtfsFilterCallbackQueryOpen.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00CE180 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(_DWORD *Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // si
  int v9; // eax
  ULONG_PTR v10; // rax
  int v11; // edi
  _BYTE v13[48]; // [rsp+30h] [rbp-398h] BYREF
  __int64 v14[30]; // [rsp+60h] [rbp-368h] BYREF
  int v15; // [rsp+150h] [rbp-278h] BYREF

  memset(v13, 0, 0x28uLL);
  v8 = 1;
  v9 = NtfsInitializeLocalIrpContext((__int64)Irp, (__int64)&v15);
  if ( v9 < 0 )
  {
    Irp[12] = v9;
    return 0;
  }
  memset(v14, 0, sizeof(v14));
  v14[17] = a2;
  LODWORD(v14[19]) = a4;
  v14[18] = a3;
  v14[22] = *((_QWORD *)Irp + 23);
  if ( (*(_DWORD *)(v14[22] + 16) & 0x2000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  v10 = NtfsInitializeTopLevelIrp((ULONG_PTR)v13, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v15, v10);
  TxfMarshalTransactionForCreate(&v15, v14);
  v11 = NtfsCommonCreate((int)&v15, (PIRP)Irp, (__int64)v14);
  if ( v11 == 260 || v11 == -1073741740 )
  {
    v8 = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 657455LL);
    v11 = -1073741740;
  }
  if ( v14[23] )
  {
    ObDereferenceObjectDeferDelete((PVOID)v14[23]);
    v14[23] = 0LL;
  }
  KeLeaveCriticalRegion();
  Irp[12] = v11;
  return v8;
}
