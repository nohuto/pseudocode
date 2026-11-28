/*
 * XREFs of IppActiveReferenceWorker @ 0x1C0162A40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WPP_SF_DDd @ 0x1C01789DC (WPP_SF_DDd_ea_1C01789DC.c)
 */

void __fastcall IppActiveReferenceWorker(_QWORD *P)
{
  __int64 v1; // rbx
  unsigned __int8 v2; // r14
  unsigned int v4; // esi
  unsigned int v5; // r12d
  __int64 v6; // rdi
  __int16 v7; // dx
  __int16 v8; // ax
  __int64 v9; // rbp
  char v10; // al
  __int64 v11; // r9
  int active; // ebp
  unsigned int v13; // esi
  __int16 v14; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v1 = P[2];
  v2 = *((_BYTE *)P + 24);
  v4 = *((_DWORD *)P + 7);
  v5 = *((_DWORD *)P + 8);
  v6 = P[5];
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( v4 == 1 )
  {
    v10 = *(_BYTE *)(v1 + 420) & 0x10;
    if ( v2 )
    {
      if ( !v10 )
        goto LABEL_33;
    }
    else if ( v10 )
    {
      goto LABEL_33;
    }
    v9 = v1 + 968;
    *(_BYTE *)(v1 + 420) = *(_BYTE *)(v1 + 420) & 0xEF | (v2 == 0 ? 0x10 : 0);
  }
  else
  {
    if ( v4 != 12 )
      goto LABEL_33;
    v7 = *(_WORD *)(v6 + 56);
    v8 = v7 & 0x200;
    if ( v2 )
    {
      if ( !v8 )
        goto LABEL_33;
    }
    else if ( v8 )
    {
      goto LABEL_33;
    }
    v9 = v6 + 192;
    *(_WORD *)(v6 + 56) = v7 & 0xFDFF | (v2 == 0 ? 0x200 : 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v11) = v2;
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 16), v4, v5, v11, v9);
  if ( active < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13LL,
      &WPP_80c891b1004b3373dde48f41e878e168_Traceguids,
      v4,
      v2,
      active);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( !v2 )
  {
    v13 = v4 - 1;
    if ( v13 )
    {
      if ( v13 == 11 )
      {
        if ( active < 0 )
        {
          *(_WORD *)(v6 + 56) &= ~0x200u;
        }
        else
        {
          v14 = *(_WORD *)(v6 + 136);
          if ( v14 == *(_WORD *)(v1 + 492) )
            *(_WORD *)(v6 + 136) = v14 + 1;
        }
      }
    }
    else if ( active < 0 )
    {
      *(_BYTE *)(v1 + 420) &= ~0x10u;
    }
    else if ( *(_DWORD *)(v1 + 480) == 2 )
    {
      *(_DWORD *)(v1 + 480) = 3;
    }
  }
LABEL_33:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  IppDereferenceInterface((PVOID)v1);
  ExFreePoolWithTag(P, 0);
}
