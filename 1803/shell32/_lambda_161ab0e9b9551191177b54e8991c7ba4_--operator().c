/*
 * XREFs of _lambda_161ab0e9b9551191177b54e8991c7ba4_::operator() @ 0x18019EC0C
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_161ab0e9b9551191177b54e8991c7ba4___ @ 0x18019E028 (CSRWLockResourceGuardBase--ExecuteReader__lambda_161ab0e9b9551191177b54e8991c7ba4___.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_161ab0e9b9551191177b54e8991c7ba4_::operator()(LPWSTR ***a1)
{
  if ( (*a1)[143] )
    return SHStrDupW((LPCWSTR)(*a1)[143], *a1[1]);
  else
    return -2147467263;
}
