/*
 * XREFs of _lambda_0fa593b39729a67d708d3fb19f601053_::operator() @ 0x180209E74
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_0fa593b39729a67d708d3fb19f601053___ @ 0x180209054 (CSRWLockResourceGuardBase--ExecuteReader__lambda_0fa593b39729a67d708d3fb19f601053___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_0fa593b39729a67d708d3fb19f601053_::operator()(__int64 *a1)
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
