/*
 * XREFs of SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013108
 * Callers:
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BF18 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0005400 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     InitializeFunctionSuspendControlRequest @ 0x1C0012B0C (InitializeFunctionSuspendControlRequest.c)
 *     CallNextDriverSync @ 0x1C0022C30 (CallNextDriverSync.c)
 */

__int64 __fastcall SyncSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rsi
  _IRP *v6; // r14
  int v7; // r8d
  unsigned __int16 v8; // r9
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-18h]

  v3 = a2[48];
  v6 = *(_IRP **)(v3 + 72);
  InitializeFunctionSuspendControlRequest(a1, (__int64)a2, a3);
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      WPP_RECORDER_SF_qq(a2[49], 4u, 3u, 0x58u, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids, a2[28], v6);
      *(_BYTE *)(v3 + 59) = 0;
      goto LABEL_7;
    }
    v8 = 87;
  }
  else
  {
    v8 = 86;
  }
  WPP_RECORDER_SF_qq(a2[49], 4u, 3u, v8, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids, a2[28], v6);
  *(_BYTE *)(v3 + 59) = 1;
LABEL_7:
  LOBYTE(v9) = 1;
  *(_BYTE *)(v3 + 58) = 1;
  v10 = CallNextDriverSync(a1, v6, v9);
  *(_DWORD *)(v3 + 88) = v10;
  *(_BYTE *)(v3 + 58) = 0;
  LODWORD(v12) = v10;
  WPP_RECORDER_SF_qd(a2[49], 4u, 3u, 0x59u, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids, a2[28], v12);
  IoReuseIrp(v6, 0);
  return v10;
}
