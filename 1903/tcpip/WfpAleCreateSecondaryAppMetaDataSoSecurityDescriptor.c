/*
 * XREFs of WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C00A23C4
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

_OWORD *WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor()
{
  _OWORD *result; // rax
  __int64 v1; // rdx
  _OWORD *v2; // rcx
  __int128 v3; // xmm1

  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x120uLL, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = result;
  if ( result )
  {
    v1 = 2LL;
    v2 = &SecondaryAppMetaSdBlob;
    do
    {
      *result = *v2;
      result[1] = v2[1];
      result[2] = v2[2];
      result[3] = v2[3];
      result[4] = v2[4];
      result[5] = v2[5];
      result[6] = v2[6];
      result += 8;
      v3 = v2[7];
      v2 += 8;
      *(result - 1) = v3;
      --v1;
    }
    while ( v1 );
    *result = *v2;
    result[1] = v2[1];
  }
  return result;
}
