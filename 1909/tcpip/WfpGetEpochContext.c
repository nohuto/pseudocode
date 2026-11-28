/*
 * XREFs of WfpGetEpochContext @ 0x1C00CBD8C
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C00062D8 (WfpIsOffloadPossibleEx.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152768 (ProcessAleForTcpFastPath.c)
 *     WfpAleUpdateIPsecLsoOffload @ 0x1C0154800 (WfpAleUpdateIPsecLsoOffload.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0156CC4 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C0025478 (WfpAleInitializeEpochContext.c)
 */

void __fastcall WfpGetEpochContext(__int64 a1, __int16 a2, int a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  __int64 v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 24) == 6 )
    {
      v8 = *(_DWORD *)(a1 + 32);
      if ( (v8 & 0x10) == 0 )
      {
        if ( (v8 & 0x1000) == 0 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
          while ( *(_DWORD *)(a1 + 8) )
            ;
          _m_prefetchw((const void *)(a1 + 32));
          v10 = *(_DWORD *)(a1 + 32);
          do
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v10 | 0x1000, v10);
          }
          while ( v11 != v10 );
          if ( (v10 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a2, a3, 0, 0, 0, 0LL, a1 + 328);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        v9 = a1 + 328;
        goto LABEL_6;
      }
    }
    if ( a4 )
    {
      v9 = a4 + 328;
LABEL_6:
      *a5 = v9;
    }
  }
}
