/*
 * XREFs of sub_18020A3D8 @ 0x18020A3D8
 * Callers:
 *     sub_18020BD60 @ 0x18020BD60 (sub_18020BD60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020AEB4 @ 0x18020AEB4 (sub_18020AEB4.c)
 */

__int64 __fastcall sub_18020A3D8(PSRWLOCK *a1, __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_18020AEB4(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_18020AEB4(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
