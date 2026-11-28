/*
 * XREFs of WfpAlePreClassify @ 0x1C00AEEB4
 * Callers:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C00AE4D8 (WfpAlepAuthorizeOrClassifyRaw.c)
 * Callees:
 *     WfpAlePreClassifyForLayer @ 0x1C00AEF70 (WfpAlePreClassifyForLayer.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     AleSetFlowPreclassified @ 0x1C015CB14 (AleSetFlowPreclassified.c)
 */

__int64 __fastcall WfpAlePreClassify(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  int v7; // eax
  unsigned int v10; // ebx
  int v11; // r14d
  __int64 v12; // r12
  __int64 v13; // rax
  __int64 v14; // rdi
  int v16; // edx
  int v17; // [rsp+40h] [rbp-30h] BYREF
  KSPIN_LOCK v18; // [rsp+48h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+50h]

  v21 = a3;
  v7 = a3;
  if ( a2 == 2 )
  {
    v10 = 82;
    v11 = 85;
  }
  else
  {
    v10 = 86;
    v11 = 89;
  }
  v12 = a6;
  while ( 1 )
  {
    v20 = 0;
    v17 = 0;
    v18 = 0LL;
    v13 = WfpAlePreClassifyForLayer(a2, v7, a4, a5, v12, v10, (__int64)&v18, (__int64)&v20);
    v14 = v13;
    if ( v13 )
      break;
    if ( v20 )
    {
      AleSetFlowPreclassified(SpinLock, v10);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v10, &v17);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v16 = (int)(v10 - 82) % 4;
      SpinLock[v16 + 56] = v18;
      *((_DWORD *)SpinLock + v16 + 96) = v17;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v7 = v21;
    if ( (int)++v10 > v11 )
      return v14;
  }
  WfpReportError(v13, "WfpAlePreClassify");
  return v14;
}
