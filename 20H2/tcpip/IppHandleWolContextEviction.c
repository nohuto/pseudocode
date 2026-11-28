/*
 * XREFs of IppHandleWolContextEviction @ 0x1C0166204
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C01503E0 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003A65C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IppScheduleWolWorkItem @ 0x1C0154080 (IppScheduleWolWorkItem.c)
 *     IppTraceWolContext @ 0x1C0167358 (IppTraceWolContext.c)
 */

void __fastcall IppHandleWolContextEviction(char *a1, int a2, __int64 a3)
{
  char *v5; // rbx
  char *i; // rax
  unsigned int j; // edi
  __int64 AddressOnInterface; // rax
  __int64 v9; // rbx
  __int64 NewIrql; // [rsp+20h] [rbp-69h] BYREF
  __int64 v11; // [rsp+28h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v13[6]; // [rsp+50h] [rbp-39h] BYREF

  LODWORD(v11) = a2;
  v5 = 0LL;
  memset(v13, 0, sizeof(v13));
  LOBYTE(NewIrql) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock((volatile signed __int32 *)a1 + 98, (KIRQL *)&NewIrql);
  for ( i = (char *)*((_QWORD *)a1 + 114); i != a1 + 912; v5 = 0LL )
  {
    v5 = i;
    if ( *((_DWORD *)i + 4) == (_DWORD)v11 )
      break;
    i = *(char **)i;
  }
  if ( (byte_1C0208D88 & 8) != 0 )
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
  _InterlockedDecrement((volatile signed __int32 *)a1 + 100);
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
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 49, &LockHandle);
      while ( *((_DWORD *)a1 + 100) )
        ;
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a1, (char *)&v13[j + 2] + 4);
      v9 = AddressOnInterface;
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
        {
          IppDereferenceLocalAddress(AddressOnInterface);
          v9 = 0LL;
        }
        if ( v9 )
        {
          IppScheduleWolWorkItem(0LL, v9, 64);
          IppDereferenceLocalAddress(v9);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
