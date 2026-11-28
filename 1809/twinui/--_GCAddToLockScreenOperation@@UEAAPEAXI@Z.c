/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802A3360
 * Callers:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802A308C (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 *     _lambda_53cc8e80ad117f31571e1368188fa19b_::operator() @ 0x1802A5CF0 (_lambda_53cc8e80ad117f31571e1368188fa19b_--operator().c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall CAddToLockScreenOperation::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CAddToLockScreenOperation::`vftable';
  CoTaskMemFree(this[3]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
