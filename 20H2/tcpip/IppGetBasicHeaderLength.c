/*
 * XREFs of IppGetBasicHeaderLength @ 0x1C015D754
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 */

__int64 __fastcall IppGetBasicHeaderLength(struct _NET_BUFFER *a1, __int64 a2)
{
  unsigned int v2; // ebx
  _BYTE *DataBuffer; // rax
  __int128 Storage; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-18h]

  v2 = 0;
  if ( (char *)a2 == Ipv4Global )
  {
    v6 = 0;
    Storage = 0LL;
    if ( a1->DataLength >= 0x14 )
    {
      DataBuffer = NdisGetDataBuffer(a1, 0x14u, &Storage, 4u, 0);
      if ( DataBuffer )
        return 4 * (*DataBuffer & 0xFu);
    }
  }
  else
  {
    return *(unsigned __int16 *)(a2 + 40);
  }
  return v2;
}
