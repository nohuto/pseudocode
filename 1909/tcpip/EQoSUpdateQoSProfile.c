/*
 * XREFs of EQoSUpdateQoSProfile @ 0x1C0174EAC
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C016F0BC (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpTransplantNetBlock @ 0x1C0171058 (EQoSpTransplantNetBlock.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpDereferenceFlowUnit @ 0x1C00B2CF4 (EQoSpDereferenceFlowUnit.c)
 *     EQoSpLookupQoSProfileFlow @ 0x1C00B2E5C (EQoSpLookupQoSProfileFlow.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     EQoSpCreateQoSFlow @ 0x1C0175110 (EQoSpCreateQoSFlow.c)
 *     WPP_SF_Iq @ 0x1C0175310 (WPP_SF_Iq.c)
 */

char __fastcall EQoSUpdateQoSProfile(__int64 a1, _OWORD *a2, _DWORD *a3)
{
  __int64 v3; // r12
  int v7; // eax
  char v8; // di
  int v9; // edx
  __int64 v10; // r8
  int v11; // ecx
  int v12; // eax
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rax
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // r13
  __int64 v18; // rcx
  _QWORD *v19; // rsi
  volatile signed __int32 *v20; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID Entry; // [rsp+80h] [rbp+30h] BYREF

  v3 = a1 + 16;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v7 = memcmp((const void *)(a1 + 40), a2, 0x30uLL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  v8 = 0;
  if ( v7 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    if ( memcmp((const void *)(a1 + 40), a2, 0x30uLL) )
    {
      v9 = *((_DWORD *)a2 + 2);
      v10 = 0xFFFFFFFFLL;
      if ( v9 != -1 || (v11 = 0, *((_QWORD *)a2 + 2) != -1LL) )
        v11 = 1;
      if ( *(_DWORD *)(a1 + 48) != -1 || (v12 = 0, *(_QWORD *)(a1 + 56) != -1LL) )
        v12 = 1;
      if ( v11 != v12 )
      {
        if ( v9 == -1 && *((_QWORD *)a2 + 2) == -1LL )
          --*a3;
        else
          ++*a3;
      }
      *(_OWORD *)(a1 + 40) = *a2;
      *(_OWORD *)(a1 + 56) = a2[1];
      *(_OWORD *)(a1 + 72) = a2[2];
      v13 = *(volatile signed __int32 **)(a1 + 88);
      Entry = (PVOID)v13;
      if ( v13 != (volatile signed __int32 *)(a1 + 88) )
      {
        while ( 1 )
        {
          v14 = *((_QWORD *)v13 + 4);
          if ( v14 == -1 )
            break;
          if ( !v14 )
          {
            *((_DWORD *)v13 + 5) |= 4u;
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v16 = 17LL;
LABEL_22:
              WPP_SF_Iq(*((_QWORD *)v15 + 3), v16, v10, *((_QWORD *)v13 + 3), a1);
            }
LABEL_23:
            v13 = *(volatile signed __int32 **)v13;
            goto LABEL_37;
          }
          _InterlockedIncrement(v13 + 4);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v17 = Entry;
          EQoSpCreateQoSFlow(v18, *((_QWORD *)Entry + 3), a1, *((_QWORD *)v13 + 4));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
          while ( *(_DWORD *)(v3 + 8) )
            ;
          v19 = Entry;
          if ( (*((_DWORD *)Entry + 5) & 1) != 0 )
          {
            v20 = EQoSpLookupQoSProfileFlow(a1, v17[3], (volatile signed __int32 **)&Entry);
            v13 = v20;
            if ( v20 )
            {
              Entry = (PVOID)v20;
              EQoSpDereferenceFlowUnit((PVOID)v20);
            }
            else
            {
              v13 = (volatile signed __int32 *)Entry;
            }
            EQoSpDereferenceFlowUnit(v19);
            goto LABEL_38;
          }
          EQoSpDereferenceFlowUnit(Entry);
          v13 = (volatile signed __int32 *)*v19;
LABEL_37:
          Entry = (PVOID)v13;
LABEL_38:
          if ( v13 == (volatile signed __int32 *)(a1 + 88) )
            goto LABEL_39;
        }
        *((_DWORD *)v13 + 5) |= 2u;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v16 = 16LL;
          goto LABEL_22;
        }
        goto LABEL_23;
      }
LABEL_39:
      v8 = 1;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    LOBYTE(v7) = v8;
  }
  return v7;
}
