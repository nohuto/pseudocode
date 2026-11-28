/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_ae25ee8902244c87862ba6e31e189fad___ @ 0x1801E7080
 * Callers:
 *     ?GetClass@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1801E7C70 (-GetClass@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     _lambda_ae25ee8902244c87862ba6e31e189fad_::operator() @ 0x1801E75C0 (_lambda_ae25ee8902244c87862ba6e31e189fad_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_ae25ee8902244c87862ba6e31e189fad___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_ae25ee8902244c87862ba6e31e189fad_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_ae25ee8902244c87862ba6e31e189fad_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
