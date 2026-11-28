/*
 * XREFs of NtfsCommonQueryOpen @ 0x1C013B6B0
 * Callers:
 *     NtfsNetworkOpenCreate @ 0x1C013B680 (NtfsNetworkOpenCreate.c)
 *     NtfsFilterCallbackQueryOpen @ 0x1C01DD240 (NtfsFilterCallbackQueryOpen.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     TxfMarshalTransactionForCreate @ 0x1C0118E20 (TxfMarshalTransactionForCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(_DWORD *Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // si
  int v9; // ecx
  ULONG_PTR v10; // rax
  int v11; // edi
  unsigned __int64 v13[2]; // [rsp+28h] [rbp-3C0h] BYREF
  _BYTE v14[40]; // [rsp+38h] [rbp-3B0h] BYREF
  __int64 v15[19]; // [rsp+60h] [rbp-388h] BYREF
  int v16; // [rsp+F8h] [rbp-2F0h]
  _DWORD v17[21]; // [rsp+FCh] [rbp-2ECh] BYREF
  int v18[152]; // [rsp+150h] [rbp-298h] BYREF

  v13[1] = (unsigned __int64)Irp;
  memset(v14, 0, sizeof(v14));
  v8 = 1;
  v13[0] = (unsigned __int64)v18;
  memset(v18, 0, 600);
  v9 = NtfsInitializeIrpContextInternal((__int64)Irp, 1, 0, v13);
  if ( !v9 )
    *(_WORD *)(v13[0] + 2) = 600;
  if ( v9 < 0 )
  {
    Irp[12] = v9;
    return 0;
  }
  memset(v15, 0, 0x88uLL);
  memset(v17, 0, sizeof(v17));
  v15[17] = a2;
  v16 = a4;
  v15[18] = a3;
  *(_QWORD *)&v17[5] = *((_QWORD *)Irp + 23);
  if ( (*(_DWORD *)(*(_QWORD *)&v17[5] + 16LL) & 0x2000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  v10 = NtfsInitializeTopLevelIrp((ULONG_PTR)v14, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v18, v10);
  TxfMarshalTransactionForCreate((__int64)v18, (__int64)v15);
  v11 = NtfsCommonCreate((__int64)v18, (_IRP *)Irp, (__int64)v15);
  if ( v11 == 260 || v11 == -1073741740 )
  {
    v8 = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 657441LL);
    v11 = -1073741740;
  }
  if ( *(_QWORD *)&v17[7] )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)&v17[7]);
    *(_QWORD *)&v17[7] = 0LL;
  }
  KeLeaveCriticalRegion();
  Irp[12] = v11;
  return v8;
}
