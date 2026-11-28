/*
 * XREFs of NlProcessorAddRemoveHandler @ 0x1C0175DE4
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C012F770 (TcpipProcessorAddCallback.c)
 * Callees:
 *     WfpAddRemovePerProcessorContexts @ 0x1C0152E00 (WfpAddRemovePerProcessorContexts.c)
 *     IppInterfaceListProcessorAddRemoveHandler @ 0x1C0177C88 (IppInterfaceListProcessorAddRemoveHandler.c)
 *     IppAddRemoveReceivePerProcessorContexts @ 0x1C01819C4 (IppAddRemoveReceivePerProcessorContexts.c)
 *     IppAddRemoveSendPerProcessorContexts @ 0x1C0181AD0 (IppAddRemoveSendPerProcessorContexts.c)
 */

__int64 __fastcall NlProcessorAddRemoveHandler(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax

  result = IppInterfaceListProcessorAddRemoveHandler(Ipv4Global, a1, a2);
  if ( (int)result >= 0 )
  {
    result = IppInterfaceListProcessorAddRemoveHandler(Ipv6Global, a1, a2);
    if ( (int)result >= 0 )
    {
      result = IppAddRemoveReceivePerProcessorContexts(a1, a2);
      if ( (int)result >= 0 )
      {
        result = IppAddRemoveSendPerProcessorContexts(a1, a2);
        if ( (int)result >= 0 )
          return WfpAddRemovePerProcessorContexts((void *)a1, a2);
      }
    }
  }
  return result;
}
