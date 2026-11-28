/*
 * XREFs of ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800A325C
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A3758 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_3304ecf0c97b6fc806dabc3de854b302_::operator() @ 0x1800BBA2C (_lambda_3304ecf0c97b6fc806dabc3de854b302_--operator().c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--operator().c)
 *     _lambda_f179b4159c2b73a5a463d90cf7673ee8_::operator() @ 0x1800BBFAC (_lambda_f179b4159c2b73a5a463d90cf7673ee8_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180155ED4 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803F1EE4 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::GetOwner(HWND *this, HWND *a2)
{
  *a2 = *this;
  return !IsWindow(*this) ? 0x80070578 : 0;
}
