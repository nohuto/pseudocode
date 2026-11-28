/*
 * XREFs of IppCreateClonePacket @ 0x1C00B01C8
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A4B0 (IppCreateClonePacketForRaw.c)
 *     IppCreateLoopbackSplitList @ 0x1C00AFFF8 (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x1C00B00FC (IppCreateStrongClonePacket.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0180D90 (IppCreateSubInterfaceSplitList.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0181F20 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppCopyPacket @ 0x1C0098DA0 (IppCopyPacket.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall IppCreateClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v5 = NetioAllocateAndReferenceCloneNetBufferList(v2, 0LL);
  if ( v5 )
  {
    v6 = IppCopyPacket(a2, (__int128 **)a1);
    if ( v6 )
    {
      *(_DWORD *)(v5 + 136) |= *(_DWORD *)(v2 + 136) & 0x41000000;
      result = v6;
      *(_QWORD *)(v6 + 8) = v5;
      return result;
    }
    NetioDereferenceNetBufferList(v5, 0LL);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return 0LL;
}
