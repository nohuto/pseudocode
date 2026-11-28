/*
 * XREFs of ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E4AE8
 * Callers:
 *     _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator() @ 0x1800DE9FC (_lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator().c)
 *     _lambda_6c6fab630877b1a2756bb77cdf77bbc2_::operator() @ 0x1800DEB74 (_lambda_6c6fab630877b1a2756bb77cdf77bbc2_--operator().c)
 *     _lambda_742d4c0deb0a671b7e23deb250d21dab_::operator() @ 0x1800DEFE4 (_lambda_742d4c0deb0a671b7e23deb250d21dab_--operator().c)
 *     _lambda_c45665478963523c927cf28fa8f4de21_::operator() @ 0x1800DF1E4 (_lambda_c45665478963523c927cf28fa8f4de21_--operator().c)
 *     _lambda_c8f8db31de35413b35c4c8983b0a7f07_::operator() @ 0x1800DF4AC (_lambda_c8f8db31de35413b35c4c8983b0a7f07_--operator().c)
 *     _lambda_f3585c8326dcb6aa8e65e8461017a343_::operator() @ 0x1800DF884 (_lambda_f3585c8326dcb6aa8e65e8461017a343_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1800E1CFC (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::GetWindowData(
        Windows::Internal::AsyncWindowOperation *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = Windows::Internal::AsyncWindowOperation::EnsureWindowData(this);
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 2))(
             *((_QWORD *)this + 2),
             &GUID_f023a4aa_aa29_4e31_beac_d0244519d81a,
             a3);
  return result;
}
