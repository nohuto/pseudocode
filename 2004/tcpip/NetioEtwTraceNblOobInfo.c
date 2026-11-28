/*
 * XREFs of NetioEtwTraceNblOobInfo @ 0x1C016C674
 * Callers:
 *     IppLbIndicatePackets @ 0x1C00386D0 (IppLbIndicatePackets.c)
 *     FlFastSendPackets @ 0x1C00735D0 (FlFastSendPackets.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0081E40 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpSendPacketsHelper @ 0x1C0082C50 (FlpSendPacketsHelper.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C01C12EC (NetioEtwTraceNblChainOobInfo.c)
 * Callees:
 *     McTemplateK0pqpppppppp_EtwWriteTransfer @ 0x1C016C4A0 (McTemplateK0pqpppppppp_EtwWriteTransfer.c)
 */

char __fastcall NetioEtwTraceNblOobInfo(_QWORD *a1, unsigned __int8 a2, __int64 a3)
{
  char result; // al

  if ( dword_1C01FECA4 == 1 )
  {
    result = byte_1C0206D48;
    if ( byte_1C0206D48 < 0 )
      return McTemplateK0pqpppppppp_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               a2,
               a3,
               a1,
               a2,
               a1[18],
               a1[20],
               a1[22],
               a1[26],
               a1[27],
               a1[38],
               a1[40],
               a1[35]);
  }
  return result;
}
