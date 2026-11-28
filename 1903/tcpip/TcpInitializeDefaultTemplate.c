/*
 * XREFs of TcpInitializeDefaultTemplate @ 0x1C00CA480
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00CA014 (TcpInitializeNsiObject.c)
 * Callees:
 *     <none>
 */

__int64 TcpInitializeDefaultTemplate()
{
  __int64 result; // rax
  int v1; // [rsp+70h] [rbp+8h] BYREF
  int v2; // [rsp+78h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 6;
  result = NsiGetAllParameters(0LL, qword_1C020A708, 27LL, &v2, 4, &v1, 4, 0LL, 0, 0LL, 0);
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
