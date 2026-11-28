/*
 * XREFs of IppFindInterfaceByAddress @ 0x1C01790C0
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006C248 (IppParseAncillaryDataForSourceAndInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterface @ 0x1C00BBC08 (IppFindAddressOnInterface.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByAddress(__int64 a1, char *a2)
{
  _QWORD *i; // rdi
  volatile signed __int32 *v5; // rbx
  __int64 AddressOnInterface; // rax
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 144), &NewIrql);
  for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 160) )
    {
      v5 = 0LL;
      goto LABEL_6;
    }
    v5 = (volatile signed __int32 *)(i - 21);
    AddressOnInterface = IppFindAddressOnInterface((__int64)(i - 21), a2);
    if ( AddressOnInterface )
      break;
  }
  _InterlockedIncrement(v5 + 36);
  IppDereferenceLocalAddress(AddressOnInterface);
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  return v5;
}
