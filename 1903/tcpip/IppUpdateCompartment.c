/*
 * XREFs of IppUpdateCompartment @ 0x1C01894D0
 * Callers:
 *     IppUpdateAllProtocolCompartments @ 0x1C009DB04 (IppUpdateAllProtocolCompartments.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00AD458 (IppFindOrCreateCompartmentById.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0189090 (IpSetAllCompartmentForwardingParameters.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0189364 (IppCommitSetAllCompartmentParameters.c)
 * Callees:
 *     IppUpdateInterface @ 0x1C0097D0C (IppUpdateInterface.c)
 *     IppDeleteMfeSetUnderLock @ 0x1C0192B50 (IppDeleteMfeSetUnderLock.c)
 */

void __fastcall IppUpdateCompartment(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  __int64 v14; // r14
  char v17; // dl
  int v18; // edi
  char v19; // r14
  char v20; // r15
  bool v21; // r13
  char v22; // r12
  __int64 v23; // rsi
  char v24; // al
  KSPIN_LOCK *i; // rsi
  char v26; // al
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+60h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+78h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-21h] BYREF
  char v31; // [rsp+118h] [rbp+67h]

  v31 = a9;
  memset(&v28, 0, sizeof(v28));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = a1 + 144;
  memset(&v27, 0, sizeof(v27));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 144), &LockHandle);
  while ( *(_DWORD *)(v14 + 8) )
    ;
  if ( a2 != -1 )
    *(_BYTE *)(a1 + 65) = a2;
  if ( a3 == -1 )
  {
    v17 = 0;
  }
  else
  {
    v17 = 1;
    *(_DWORD *)(a1 + 636) = 8 * a3;
  }
  if ( a4 != -1 )
  {
    *(_DWORD *)(a1 + 1100) = a4;
    *(_DWORD *)(a1 + 1548) = a4;
  }
  v18 = a5;
  if ( !a6 )
    goto LABEL_17;
  if ( !a5 )
  {
    ++*(_DWORD *)(a1 + 72);
    goto LABEL_18;
  }
  if ( a5 != 1 )
  {
LABEL_17:
    if ( v18 == -1 )
      goto LABEL_20;
    goto LABEL_18;
  }
  if ( (int)--*(_DWORD *)(a1 + 72) > 0 )
  {
    v18 = -1;
    goto LABEL_17;
  }
  *(_DWORD *)(a1 + 72) = 0;
LABEL_18:
  if ( *(_DWORD *)(a1 + 68) != v18 )
  {
    *(_DWORD *)(a1 + 68) = v18;
    v17 = 1;
  }
LABEL_20:
  v19 = a7;
  if ( a7 != -1 )
  {
    v19 = a7 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 2) != 0) != (a7 != 0) )
    {
      v17 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xFD | (2 * v19);
    }
  }
  v20 = a8;
  if ( a8 != -1 )
  {
    v20 = a8 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 4) != 0) != (a8 != 0) )
    {
      v17 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xFB | (4 * v20);
    }
  }
  if ( a9 == -1 || (v21 = a9 != 0, a9 = v21, v22 = v21, ((*(_BYTE *)(a1 + 64) & 8) != 0) == v21) )
  {
    v22 = a9;
  }
  else
  {
    v17 = 1;
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xF7 | (8 * v21);
    if ( !v31 )
    {
      v23 = *(_QWORD *)(a1 + 712);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 + 16), &v27);
      while ( *(_DWORD *)(v23 + 24) )
        ;
      IppDeleteMfeSetUnderLock(a1);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v27);
      v17 = 1;
    }
  }
  if ( a10 != -1 )
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xEF | (a10 != 0 ? 0x10 : 0);
  if ( a11 != -1 )
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xDF | (a11 != 0 ? 0x20 : 0);
  v24 = v17;
  if ( a12 != -1 )
    v24 = 1;
  if ( v24 )
  {
    for ( i = *(KSPIN_LOCK **)(a1 + 160); i != (KSPIN_LOCK *)(a1 + 160); i = (KSPIN_LOCK *)*i )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(i + 27, &v28);
      while ( *((_DWORD *)i + 56) )
        ;
      if ( v18 == -1LL )
        v26 = -1;
      else
        v26 = *(_DWORD *)(a1 + 68) == 0;
      IppUpdateInterface((__int64)(i - 21), a3, 255, 255, 255, 255, v26, v19, v20, v22, 255, a12);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v28);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
