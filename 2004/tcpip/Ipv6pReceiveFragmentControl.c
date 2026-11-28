/*
 * XREFs of Ipv6pReceiveFragmentControl @ 0x1C019A740
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 */

__int64 __fastcall Ipv6pReceiveFragmentControl(__int64 a1)
{
  __int64 v1; // rax
  struct _NET_BUFFER *v3; // rsi
  _DWORD *v4; // rbx
  unsigned __int8 *DataBuffer; // rbp
  __int64 result; // rax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v3 = *(struct _NET_BUFFER **)(v1 + 8);
  v4 = (_DWORD *)(v1 + 140);
  if ( v3->DataLength < 8
    || (DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, &v7, 1u, 0),
        __ROR2__(*((_WORD *)DataBuffer + 1) & 0xF8FF, 8)) )
  {
    result = 3221226046LL;
  }
  else
  {
    NetioAdvanceNetBuffer(v3, 8u);
    *(_DWORD *)(a1 + 48) += 8;
    *(_DWORD *)(a1 + 44) = *DataBuffer;
    result = 261LL;
  }
  *v4 = result;
  return result;
}
