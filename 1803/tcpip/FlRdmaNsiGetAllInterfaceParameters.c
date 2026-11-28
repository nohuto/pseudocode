/*
 * XREFs of FlRdmaNsiGetAllInterfaceParameters @ 0x1C0199780
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 *     FlRdmapFindInterfaceByIfIndex @ 0x1C0199DE0 (FlRdmapFindInterfaceByIfIndex.c)
 */

__int64 __fastcall FlRdmaNsiGetAllInterfaceParameters(__int64 a1)
{
  __int64 InterfaceByIfIndex; // rax
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  bool *v6; // rdi
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  InterfaceByIfIndex = FlRdmapFindInterfaceByIfIndex(
                         *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL,
                         **(unsigned int **)(a1 + 16));
  v4 = InterfaceByIfIndex;
  if ( !InterfaceByIfIndex )
    return 3221226021LL;
  v5 = *(_QWORD **)(a1 + 72);
  if ( v5 )
    *v5 = *(_QWORD *)(InterfaceByIfIndex + 928);
  v6 = *(bool **)(a1 + 56);
  if ( v6 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(InterfaceByIfIndex + 40), &NewIrql);
    *v6 = (*(_DWORD *)(v4 + 148) & 0x86) == 0x80;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 48));
    KeLowerIrql(NewIrql);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v4);
  return 0LL;
}
