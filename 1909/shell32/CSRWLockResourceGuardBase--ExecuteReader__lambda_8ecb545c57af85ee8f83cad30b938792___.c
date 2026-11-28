/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_8ecb545c57af85ee8f83cad30b938792___ @ 0x1801E6DA0
 * Callers:
 *     ?GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1801E8360 (-GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     _lambda_8ecb545c57af85ee8f83cad30b938792_::operator() @ 0x1801E758C (_lambda_8ecb545c57af85ee8f83cad30b938792_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_8ecb545c57af85ee8f83cad30b938792___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_8ecb545c57af85ee8f83cad30b938792_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_8ecb545c57af85ee8f83cad30b938792_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
