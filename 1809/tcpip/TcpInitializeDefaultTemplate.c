/*
 * XREFs of TcpInitializeDefaultTemplate @ 0x1C00D978C
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00D9314 (TcpInitializeNsiObject.c)
 * Callees:
 *     <none>
 */

__int64 TcpInitializeDefaultTemplate()
{
  __int64 result; // rax
  int v1; // [rsp+78h] [rbp+10h]

  result = NsiGetAllParameters(0LL, qword_1C02069C8, 27LL);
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
