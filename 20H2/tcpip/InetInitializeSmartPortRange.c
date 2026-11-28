/*
 * XREFs of InetInitializeSmartPortRange @ 0x1C00F2DC0
 * Callers:
 *     TcpCreateCompartment @ 0x1C00FD6F0 (TcpCreateCompartment.c)
 * Callees:
 *     InitializeAssignmentArray @ 0x1C0088020 (InitializeAssignmentArray.c)
 */

__int64 __fastcall InetInitializeSmartPortRange(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // edi
  ULONG v4; // ebx
  __int64 v5; // rsi
  unsigned int v6; // r14d
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v10; // [rsp+62h] [rbp+Ah]

  v1 = *(_DWORD *)(a1 + 148);
  v2 = 0;
  v10 = HIWORD(v1);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (_WORD)v1 )
  {
    v4 = (unsigned __int16)__ROR2__(v1, 8);
    RtlSetBits((PRTL_BITMAP)(a1 + 208), v4, HIWORD(v1));
    v5 = v4 >> 8;
    v6 = (v4 + v10 - 1) >> 8;
    while ( (unsigned int)v5 <= v6 )
    {
      v7 = *(_QWORD *)(a1 + 8 * v5 + 224);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &LockHandle);
      while ( *(_DWORD *)(v7 + 8) )
        ;
      if ( !InitializeAssignmentArray(v7) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741670;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = (unsigned int)(v5 + 1);
    }
  }
  return v2;
}
