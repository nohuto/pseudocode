/*
 * XREFs of Ipv6GetAllPotentialRouters @ 0x1C0193560
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0034E1C (IppGetNextInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0098600 (IppFindInterfaceByLuid.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01942E0 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C019431C (Ipv6pGetNextPotentialRouterUnderLock.c)
 */

__int64 __fastcall Ipv6GetAllPotentialRouters(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // edx
  _QWORD *v3; // r14
  __int64 v4; // r15
  _DWORD *v5; // rsi
  int v6; // edx
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rdi
  int NextPotentialRouterUnderLock; // ebx
  volatile signed __int32 *NextInterface; // rax
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 PotentialRouterUnderLock; // rax
  KIRQL NewIrql; // [rsp+50h] [rbp+30h] BYREF
  __int64 v16; // [rsp+58h] [rbp+38h] BYREF

  v1 = *a1;
  v16 = 0LL;
  v2 = *((_DWORD *)a1 + 8);
  v3 = (_QWORD *)a1[2];
  v4 = *(_QWORD *)(v1 + 32);
  v5 = (_DWORD *)a1[7];
  NewIrql = 0;
  if ( !v2 )
  {
    InterfaceByLuid = IppFindInterfaceByLuid(v4, v3);
    v9 = InterfaceByLuid;
    if ( !InterfaceByLuid )
      return 3221226021LL;
    RtlAcquireReadLock(InterfaceByLuid + 98, &NewIrql);
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v9, v3 + 1);
    v16 = PotentialRouterUnderLock;
    if ( PotentialRouterUnderLock )
    {
      NextPotentialRouterUnderLock = 0;
      if ( v5 )
        *v5 = *(_DWORD *)(PotentialRouterUnderLock + 24);
    }
    else
    {
      NextPotentialRouterUnderLock = -1073741275;
    }
    IppDereferenceInterface((PVOID)v9);
    goto LABEL_25;
  }
  v6 = v2 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v3, 0, *((unsigned int *)a1 + 6));
  }
  v8 = IppFindInterfaceByLuid(v4, v3);
  v9 = v8;
  if ( !v8 )
    goto LABEL_11;
  RtlAcquireReadLock(v8 + 98, &NewIrql);
  NextPotentialRouterUnderLock = Ipv6pGetNextPotentialRouterUnderLock(v9, v3 + 1, v3 + 1, &v16);
  IppDereferenceInterface((PVOID)v9);
  if ( NextPotentialRouterUnderLock >= 0 )
  {
    if ( v5 )
      *v5 = *(_DWORD *)(v16 + 24);
LABEL_25:
    _InterlockedDecrement(v9 + 100);
    KeLowerIrql(NewIrql);
    return (unsigned int)NextPotentialRouterUnderLock;
  }
  _InterlockedDecrement(v9 + 100);
  KeLowerIrql(NewIrql);
LABEL_11:
  while ( 1 )
  {
    NextInterface = (volatile signed __int32 *)IppGetNextInterface(v4, v3);
    v12 = NextInterface;
    if ( !NextInterface )
      break;
    *v3 = *((_QWORD *)NextInterface + 2);
    RtlAcquireReadLock(NextInterface + 98, &NewIrql);
    NextPotentialRouterUnderLock = Ipv6pGetNextPotentialRouterUnderLock(v12, 0LL, v3 + 1, &v16);
    IppDereferenceInterface((PVOID)v12);
    if ( NextPotentialRouterUnderLock >= 0 && v5 )
      *v5 = *(_DWORD *)(v16 + 24);
    _InterlockedDecrement(v12 + 100);
    KeLowerIrql(NewIrql);
    if ( NextPotentialRouterUnderLock >= 0 )
      return (unsigned int)NextPotentialRouterUnderLock;
  }
  return 2147483674LL;
}
