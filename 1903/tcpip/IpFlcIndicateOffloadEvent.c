/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x1C00C5BE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C007E278 (IppDereferenceNlClient.c)
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdi
  _QWORD *i; // rbx
  __int64 v9; // rax
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h]
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+10h]

  v13 = a2;
  v10 = 0LL;
  v11 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 64LL);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 448), &NewIrql);
  for ( i = *(_QWORD **)(v7 + 464); i != (_QWORD *)(v7 + 464); i = (_QWORD *)*i )
  {
    v9 = i[3];
    if ( *(_QWORD *)(v9 + 104) )
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                   + 532LL
                                                   + ((unsigned __int64)*(unsigned __int16 *)(v9 + 4) << 6))) )
      {
        v10 = i[2];
        v11 = a1;
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
        KeLowerIrql(NewIrql);
        (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))(i[3] + 104LL))(&v10, v13, a3, a4);
        RtlAcquireReadLock((volatile signed __int32 *)(v7 + 448), &NewIrql);
        IppDereferenceNlClient(i - 2);
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
  KeLowerIrql(NewIrql);
}
