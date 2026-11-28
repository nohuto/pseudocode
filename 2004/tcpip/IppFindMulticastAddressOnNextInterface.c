/*
 * XREFs of IppFindMulticastAddressOnNextInterface @ 0x1C0156F64
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C002DA6C (IppFindAddressOnInterfaceEx.c)
 *     IppIsInterfaceInScope @ 0x1C007CA30 (IppIsInterfaceInScope.c)
 */

__int64 __fastcall IppFindMulticastAddressOnNextInterface(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 AddressOnInterface; // r14
  __int64 v9; // rax
  _QWORD *v10; // rsi
  _QWORD *v11; // rax
  volatile signed __int32 *v12; // rbp
  __int64 v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  AddressOnInterface = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 144), &NewIrql);
  v9 = *(_QWORD *)(a2 + 8);
  v10 = *(_QWORD **)(a1 + 160);
  if ( !v9 || (v11 = (_QWORD *)(v9 + 176), v10 = (_QWORD *)*v11, (_QWORD *)*v11 != v11) )
  {
    while ( v10 != (_QWORD *)(a1 + 160) )
    {
      v12 = (volatile signed __int32 *)(v10 - 22);
      if ( IppIsInterfaceInScope((__int64)(v10 - 22), a4) )
      {
        AddressOnInterface = IppFindAddressOnInterfaceEx(v13, a3);
        if ( AddressOnInterface )
        {
          v14 = *(void **)(a2 + 8);
          if ( v14 )
            IppDereferenceInterface(v14);
          _InterlockedIncrement(v12 + 38);
          *(_QWORD *)(a2 + 8) = v12;
          break;
        }
      }
      v10 = (_QWORD *)*v10;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  if ( !AddressOnInterface )
  {
    v15 = *(void **)(a2 + 8);
    if ( v15 )
    {
      IppDereferenceInterface(v15);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    *(_BYTE *)(a2 + 20) |= 8u;
  }
  return AddressOnInterface;
}
