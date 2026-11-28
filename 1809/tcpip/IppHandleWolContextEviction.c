/*
 * XREFs of IppHandleWolContextEviction @ 0x1C01856AC
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C01762F0 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008DEC0 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppScheduleWolWorkItem @ 0x1C00DE420 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppTraceWolContext @ 0x1C0185C38 (IppTraceWolContext.c)
 */

void __fastcall IppHandleWolContextEviction(__int64 a1, int a2, __int64 a3)
{
  __int64 *v5; // rbx
  __int64 *i; // rax
  unsigned int v7; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v9; // rsi
  KIRQL NewIrql; // [rsp+20h] [rbp-69h] BYREF
  char j; // [rsp+21h] [rbp-68h]
  int v12; // [rsp+28h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v14[6]; // [rsp+50h] [rbp-39h] BYREF

  v12 = a2;
  v5 = 0LL;
  memset(v14, 0, sizeof(v14));
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  for ( i = *(__int64 **)(a1 + 880); i != (__int64 *)(a1 + 880); v5 = 0LL )
  {
    v5 = i;
    if ( *((_DWORD *)i + 4) == v12 )
      break;
    i = (__int64 *)*i;
  }
  if ( (byte_1C0206F38 & 8) != 0 )
    IppTraceWolContext(a1, v5, 4LL, v5 == 0LL ? 0xC0000225 : 0);
  if ( v5 )
  {
    v14[0] = *(_OWORD *)v5;
    v14[1] = *((_OWORD *)v5 + 1);
    v14[2] = *((_OWORD *)v5 + 2);
    v14[3] = *((_OWORD *)v5 + 3);
    v14[4] = *((_OWORD *)v5 + 4);
    v14[5] = *((_OWORD *)v5 + 5);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(NewIrql);
  if ( v5 )
  {
    v7 = 0;
    for ( j = 64; v7 < DWORD1(v14[4]); ++v7 )
    {
      if ( (unsigned __int8)NetioNcmHandlePatternEviction(
                              &v12,
                              (char *)&v14[v7 + 2] + 4,
                              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL)) )
        *(_DWORD *)(a3 + 60) = 1;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
      while ( *(_DWORD *)(a1 + 392) )
        ;
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock();
      v9 = AddressOnInterfaceUnderLock;
      if ( AddressOnInterfaceUnderLock )
      {
        IppScheduleWolWorkItem(0LL, AddressOnInterfaceUnderLock, j);
        IppDereferenceLocalAddress(v9);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
