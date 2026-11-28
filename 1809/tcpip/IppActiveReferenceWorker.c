/*
 * XREFs of IppActiveReferenceWorker @ 0x1C018A070
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     WPP_SF_ddD @ 0x1C01417BC (WPP_SF_ddD.c)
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
  int active; // ebp
  unsigned int v12; // esi
  __int16 v13; // ax
  __int64 v14; // [rsp+20h] [rbp-58h]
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
    v9 = v6 + 200;
    *(_WORD *)(v6 + 56) = v7 & 0xFDFF | (v2 == 0 ? 0x200 : 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  HIDWORD(v14) = HIDWORD(v9);
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 16), v4, v5);
  if ( active < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v14) = v2;
    WPP_SF_ddD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_2393b3a037723d82c3f131c0b16f7bb6_Traceguids,
      v4,
      v14,
      active);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( !v2 )
  {
    v12 = v4 - 1;
    if ( v12 )
    {
      if ( v12 == 11 )
      {
        if ( active < 0 )
        {
          *(_WORD *)(v6 + 56) &= ~0x200u;
        }
        else
        {
          v13 = *(_WORD *)(v6 + 136);
          if ( v13 == *(_WORD *)(v1 + 492) )
            *(_WORD *)(v6 + 136) = v13 + 1;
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
