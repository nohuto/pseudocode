/*
 * XREFs of IppGetInterfaceList @ 0x1C0160EA0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031950 (IpNlpSetSessionInfo.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFillInterfaceInfo @ 0x1C0160D7C (IppFillInterfaceInfo.c)
 */

__int64 __fastcall IppGetInterfaceList(__int64 a1, void *a2, int a3, _DWORD *a4)
{
  __int64 v4; // r14
  int v5; // ebp
  volatile signed __int32 **v8; // r15
  volatile signed __int32 *i; // rsi
  int v10; // eax
  int v12; // [rsp+60h] [rbp+8h] BYREF
  void *v13; // [rsp+68h] [rbp+10h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+18h] BYREF

  v4 = a1 + 144;
  v13 = a2;
  v5 = 0;
  v12 = a3;
  NewIrql = 0;
  v8 = (volatile signed __int32 **)(a1 + 160);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 144), &NewIrql);
  for ( i = *v8; i != (volatile signed __int32 *)v8; i = *(volatile signed __int32 **)i )
  {
    RtlAcquireReadLockAtDpcLevel(i + 54);
    v10 = (unsigned int)IppFillInterfaceInfo((__int64)(i - 44), &v13, &v12);
    _InterlockedDecrement(i + 56);
    v5 = v10;
    if ( v10 < 0 )
      break;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  KeLowerIrql(NewIrql);
  if ( v5 >= 0 )
    *a4 = a3 - v12;
  return (unsigned int)v5;
}
