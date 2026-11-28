/*
 * XREFs of _lambda_ae25ee8902244c87862ba6e31e189fad_::operator() @ 0x1801E7DC0
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_ae25ee8902244c87862ba6e31e189fad___ @ 0x1801E7880 (CSRWLockResourceGuardBase--ExecuteReader__lambda_ae25ee8902244c87862ba6e31e189fad___.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_ae25ee8902244c87862ba6e31e189fad_::operator()(LPWSTR ***a1)
{
  if ( (*a1)[144] )
    return SHStrDupW((LPCWSTR)(*a1)[144], *a1[1]);
  else
    return -2147467263;
}
