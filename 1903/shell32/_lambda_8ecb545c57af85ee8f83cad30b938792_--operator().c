/*
 * XREFs of _lambda_8ecb545c57af85ee8f83cad30b938792_::operator() @ 0x1801E7D8C
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_8ecb545c57af85ee8f83cad30b938792___ @ 0x1801E75A0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_8ecb545c57af85ee8f83cad30b938792___.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_8ecb545c57af85ee8f83cad30b938792_::operator()(LPWSTR ***a1)
{
  if ( (*a1)[143] )
    return SHStrDupW((LPCWSTR)(*a1)[143], *a1[1]);
  else
    return -2147467263;
}
