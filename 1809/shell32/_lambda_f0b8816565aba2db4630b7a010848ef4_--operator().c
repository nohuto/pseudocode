/*
 * XREFs of _lambda_f0b8816565aba2db4630b7a010848ef4_::operator() @ 0x1801E46D0
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_f0b8816565aba2db4630b7a010848ef4___ @ 0x1801E4290 (CSRWLockResourceGuardBase--ExecuteReader__lambda_f0b8816565aba2db4630b7a010848ef4___.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_f0b8816565aba2db4630b7a010848ef4_::operator()(LPWSTR ***a1)
{
  if ( (*a1)[144] )
    return SHStrDupW((LPCWSTR)(*a1)[144], *a1[1]);
  else
    return -2147467263;
}
