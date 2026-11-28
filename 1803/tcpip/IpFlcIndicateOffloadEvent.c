/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x1C0146B40
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C007886C (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdi
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v9; // rax
  _QWORD v10[9]; // [rsp+30h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+10h]

  v12 = a2;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 64LL);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 464), &NewIrql);
  for ( i = *(PIO_WORKITEM **)(v7 + 480); i != (PIO_WORKITEM *)(v7 + 480); i = (PIO_WORKITEM *)*i )
  {
    v9 = i[3];
    if ( *((_QWORD *)v9 + 16)
      && RoReferenceEx((volatile signed __int32 *)*(i - 2) + 16 * (unsigned __int64)*((unsigned __int16 *)v9 + 2) + 137) )
    {
      v10[0] = i[2];
      v10[1] = a1;
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
      KeLowerIrql(NewIrql);
      (*((void (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))i[3] + 16))(v10, v12, a3, a4);
      RtlAcquireReadLock((volatile signed __int32 *)(v7 + 464), &NewIrql);
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
  KeLowerIrql(NewIrql);
}
