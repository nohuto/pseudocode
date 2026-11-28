/*
 * XREFs of IppActiveReferenceWorker @ 0x1C018B2E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 */

void __fastcall IppActiveReferenceWorker(_QWORD *P)
{
  __int64 v1; // rbx
  unsigned __int8 v2; // r14
  unsigned int v3; // esi
  unsigned int v5; // r12d
  __int64 v6; // rdi
  __int16 v7; // dx
  __int16 v8; // ax
  char v9; // al
  int active; // ebp
  unsigned int v11; // esi
  __int16 v12; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v1 = P[2];
  v2 = *((_BYTE *)P + 24);
  v3 = *((_DWORD *)P + 7);
  v5 = *((_DWORD *)P + 8);
  v6 = P[5];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( v3 == 1 )
  {
    v9 = *(_BYTE *)(v1 + 420) & 0x10;
    if ( v2 )
    {
      if ( !v9 )
        goto LABEL_32;
    }
    else if ( v9 )
    {
      goto LABEL_32;
    }
    *(_BYTE *)(v1 + 420) = *(_BYTE *)(v1 + 420) & 0xEF | (v2 == 0 ? 0x10 : 0);
  }
  else
  {
    if ( v3 != 12 )
      goto LABEL_32;
    v7 = *(_WORD *)(v6 + 56);
    v8 = v7 & 0x200;
    if ( v2 )
    {
      if ( !v8 )
        goto LABEL_32;
    }
    else if ( v8 )
    {
      goto LABEL_32;
    }
    *(_WORD *)(v6 + 56) = v7 & 0xFDFF | (v2 == 0 ? 0x200 : 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 16), v3, v5);
  if ( active < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
    McTemplateK0qqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_ACTIVE_REF_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      v2,
      *(_DWORD *)(v1 + 8),
      v5,
      active);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( !v2 )
  {
    v11 = v3 - 1;
    if ( v11 )
    {
      if ( v11 == 11 )
      {
        if ( active < 0 )
        {
          *(_WORD *)(v6 + 56) &= ~0x200u;
        }
        else
        {
          v12 = *(_WORD *)(v6 + 136);
          if ( v12 == *(_WORD *)(v1 + 492) )
            *(_WORD *)(v6 + 136) = v12 + 1;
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
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  IppDereferenceInterface((PVOID)v1);
  ExFreePoolWithTag(P, 0);
}
