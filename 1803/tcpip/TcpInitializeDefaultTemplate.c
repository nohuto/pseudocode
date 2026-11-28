/*
 * XREFs of TcpInitializeDefaultTemplate @ 0x1C00EC644
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00EC6B8 (TcpInitializeNsiObject.c)
 * Callees:
 *     <none>
 */

__int64 TcpInitializeDefaultTemplate()
{
  __int64 result; // rax
  int v1; // [rsp+78h] [rbp+10h]

  result = NsiGetAllParameters(0LL, qword_1C01E99A8, 27LL);
  if ( (int)result >= 0 )
  {
    result = (unsigned int)v1;
    if ( v1 < 5 )
    {
      TcpGlobalDefaultTemplate = v1;
      TcpSupplementalRos = 1;
    }
  }
  return result;
}
