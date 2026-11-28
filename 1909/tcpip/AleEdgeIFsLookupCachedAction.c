/*
 * XREFs of AleEdgeIFsLookupCachedAction @ 0x1C016A68C
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C015F338 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

char __fastcall AleEdgeIFsLookupCachedAction(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _BYTE *a6)
{
  char v6; // bl
  char v12; // al
  _QWORD *i; // rax
  char v14; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 32) == a5 && *(_QWORD *)a1 == a3 )
  {
    v12 = a4 == 1 ? *(_BYTE *)(a1 + 16) : *(_BYTE *)(a1 + 17);
    if ( v12 )
    {
      *a6 = v12;
      if ( *(_DWORD *)(a1 + 32) == a5 )
        return 1;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
    ;
  if ( *(_DWORD *)(a1 + 32) == a5 )
  {
    if ( *(_QWORD *)a1 == a3 )
    {
LABEL_20:
      if ( a4 == 1 )
        v14 = *(_BYTE *)(a1 + 16);
      else
        v14 = *(_BYTE *)(a1 + 17);
      if ( v14 )
      {
        v6 = 1;
        *a6 = v14;
      }
    }
    else
    {
      for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
      {
        if ( *(i - 1) == a3 )
          goto LABEL_20;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
