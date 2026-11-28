/*
 * XREFs of InetInitializeSmartPortRange @ 0x1C01A5A6C
 * Callers:
 *     TcpCreateCompartment @ 0x1C00EDF20 (TcpCreateCompartment.c)
 * Callees:
 *     InitializeAssignmentArray @ 0x1C01A67FC (InitializeAssignmentArray.c)
 */

__int64 __fastcall InetInitializeSmartPortRange(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // esi
  ULONG v4; // ebx
  ULONG v5; // edi
  __int64 v6; // rbp
  unsigned int v7; // edi
  __int64 v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 156);
  v2 = 0;
  if ( (_WORD)v1 )
  {
    v4 = (unsigned __int16)__ROR2__(v1, 8);
    v5 = HIWORD(*(_DWORD *)(a1 + 156));
    RtlSetBits((PRTL_BITMAP)(a1 + 216), v4, v5);
    v6 = v4 >> 8;
    v7 = (v4 + v5 - 1) >> 8;
    while ( (unsigned int)v6 <= v7 )
    {
      v8 = *(_QWORD *)(a1 + 8 * v6 + 232);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
      while ( *(_DWORD *)(v8 + 8) )
        ;
      if ( !(unsigned __int8)InitializeAssignmentArray(v8) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741670;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = (unsigned int)(v6 + 1);
    }
  }
  return v2;
}
