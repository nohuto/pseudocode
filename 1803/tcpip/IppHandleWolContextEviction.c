/*
 * XREFs of IppHandleWolContextEviction @ 0x1C015B630
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C0146C60 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppScheduleWolWorkItem @ 0x1C014A6F4 (IppScheduleWolWorkItem.c)
 *     IppTraceWolContext @ 0x1C015C6E8 (IppTraceWolContext.c)
 */

void __fastcall IppHandleWolContextEviction(char *a1, int a2, __int64 a3)
{
  char *v5; // rbx
  char *i; // rax
  unsigned int v7; // edi
  __int64 AddressOnInterface; // rax
  __int64 v9; // rbx
  KIRQL NewIrql; // [rsp+20h] [rbp-69h] BYREF
  char j; // [rsp+21h] [rbp-68h]
  int v12; // [rsp+28h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v14[6]; // [rsp+50h] [rbp-39h] BYREF

  v12 = a2;
  v5 = 0LL;
  memset(v14, 0, sizeof(v14));
  RtlAcquireReadLock((volatile signed __int32 *)a1 + 96, &NewIrql);
  for ( i = (char *)*((_QWORD *)a1 + 110); i != a1 + 880; v5 = 0LL )
  {
    v5 = i;
    if ( *((_DWORD *)i + 4) == v12 )
      break;
    i = *(char **)i;
  }
  if ( (dword_1C01E9F18 & 0x10) != 0 )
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
  _InterlockedDecrement((volatile signed __int32 *)a1 + 98);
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
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 48, &LockHandle);
      while ( *((_DWORD *)a1 + 98) )
        ;
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a1, (char *)&v14[v7 + 2] + 4);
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
          IppScheduleWolWorkItem(0LL, v9, j);
          IppDereferenceLocalAddress(v9);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
