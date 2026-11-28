/*
 * XREFs of TcpInitializeDefaultTemplate @ 0x1C00F9498
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00F9518 (TcpInitializeNsiObject.c)
 * Callees:
 *     <none>
 */

__int64 TcpInitializeDefaultTemplate()
{
  __int64 result; // rax

  result = NsiGetAllParameters(0LL, qword_1C0208708);
  if ( (int)result >= 0 )
  {
    result = 0LL;
    TcpGlobalDefaultTemplate = 0;
    TcpSupplementalRos = 1;
  }
  return result;
}
