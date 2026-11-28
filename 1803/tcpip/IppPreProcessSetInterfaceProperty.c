/*
 * XREFs of IppPreProcessSetInterfaceProperty @ 0x1C014A440
 * Callers:
 *     IpNlpSetInterfaceProperty @ 0x1C01471C0 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppFindAddressInAddressSet @ 0x1C015A9A8 (IppFindAddressInAddressSet.c)
 *     IppFindWolContext @ 0x1C015B3E4 (IppFindWolContext.c)
 */

void __fastcall IppPreProcessSetInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 AddressInAddressSet; // rax
  __int64 v4; // rbx
  __int64 WolContext; // rax
  int v6; // eax
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 == 16 )
  {
    v2 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v2 + 64) = 0;
    AddressInAddressSet = IppFindAddressInAddressSet(a1, v2 + 4, 1LL);
    v4 = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(AddressInAddressSet + 8) + 384LL), &NewIrql);
      WolContext = IppFindWolContext(v4);
      if ( WolContext )
      {
        v6 = *(_DWORD *)(WolContext + 16);
        if ( v6 )
          *(_DWORD *)(v2 + 64) = v6;
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 8) + 392LL));
      KeLowerIrql(NewIrql);
    }
  }
}
