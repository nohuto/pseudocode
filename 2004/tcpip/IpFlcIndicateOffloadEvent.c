/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x1C014F690
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C007D134 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v7; // rdi
  _QWORD *i; // rbx
  __int64 v10; // rax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+10h]

  v13 = a2;
  v4 = *(_QWORD *)(a1 + 120);
  NewIrql = 0;
  v11 = 0LL;
  v7 = *(_QWORD *)(v4 + 64);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 448), &NewIrql);
  for ( i = *(_QWORD **)(v7 + 464); i != (_QWORD *)(v7 + 464); i = (_QWORD *)*i )
  {
    v10 = i[3];
    if ( *(_QWORD *)(v10 + 104)
      && RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                 + 532LL
                                                 + ((unsigned __int64)*(unsigned __int16 *)(v10 + 4) << 6))) )
    {
      *(_QWORD *)&v11 = i[2];
      *((_QWORD *)&v11 + 1) = a1;
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
      KeLowerIrql(NewIrql);
      (*(void (__fastcall **)(__int128 *, _QWORD, __int64, _QWORD))(i[3] + 104LL))(&v11, v13, a3, a4);
      RtlAcquireReadLock((volatile signed __int32 *)(v7 + 448), &NewIrql);
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
  KeLowerIrql(NewIrql);
}
