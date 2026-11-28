/*
 * XREFs of USBPORT_SimulateInterrupt @ 0x1C00085E0
 * Callers:
 *     USBPORT_InvalidateController @ 0x1C0008570 (USBPORT_InvalidateController.c)
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORT_SimulateInterrupt(__int64 a1)
{
  ULONG_PTR v1; // rbx
  PVOID PoolWithTag; // rax
  signed __int64 v4; // rdi
  __int64 v5; // rsi
  KIRQL v6; // al
  KIRQL v7; // r15
  signed __int64 *v8; // rax
  __int64 v9; // rcx
  ULONG TimeIncrement; // eax

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  v4 = (signed __int64)PoolWithTag;
  if ( PoolWithTag )
  {
    LOBYTE(PoolWithTag) = 0;
    *(_QWORD *)v4 = 0LL;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_QWORD *)(v4 + 32) = 0LL;
    *(_QWORD *)(v4 + 40) = 0LL;
    *(_QWORD *)(v4 + 48) = 0LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 64) + 552LL;
  }
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 512));
    *(_DWORD *)(v4 + 24) = 1380927861;
    *(_QWORD *)(v4 + 16) = a1;
    v7 = v6;
    if ( v4 == v5 + 552 )
    {
      *(_WORD *)(v4 + 48) = 256;
      ++*(_DWORD *)(v5 + 544);
    }
    else
    {
      *(_DWORD *)(v4 + 28) = 1231907187;
      *(_WORD *)(v4 + 48) = 1;
      *(_QWORD *)(v4 + 32) = v4;
      *(_QWORD *)(v4 + 40) = v4;
      v8 = *(signed __int64 **)(v5 + 536);
      if ( *v8 != v5 + 528 )
        __fastfail(3u);
      *(_QWORD *)v4 = v5 + 528;
      *(_QWORD *)(v4 + 8) = v8;
      *v8 = v4;
      *(_QWORD *)(v5 + 536) = v4;
    }
    ++*(_DWORD *)(v5 + 520);
    KeReadStateEvent((PRKEVENT)(v5 + 744));
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 512), v7);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 5232), v4, 0LL) )
    {
      USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v4 + 16), v4);
      LOBYTE(PoolWithTag) = USBPORT_Core_FreeIoRequest(v4);
    }
    else
    {
      v9 = *(_QWORD *)(v1 + 5224);
      if ( v9 )
      {
        LOBYTE(PoolWithTag) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExSetTimer)(
                                v9,
                                -20000LL,
                                0LL,
                                0LL);
      }
      else
      {
        TimeIncrement = KeQueryTimeIncrement();
        LOBYTE(PoolWithTag) = KeSetTimer(
                                (PKTIMER)(v1 + 5160),
                                (LARGE_INTEGER)(int)(-9999 - TimeIncrement),
                                (PKDPC)(v1 + 5096));
      }
    }
  }
  return (char)PoolWithTag;
}
