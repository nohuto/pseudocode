/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_161ab0e9b9551191177b54e8991c7ba4___ @ 0x18019E028
 * Callers:
 *     ?GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x18019F7D0 (-GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     _lambda_161ab0e9b9551191177b54e8991c7ba4_::operator() @ 0x18019EC0C (_lambda_161ab0e9b9551191177b54e8991c7ba4_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_161ab0e9b9551191177b54e8991c7ba4___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_161ab0e9b9551191177b54e8991c7ba4_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_161ab0e9b9551191177b54e8991c7ba4_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
