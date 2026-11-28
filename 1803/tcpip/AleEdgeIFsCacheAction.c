/*
 * XREFs of AleEdgeIFsCacheAction @ 0x1C008B49C
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C008B17C (AleInspectTcpDatagram.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 */

char __fastcall AleEdgeIFsCacheAction(__int64 a1, __int64 a2, _SLIST_ENTRY *a3, int a4, int a5, char a6, int a7)
{
  char v7; // bl
  char v12; // al
  _SLIST_ENTRY *v14; // rax
  char v15; // cl
  bool v16; // zf
  _QWORD *i; // rcx
  PSLIST_ENTRY v18; // rcx
  char v19; // al
  _QWORD *v20; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  PSLIST_ENTRY v22; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( *(_DWORD *)(a1 + 32) != a7 )
      goto LABEL_10;
    if ( *(_QWORD *)a1 )
    {
      if ( *(_SLIST_ENTRY **)a1 == a3 )
      {
        v14 = (_SLIST_ENTRY *)a1;
      }
      else
      {
        for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
        {
          v14 = (_SLIST_ENTRY *)(i - 1);
          if ( (_SLIST_ENTRY *)*(i - 1) == a3 )
            goto LABEL_13;
        }
        v14 = 0LL;
      }
LABEL_13:
      v22 = v14;
      if ( v14 )
      {
        v15 = a6;
        if ( a4 == 1 )
        {
          LOBYTE(v14[1].Next) = a6;
          if ( a5 == 1 )
            BYTE1(v14[1].Next) = v15;
        }
        else
        {
          BYTE1(v14[1].Next) = a6;
          if ( a4 == a5 )
            LOBYTE(v14[1].Next) = v15;
        }
      }
      else
      {
        if ( WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v22) )
          goto LABEL_10;
        v18 = v22;
        if ( !v22 )
          goto LABEL_10;
        *((_QWORD *)&v22->Next + 1) = 0LL;
        v18[1].Next = 0LL;
        v19 = a6;
        v18->Next = a3;
        if ( a4 == 1 )
        {
          LOBYTE(v18[1].Next) = v19;
          if ( a5 == 1 )
            BYTE1(v18[1].Next) = v19;
        }
        else
        {
          BYTE1(v18[1].Next) = v19;
          if ( a4 == a5 )
            LOBYTE(v18[1].Next) = v19;
        }
        v20 = &v18->Next + 1;
        *v20 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v20;
      }
    }
    else
    {
      v12 = a6;
      *(_QWORD *)a1 = a3;
      if ( a4 == 1 )
      {
        v16 = a5 == 1;
        *(_BYTE *)(a1 + 16) = v12;
        if ( v16 )
          *(_BYTE *)(a1 + 17) = v12;
      }
      else
      {
        *(_BYTE *)(a1 + 17) = v12;
        if ( a4 == a5 )
          *(_BYTE *)(a1 + 16) = v12;
      }
    }
    v7 = 1;
LABEL_10:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v7;
  }
  return 0;
}
