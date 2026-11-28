/*
 * XREFs of Ipv4pProcessOptions @ 0x1C0189A98
 * Callers:
 *     Ipv4pValidateNetBuffer @ 0x1C0074F30 (Ipv4pValidateNetBuffer.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C0077194 (IppDiscardReceivedPackets.c)
 *     IppSendErrorList @ 0x1C0167CFC (IppSendErrorList.c)
 *     Ipv4ProcessOptionsHelper @ 0x1C01897DC (Ipv4ProcessOptionsHelper.c)
 */

__int64 __fastcall Ipv4pProcessOptions(__int64 a1, unsigned int a2, char *a3)
{
  __int64 v3; // rax
  unsigned int v5; // esi
  struct _NET_BUFFER *v6; // rbp
  int v7; // r14d
  ULONG v8; // ebx
  char v10; // [rsp+60h] [rbp+8h] BYREF
  ULONG v11; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v11 = 0;
  v5 = 6;
  v10 = 0;
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  v7 = Ipv4ProcessOptionsHelper((__int64)v6, a2, a1, &v11, a3, &v10);
  if ( v7 < 0 )
  {
    v8 = v11;
    NetioAdvanceNetBuffer(v6, v11);
    *(_DWORD *)(a1 + 48) += v8;
    *(_DWORD *)(a1 + 44) = 59;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v7;
    if ( !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv4Global, 6, a1, 0LL) && v10 )
      IppSendErrorList(1, (__int64)Ipv4Global, (_QWORD *)a1, 0xCu, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
  }
  else
  {
    return 127;
  }
  return v5;
}
