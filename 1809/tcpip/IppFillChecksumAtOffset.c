/*
 * XREFs of IppFillChecksumAtOffset @ 0x1C00D8758
 * Callers:
 *     IppProcessDeliverList @ 0x1C0077B10 (IppProcessDeliverList.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00AF294 (RawSendMessagesOnPathCreation.c)
 *     IppChecksumNetBufferList @ 0x1C017EEB8 (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C0180504 (IppRebuildUpperLayerProtocolChecksum.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1C00D87B0 (NetioGetDataBufferIfSafe.c)
 */

__int64 __fastcall IppFillChecksumAtOffset(__int16 a1, unsigned __int16 a2, __int64 a3)
{
  int v5; // esi
  __int64 result; // rax
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  v5 = a2;
  result = NetioGetDataBufferIfSafe(a3, (unsigned int)a2 + 2, 2LL);
  if ( !result )
    return RtlCopyBufferToMdl(&v7, *(_QWORD *)(a3 + 8), (unsigned int)(v5 + *(_DWORD *)(a3 + 16)), 2LL, &v8);
  *(_WORD *)(a2 + result) = v7;
  return result;
}
