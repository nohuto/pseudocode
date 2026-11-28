/*
 * XREFs of sub_18020A694 @ 0x18020A694
 * Callers:
 *     sub_18020C710 @ 0x18020C710 (sub_18020C710.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020D70C @ 0x18020D70C (sub_18020D70C.c)
 */

__int64 __fastcall sub_18020A694(PSRWLOCK *a1, __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_18020D70C(*(_QWORD *)a2, **(unsigned int **)(a2 + 8), *(_QWORD *)(a2 + 16), **(_QWORD **)(a2 + 24)))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_18020D70C(*(_QWORD *)a2, **(unsigned int **)(a2 + 8), *(_QWORD *)(a2 + 16), **(_QWORD **)(a2 + 24));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
