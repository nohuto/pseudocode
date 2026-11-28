/*
 * XREFs of ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800E3D5C
 * Callers:
 *     _lambda_6c6fab630877b1a2756bb77cdf77bbc2_::operator() @ 0x1800DEB74 (_lambda_6c6fab630877b1a2756bb77cdf77bbc2_--operator().c)
 *     _lambda_742d4c0deb0a671b7e23deb250d21dab_::operator() @ 0x1800DEFE4 (_lambda_742d4c0deb0a671b7e23deb250d21dab_--operator().c)
 *     _lambda_c45665478963523c927cf28fa8f4de21_::operator() @ 0x1800DF1E4 (_lambda_c45665478963523c927cf28fa8f4de21_--operator().c)
 *     _lambda_c8f8db31de35413b35c4c8983b0a7f07_::operator() @ 0x1800DF4AC (_lambda_c8f8db31de35413b35c4c8983b0a7f07_--operator().c)
 *     _lambda_f3585c8326dcb6aa8e65e8461017a343_::operator() @ 0x1800DF884 (_lambda_f3585c8326dcb6aa8e65e8461017a343_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180368B1C (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::GetOwner(HWND *this, HWND *a2)
{
  *a2 = *this;
  return !IsWindow(*this) ? 0x80070578 : 0;
}
