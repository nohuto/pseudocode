/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x18028DB10
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x18028D814 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x18029042C (_lambda_78cf7a00bfb601272913a3eb9a9d9c5d_--operator().c)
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
