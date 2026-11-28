/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802BFC40
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x1802BF954 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 *     _lambda_095c32a56d3b36e6debd305952e2772e_::operator() @ 0x1802C2468 (_lambda_095c32a56d3b36e6debd305952e2772e_--operator().c)
 * Callees:
 *     <none>
 */

CAddToLockScreenOperation *__fastcall CAddToLockScreenOperation::`scalar deleting destructor'(
        CAddToLockScreenOperation *this,
        char a2)
{
  this->__vftable = (CAddToLockScreenOperation_vtbl *)CAddToLockScreenOperation::`vftable';
  CoTaskMemFree(this->_pszAppUserModelId);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
