/*
 * XREFs of Ipv4SendEchoRequestComplete @ 0x1C00BF040
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C00BF0B0 (IppDereferenceEchoRequest.c)
 *     IppFreeNetBufferListForEcho @ 0x1C00BF110 (IppFreeNetBufferListForEcho.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BF1A4 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C00BF2A4 (IppRemoveEchoRequest.c)
 *     IppInsertEchoRequest @ 0x1C00CE578 (IppInsertEchoRequest.c)
 */

__int64 __fastcall Ipv4SendEchoRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  int v5; // ebp
  __int64 v7; // rsi
  __int64 v8; // rcx
  KIRQL v10; // r14
  int v11; // eax
  __int64 v12; // rdx
  char v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 140);
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 56) + 40LL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  if ( (*(_BYTE *)(v8 + 10) & 5) == 0 )
    MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
  LOBYTE(a2) = a3;
  IppFreeNetBufferListForEcho(a1, a2);
  if ( v5 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 17904));
    IppRemoveEchoRequest(v3);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 17904));
    if ( (*(_DWORD *)(v3 + 68) & 5) == 0 )
    {
      MmUnlockPages(*(PMDL *)(v3 + 72));
      IoFreeMdl(*(PMDL *)(v3 + 72));
      *(_DWORD *)(v3 + 68) |= 1u;
      *(_QWORD *)(v3 + 72) = 0LL;
      v11 = *(_DWORD *)(v3 + 68);
      *(_DWORD *)(v3 + 120) = v5;
      if ( (v11 & 2) == 0 )
      {
        if ( (unsigned int)IppNotifyEchoRequestChange(v3) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 17904));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
          IppInsertEchoRequest(v7 + 17792, v12, v3);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 17904));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 17936));
        }
        else
        {
          *(_DWORD *)(v3 + 68) |= 2u;
          IppDereferenceEchoRequest((PVOID)v3);
        }
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 17920));
      RtlCleanupTimerWheelEntry(*(_QWORD *)(v7 + 17912), v3 + 32, &v13);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 17920));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v3, v10);
  }
  return IppDereferenceEchoRequest((PVOID)v3);
}
