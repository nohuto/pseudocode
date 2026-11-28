/*
 * XREFs of IppFindAddressInScopeEx @ 0x1C0085084
 * Callers:
 *     IppFindAddressInScope @ 0x1C0085058 (IppFindAddressInScope.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0098154 (IppValidateSetAllLocalAddressParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C003A5EC (IppFindAddressOnInterfaceEx.c)
 *     IppIsInterfaceInScope @ 0x1C0085168 (IppIsInterfaceInScope.c)
 */

__int64 __fastcall IppFindAddressInScopeEx(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // r14
  __int64 AddressOnInterface; // rdi
  KIRQL v8; // r13
  _QWORD *v9; // rsi
  __int64 v10; // rcx

  v6 = 0LL;
  AddressOnInterface = 0LL;
  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 144));
  v9 = *(_QWORD **)(a1 + 160);
  if ( v9 != (_QWORD *)(a1 + 160) )
  {
    do
    {
      if ( (unsigned __int8)IppIsInterfaceInScope(v9 - 22, a2) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 48) + 20LL) == 24 )
        {
          v6 = v10;
        }
        else
        {
          AddressOnInterface = IppFindAddressOnInterfaceEx(v10, a3);
          if ( AddressOnInterface )
            goto LABEL_5;
        }
      }
      v9 = (_QWORD *)*v9;
    }
    while ( v9 != (_QWORD *)(a1 + 160) );
    if ( v6 )
      AddressOnInterface = IppFindAddressOnInterfaceEx(v6, a3);
  }
LABEL_5:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v8);
  return AddressOnInterface;
}
