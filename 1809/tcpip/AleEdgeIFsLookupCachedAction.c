/*
 * XREFs of AleEdgeIFsLookupCachedAction @ 0x1C00E4310
 * Callers:
 *     AleIsReauthNeeded @ 0x1C009DC3C (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C009DE58 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     AlepEdgeIFsLookupCachedActionFastPath @ 0x1C009E418 (AlepEdgeIFsLookupCachedActionFastPath.c)
 */

char __fastcall AleEdgeIFsLookupCachedAction(PKSPIN_LOCK SpinLock, __int64 a2, unsigned int a3, int a4, _BYTE *a5)
{
  PKSPIN_LOCK v5; // rdi
  char v6; // bl
  _QWORD *i; // rax
  char v13; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v5 = SpinLock + 34;
  v6 = 0;
  if ( (SpinLock[37] & 1) == 0 )
    return 0;
  if ( AlepEdgeIFsLookupCachedActionFastPath((__int64)v5, a2, a3, a4, a5) )
    return 1;
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( *((_DWORD *)v5 + 8) == a4 )
  {
    if ( *v5 == a2 )
    {
LABEL_14:
      if ( a3 == 1 )
        v13 = *((_BYTE *)v5 + 16);
      else
        v13 = *((_BYTE *)v5 + 17);
      if ( v13 )
      {
        v6 = 1;
        *a5 = v13;
      }
    }
    else
    {
      for ( i = (_QWORD *)v5[1]; i; i = (_QWORD *)*i )
      {
        if ( *(i - 1) == a2 )
          goto LABEL_14;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
