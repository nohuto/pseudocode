/*
 * XREFs of _lambda_e8b874113b227961ba41f5516378697d_::operator() @ 0x1801E75F4
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_e8b874113b227961ba41f5516378697d___ @ 0x1801E725C (CSRWLockResourceGuardBase--ExecuteReader__lambda_e8b874113b227961ba41f5516378697d___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e8b874113b227961ba41f5516378697d_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  unsigned int v2; // edx
  __int64 v3; // rax

  v1 = *a1;
  v2 = 0;
  v3 = *(_QWORD *)(*a1 + 48) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
    v3 = *(_QWORD *)(v1 + 56) - *(_QWORD *)GUID_NULL.Data4;
  if ( v3 )
    *(_OWORD *)*(_QWORD *)a1[1] = *(_OWORD *)(v1 + 48);
  else
    return (unsigned int)-2147467259;
  return v2;
}
