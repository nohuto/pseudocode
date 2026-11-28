/*
 * XREFs of IppHandleWolContextEviction @ 0x1C01872DC
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C0177CE0 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0095B34 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppScheduleWolWorkItem @ 0x1C00D01C4 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppTraceWolContext @ 0x1C0187928 (IppTraceWolContext.c)
 */

void __fastcall IppHandleWolContextEviction(__int64 a1, int a2, __int64 a3)
{
  __int64 *v5; // rbx
  __int64 *i; // rax
  unsigned int j; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v9; // rsi
  __int64 NewIrql; // [rsp+20h] [rbp-69h] BYREF
  __int64 v11; // [rsp+28h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v13[6]; // [rsp+50h] [rbp-39h] BYREF

  LODWORD(v11) = a2;
  v5 = 0LL;
  memset(v13, 0, sizeof(v13));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), (KIRQL *)&NewIrql);
  for ( i = *(__int64 **)(a1 + 904); i != (__int64 *)(a1 + 904); v5 = 0LL )
  {
    v5 = i;
    if ( *((_DWORD *)i + 4) == (_DWORD)v11 )
      break;
    i = (__int64 *)*i;
  }
  if ( (byte_1C020AC98 & 8) != 0 )
    IppTraceWolContext(a1, v5, 4LL, v5 == 0LL ? 0xC0000225 : 0, NewIrql, v11, LockHandle.LockQueue.Next);
  if ( v5 )
  {
    v13[0] = *(_OWORD *)v5;
    v13[1] = *((_OWORD *)v5 + 1);
    v13[2] = *((_OWORD *)v5 + 2);
    v13[3] = *((_OWORD *)v5 + 3);
    v13[4] = *((_OWORD *)v5 + 4);
    v13[5] = *((_OWORD *)v5 + 5);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(NewIrql);
  if ( v5 )
  {
    for ( j = 0; j < DWORD1(v13[4]); ++j )
    {
      if ( (unsigned __int8)NetioNcmHandlePatternEviction(
                              &v11,
                              (char *)&v13[j + 2] + 4,
                              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL)) )
        *(_DWORD *)(a3 + 60) = 1;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
      while ( *(_DWORD *)(a1 + 392) )
        ;
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, (__int64)&v13[j + 2] + 4);
      v9 = AddressOnInterfaceUnderLock;
      if ( AddressOnInterfaceUnderLock )
      {
        IppScheduleWolWorkItem(0LL, AddressOnInterfaceUnderLock, 64);
        IppDereferenceLocalAddress(v9);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
