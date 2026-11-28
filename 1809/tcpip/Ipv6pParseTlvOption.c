/*
 * XREFs of Ipv6pParseTlvOption @ 0x1C01AB138
 * Callers:
 *     Ipv6pHandleRedirect @ 0x1C01A5BA0 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     <none>
 */

char __fastcall Ipv6pParseTlvOption(struct _NET_BUFFER *a1, _BYTE *a2, unsigned __int16 *a3)
{
  char *DataBuffer; // rax
  unsigned __int16 v7; // cx
  char v8; // cl
  char result; // al
  __int16 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0;
  if ( a1->DataLength < 2 )
    return 0;
  DataBuffer = (char *)NdisGetDataBuffer(a1, 2u, &v10, 1u, 0);
  v7 = 8 * (unsigned __int8)DataBuffer[1];
  *a3 = v7;
  if ( !v7 || v7 > a1->DataLength )
    return 0;
  v8 = *DataBuffer;
  result = 1;
  *a2 = v8;
  return result;
}
