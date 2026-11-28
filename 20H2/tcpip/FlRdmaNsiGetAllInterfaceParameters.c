/*
 * XREFs of FlRdmaNsiGetAllInterfaceParameters @ 0x1C01AA1B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyInterface @ 0x1C000208C (FlpDestroyInterface.c)
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     FlRdmapFindInterfaceByIfIndex @ 0x1C01AA8CC (FlRdmapFindInterfaceByIfIndex.c)
 */

__int64 __fastcall FlRdmaNsiGetAllInterfaceParameters(__int64 a1)
{
  bool v1; // zf
  unsigned int *v3; // rdx
  __int64 InterfaceByIfIndex; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rcx
  bool *v8; // rdi
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 32) == 0;
  v3 = *(unsigned int **)(a1 + 16);
  NewIrql = 0;
  if ( !v1 )
    return 3221225485LL;
  InterfaceByIfIndex = FlRdmapFindInterfaceByIfIndex(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL, *v3);
  v6 = InterfaceByIfIndex;
  if ( !InterfaceByIfIndex )
    return 3221226021LL;
  v7 = *(_QWORD **)(a1 + 72);
  if ( v7 )
    *v7 = *(_QWORD *)(InterfaceByIfIndex + 928);
  v8 = *(bool **)(a1 + 56);
  if ( v8 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(InterfaceByIfIndex + 40), &NewIrql);
    *v8 = (*(_DWORD *)(v6 + 148) & 0x86) == 0x80;
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 48));
    KeLowerIrql(NewIrql);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v6);
  return 0LL;
}
