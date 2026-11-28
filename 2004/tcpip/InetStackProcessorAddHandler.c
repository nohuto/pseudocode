/*
 * XREFs of InetStackProcessorAddHandler @ 0x1C00EFB0C
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C00EE810 (TcpipProcessorAddCallback.c)
 * Callees:
 *     WfpAlePartitionProcessorAddHandler @ 0x1C0135FAC (WfpAlePartitionProcessorAddHandler.c)
 */

__int64 __fastcall InetStackProcessorAddHandler(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = NetioStackBlockProcessorAddHandler(InetNscb, a1, a2);
  if ( (int)result >= 0 )
    return WfpAlePartitionProcessorAddHandler(v4, a2);
  return result;
}
