/*
 * XREFs of FlpTraceNblChainOobInfo @ 0x1C01A9514
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C0011FC0 (FlpSendPacketsHelper.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0015AA0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlFastSendPackets @ 0x1C00288B0 (FlFastSendPackets.c)
 * Callees:
 *     McTemplateK0pqpppppppp @ 0x1C01A97E4 (McTemplateK0pqpppppppp.c)
 */

__int64 __fastcall FlpTraceNblChainOobInfo(_QWORD *a1, char a2, int a3)
{
  _QWORD *v4; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v4 = a1;
    do
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x100) != 0 )
        result = McTemplateK0pqpppppppp(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   a2,
                   a3,
                   (_DWORD)v4,
                   a2,
                   v4[18],
                   v4[20],
                   v4[22],
                   v4[26],
                   v4[27],
                   v4[38],
                   v4[40],
                   v4[35]);
      v4 = (_QWORD *)*v4;
    }
    while ( v4 );
  }
  return result;
}
