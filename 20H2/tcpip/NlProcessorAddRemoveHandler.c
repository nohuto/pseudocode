/*
 * XREFs of NlProcessorAddRemoveHandler @ 0x1C014F1AC
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C00EF020 (TcpipProcessorAddCallback.c)
 * Callees:
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124DC0 (WfpAddRemovePerProcessorContexts.c)
 *     IppInterfaceListProcessorAddRemoveHandler @ 0x1C0153354 (IppInterfaceListProcessorAddRemoveHandler.c)
 *     IppAddRemoveReceivePerProcessorContexts @ 0x1C0160040 (IppAddRemoveReceivePerProcessorContexts.c)
 *     IppAddRemoveSendPerProcessorContexts @ 0x1C0160198 (IppAddRemoveSendPerProcessorContexts.c)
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
