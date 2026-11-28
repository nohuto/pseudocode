/*
 * XREFs of WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0164CF8
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAlePreClassifyForLayer @ 0x1C016BED8 (WfpAlePreClassifyForLayer.c)
 */

__int64 __fastcall WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned __int16 a3,
        _DWORD *a4,
        __int64 a5)
{
  __int64 v5; // rsi
  __int64 v7; // rcx
  __int64 v8; // r14
  int v9; // r13d
  unsigned int *v12; // rcx
  unsigned int *v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 v15; // r15
  int v16; // r15d
  __int64 v17; // rcx
  int v18; // r15d
  _QWORD *v19; // rcx
  _QWORD *v20; // rcx
  __int64 v22; // [rsp+40h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF
  int v24; // [rsp+B0h] [rbp+48h] BYREF
  int v25; // [rsp+B8h] [rbp+50h] BYREF
  int v26; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+60h] BYREF

  v5 = a5;
  v24 = 0;
  v7 = a1[7];
  v8 = 0LL;
  v27 = 0LL;
  v25 = 0;
  v9 = 0;
  v22 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v26 = 0;
  *(_DWORD *)(a5 + 16 * v7) = *a4;
  if ( *a4 == 3 )
  {
    v12 = (unsigned int *)(a2 + 76);
    v13 = (unsigned int *)(a2 + 80);
    if ( *(_WORD *)(a2 + 72) != 23 )
      v13 = v12;
    *(_DWORD *)(v5 + 16LL * a1[7] + 8) = _byteswap_ulong(*v13);
  }
  else if ( *a4 == 11 )
  {
    v14 = 8LL;
    if ( *(_WORD *)(a2 + 72) != 23 )
      v14 = 4LL;
    *(_QWORD *)(v5 + 16LL * a1[7] + 8) = a2 + 72 + v14;
  }
  v15 = 83;
  *(_DWORD *)(v5 + 16LL * a1[8]) = 2;
  *(_WORD *)(v5 + 16LL * a1[8] + 8) = __ROR2__(*(_WORD *)(a2 + 74), 8);
  if ( a3 != 2 )
    v15 = 87;
  KfdGetLayerPreclassifyEpoch(v15, &v24);
  if ( v24 != *(_DWORD *)(a2 + 368) )
  {
    v8 = WfpAlePreClassifyForLayer(a3, 0, 0, (unsigned int)v5 + 16 * a1[7], 0LL, v15, (__int64)&v27, 0LL);
    if ( v8 )
      goto LABEL_21;
    v9 = 1;
  }
  v16 = 85;
  v17 = 85LL;
  if ( a3 != 2 )
    LOWORD(v17) = 89;
  KfdGetLayerPreclassifyEpoch(v17, &v25);
  if ( v25 != *(_DWORD *)(a2 + 376) )
  {
    LOWORD(v26) = __ROR2__(*(_WORD *)(v5 + 16LL * a1[8] + 8), 8);
    if ( a3 != 2 )
      v16 = 89;
    v8 = WfpAlePreClassifyForLayer(a3, 0, 0, 0, (__int64)&v26, v16, (__int64)&v22, 0LL);
    if ( !v8 )
    {
      v18 = 1;
      goto LABEL_23;
    }
LABEL_21:
    WfpReportError(v8, (int)"WfpAlepAuthOutboundFlowSwizzleDestinationInformation");
    return v8;
  }
  v18 = v26;
LABEL_23:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
    ;
  v19 = (_QWORD *)(a2 + 392);
  if ( v9 )
  {
    *(_DWORD *)(a2 + 368) = v24;
    *v19 = v27;
  }
  *(_DWORD *)(v5 + 16LL * a1[43]) = 20;
  *(_QWORD *)(v5 + 16LL * a1[43] + 8) = v19;
  v20 = (_QWORD *)(a2 + 408);
  if ( v18 )
  {
    *(_DWORD *)(a2 + 376) = v25;
    *v20 = v22;
  }
  *(_DWORD *)(v5 + 16LL * a1[44]) = 20;
  *(_QWORD *)(v5 + 16LL * a1[44] + 8) = v20;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v8;
}
