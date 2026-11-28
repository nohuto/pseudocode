/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x180234880
 * Callers:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802345C4 (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 *     _lambda_27b7e7546914ddbe1d28eb4788757790_::operator() @ 0x180237180 (_lambda_27b7e7546914ddbe1d28eb4788757790_--operator().c)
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
