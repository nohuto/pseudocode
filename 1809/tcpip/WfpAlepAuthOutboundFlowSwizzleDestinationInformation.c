/*
 * XREFs of WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0162F00
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpAlePreClassifyForLayer @ 0x1C00AEF70 (WfpAlePreClassifyForLayer.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 */

__int64 __fastcall WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
        unsigned __int16 *a1,
        __int64 a2,
        __int16 a3,
        int *a4,
        __int64 a5)
{
  __int64 v5; // rsi
  __int64 v7; // r14
  int v8; // r13d
  __int64 v10; // rax
  int v11; // ecx
  unsigned int *v13; // rcx
  unsigned int *v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 v16; // r15
  int v17; // r15d
  __int64 v18; // rcx
  int v19; // r15d
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF
  int v23; // [rsp+B0h] [rbp+48h] BYREF
  int v24; // [rsp+B8h] [rbp+50h] BYREF
  int v25; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+60h] BYREF

  v5 = a5;
  v26 = 0LL;
  v21 = 0LL;
  v23 = 0;
  v7 = 0LL;
  v24 = 0;
  v8 = 0;
  v10 = 2LL * a1[7];
  v25 = 0;
  v11 = *a4;
  *(_DWORD *)(a5 + 8 * v10) = *a4;
  if ( v11 == 3 )
  {
    v13 = (unsigned int *)(a2 + 76);
    v14 = (unsigned int *)(a2 + 80);
    if ( *(_WORD *)(a2 + 72) != 23 )
      v14 = v13;
    *(_DWORD *)(v5 + 16LL * a1[7] + 8) = _byteswap_ulong(*v14);
  }
  else if ( v11 == 11 )
  {
    v15 = 8LL;
    if ( *(_WORD *)(a2 + 72) != 23 )
      v15 = 4LL;
    *(_QWORD *)(v5 + 16LL * a1[7] + 8) = a2 + 72 + v15;
  }
  v16 = 83;
  *(_DWORD *)(v5 + 16LL * a1[8]) = 2;
  *(_WORD *)(v5 + 16LL * a1[8] + 8) = __ROR2__(*(_WORD *)(a2 + 74), 8);
  if ( a3 != 2 )
    v16 = 87;
  KfdGetLayerPreclassifyEpoch(v16, &v23);
  if ( v23 != *(_DWORD *)(a2 + 368) )
  {
    v7 = WfpAlePreClassifyForLayer(a3, 0LL, 0LL, (_DWORD *)(v5 + 16LL * a1[7]), 0LL, v16, &v26, 0LL);
    if ( v7 )
      goto LABEL_21;
    v8 = 1;
  }
  v17 = 85;
  v18 = 85LL;
  if ( a3 != 2 )
    LOWORD(v18) = 89;
  KfdGetLayerPreclassifyEpoch(v18, &v24);
  if ( v24 != *(_DWORD *)(a2 + 376) )
  {
    LOWORD(v25) = __ROR2__(*(_WORD *)(v5 + 16LL * a1[8] + 8), 8);
    if ( a3 != 2 )
      v17 = 89;
    v7 = WfpAlePreClassifyForLayer(a3, 0LL, 0LL, 0LL, (__int16 *)&v25, v17, &v21, 0LL);
    if ( !v7 )
    {
      v19 = 1;
      goto LABEL_23;
    }
LABEL_21:
    WfpReportError(v7, (int)"WfpAlepAuthOutboundFlowSwizzleDestinationInformation");
    return v7;
  }
  v19 = v25;
LABEL_23:
  if ( v8 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    *(_DWORD *)(a2 + 368) = v23;
    *(_QWORD *)(a2 + 392) = v26;
    *(_DWORD *)(v5 + 16LL * a1[43]) = 20;
    *(_QWORD *)(v5 + 16LL * a1[43] + 8) = a2 + 392;
    if ( v19 )
    {
      *(_DWORD *)(a2 + 376) = v24;
      *(_QWORD *)(a2 + 408) = v21;
      *(_DWORD *)(v5 + 16LL * a1[44]) = 20;
      *(_QWORD *)(v5 + 16LL * a1[44] + 8) = a2 + 408;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v7;
}
