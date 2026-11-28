/*
 * XREFs of IppGetNextAddress @ 0x1C0099F1C
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C0097B1C (IppGetAllLocalAddressParameters.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C0099950 (IpFlcReturnNetworkAddressList.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00BFB9C (IppUpdateWolForAllAddresses.c)
 *     IppSetWolParametersWorker @ 0x1C00BFD60 (IppSetWolParametersWorker.c)
 *     IppInterfaceRundown @ 0x1C00C6C38 (IppInterfaceRundown.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0177930 (IpSetAllDisconnectInterfaceParameters.c)
 *     Ipv4pProcessTimestampOption @ 0x1C01A290C (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A3B14 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C009A040 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IppGetNextAddress(volatile signed __int32 *a1, const void *a2, __int64 a3, __int64 *a4)
{
  unsigned int v6; // edi
  __int64 v9; // rsi
  size_t v10; // r15
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 result; // rax
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[32]; // [rsp+28h] [rbp-60h] BYREF

  v6 = 0;
  v9 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  RtlAcquireReadLock(a1 + 96, NewIrql);
  memset(v15, 0, sizeof(v15));
  while ( 1 )
  {
    v11 = IppEnumerateAdaptiveTableEntry(a3, v15);
    if ( !v11 )
      break;
    v12 = v11 - 72;
    if ( (!a2 || memcmp(**(const void ***)(v12 + 16), a2, v10) > 0)
      && (!v9 || memcmp(**(const void ***)(v12 + 16), **(const void ***)(v9 + 16), v10) < 0) )
    {
      v9 = v12;
    }
  }
  if ( v9 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v9 + 32), 1);
  else
    v6 = -2147483622;
  _InterlockedDecrement(a1 + 98);
  KeLowerIrql(NewIrql[0]);
  result = v6;
  *a4 = v9;
  return result;
}
