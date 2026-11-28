/*
 * XREFs of InetInitializeSmartPortRange @ 0x1C00CE56C
 * Callers:
 *     TcpCreateCompartment @ 0x1C00CDBD0 (TcpCreateCompartment.c)
 * Callees:
 *     InitializeAssignmentArray @ 0x1C00D576C (InitializeAssignmentArray.c)
 */

__int64 __fastcall InetInitializeSmartPortRange(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // esi
  ULONG v5; // ebx
  ULONG v6; // edi
  __int64 v7; // rbp
  unsigned int v8; // edi
  __int64 v9; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 148);
  v2 = 0;
  if ( (_WORD)v1 )
  {
    v5 = (unsigned __int16)__ROR2__(v1, 8);
    v6 = HIWORD(*(_DWORD *)(a1 + 148));
    RtlSetBits((PRTL_BITMAP)(a1 + 208), v5, v6);
    v7 = v5 >> 8;
    v8 = (v5 + v6 - 1) >> 8;
    while ( (unsigned int)v7 <= v8 )
    {
      v9 = *(_QWORD *)(a1 + 8 * v7 + 224);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
      while ( *(_DWORD *)(v9 + 8) )
        ;
      if ( !(unsigned __int8)InitializeAssignmentArray(v9) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741670;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = (unsigned int)(v7 + 1);
    }
  }
  return v2;
}
