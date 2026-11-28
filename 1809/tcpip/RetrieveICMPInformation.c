/*
 * XREFs of RetrieveICMPInformation @ 0x1C0151C08
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C0002C7C (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C00060EC (WfpInTransportShimV4Discard.c)
 *     IsICMPError @ 0x1C01510D8 (IsICMPError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

void __fastcall RetrieveICMPInformation(__int16 a1, _DWORD *DataBuffer, __int64 a3, __int64 a4, int *a5)
{
  struct _NET_BUFFER *v6; // rcx
  int v8; // esi
  char *p_Storage; // r8
  int v10; // r8d
  char v11; // [rsp+30h] [rbp-38h] BYREF
  char Storage; // [rsp+38h] [rbp-30h] BYREF

  v6 = *(struct _NET_BUFFER **)(a3 + 8);
  *(_DWORD *)a4 = 0;
  v8 = 1;
  if ( DataBuffer )
    goto LABEL_9;
  if ( a1 == 2 )
  {
    if ( v6->DataLength < 8 )
      goto LABEL_18;
    p_Storage = &Storage;
  }
  else
  {
    if ( a1 != 23 || v6->DataLength < 8 )
      goto LABEL_18;
    p_Storage = &v11;
  }
  DataBuffer = NdisGetDataBuffer(v6, 8u, p_Storage, 4u, 0);
  if ( DataBuffer )
  {
LABEL_9:
    LOBYTE(v6) = *(_BYTE *)DataBuffer;
    if ( a1 == 2 )
    {
      if ( (((_BYTE)v6 - 3) & 0xF6) == 0 )
        goto LABEL_17;
      v8 = 0;
      if ( (unsigned __int8)v6 > 0x12u )
        goto LABEL_17;
      v10 = 418049;
      if ( !_bittest(&v10, (unsigned int)v6) )
        goto LABEL_17;
    }
    else
    {
      if ( (unsigned __int8)((_BYTE)v6 - 1) <= 3u )
        goto LABEL_17;
      v8 = 0;
      if ( (unsigned __int8)((_BYTE)v6 + 0x80) > 1u )
        goto LABEL_17;
    }
    *(_DWORD *)a4 = DataBuffer[1];
LABEL_17:
    *(_BYTE *)(a4 + 4) = (_BYTE)v6;
    *(_BYTE *)(a4 + 5) = *((_BYTE *)DataBuffer + 1);
  }
LABEL_18:
  if ( a5 )
    *a5 = v8;
}
