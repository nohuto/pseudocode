/*
 * XREFs of Ipv6pReceiveFragmentControl @ 0x1C018AB40
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 */

__int64 __fastcall Ipv6pReceiveFragmentControl(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  struct _NET_BUFFER *v4; // rsi
  unsigned __int8 *DataBuffer; // rbp
  __int64 Storage; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  result = 0LL;
  Storage = 0LL;
  v4 = *(struct _NET_BUFFER **)(v1 + 8);
  if ( v4->DataLength < 8
    || (DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v1 + 8), 8u, &Storage, 1u, 0),
        result = 63743LL,
        __ROR2__(*((_WORD *)DataBuffer + 1) & 0xF8FF, 8)) )
  {
    *(_DWORD *)(v1 + 140) = -1073741250;
  }
  else
  {
    NetioAdvanceNetBuffer(v4, 8u);
    *(_DWORD *)(a1 + 48) += 8;
    result = *DataBuffer;
    *(_DWORD *)(a1 + 44) = result;
    *(_DWORD *)(v1 + 140) = 261;
  }
  return result;
}
