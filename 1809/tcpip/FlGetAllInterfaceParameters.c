/*
 * XREFs of FlGetAllInterfaceParameters @ 0x1C01B0B40
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     FlpFindInterface @ 0x1C00AB6F4 (FlpFindInterface.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     FlpDestroyInterface @ 0x1C01AEB44 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlGetAllInterfaceParameters(__int64 a1)
{
  _QWORD *Interface; // rax
  volatile signed __int32 *v4; // rsi
  void *v5; // rbp
  unsigned __int8 v6; // bl
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL, **(_QWORD **)(a1 + 16), 0);
  v4 = (volatile signed __int32 *)Interface;
  if ( !Interface )
    return 3221226021LL;
  v5 = *(void **)(a1 + 40);
  if ( v5 )
  {
    v6 = *((_BYTE *)Interface + 986);
    if ( v6 > 0x20u )
      v6 = 32;
    RtlAcquireReadLock((volatile signed __int32 *)Interface + 10, &NewIrql);
    memmove(v5, (const void *)(v4 + 318), v6);
    _InterlockedDecrement(v4 + 12);
    KeLowerIrql(NewIrql);
  }
  if ( _InterlockedExchangeAdd(v4 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v4);
  return 0LL;
}
