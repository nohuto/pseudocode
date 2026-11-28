/*
 * XREFs of NetioEtwTraceNblOobInfo @ 0x1C018B850
 * Callers:
 *     IppLbIndicatePackets @ 0x1C00333F0 (IppLbIndicatePackets.c)
 *     FlFastSendPackets @ 0x1C003CA00 (FlFastSendPackets.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0041FE0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpSendPacketsHelper @ 0x1C0042EB0 (FlpSendPacketsHelper.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C00D29C0 (NetioEtwTraceNblChainOobInfo.c)
 * Callees:
 *     McTemplateK0pqpppppppp @ 0x1C018B67C (McTemplateK0pqpppppppp.c)
 */

char __fastcall NetioEtwTraceNblOobInfo(_QWORD *a1, unsigned __int8 a2, __int64 a3)
{
  char result; // al

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    result = byte_1C020AC98;
    if ( byte_1C020AC98 < 0 )
      return McTemplateK0pqpppppppp(
               (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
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
