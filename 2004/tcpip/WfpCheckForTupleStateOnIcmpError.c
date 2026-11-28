/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x1C007E708
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C00177A0 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C0124940 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpAleGetTupleStateEntry @ 0x1C007E8A8 (WfpAleGetTupleStateEntry.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0124E40 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 */

char __fastcall WfpCheckForTupleStateOnIcmpError(__int16 a1, __int64 a2)
{
  _BYTE *DataBuffer; // rax
  struct _NET_BUFFER *v3; // rcx
  _BYTE *v4; // rcx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  char v7; // cl
  __int16 v8; // r8
  _BYTE Buf1[40]; // [rsp+38h] [rbp-51h] BYREF
  _OWORD v11[2]; // [rsp+60h] [rbp-29h] BYREF
  int v12; // [rsp+80h] [rbp-9h]
  _OWORD Storage[3]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v14; // [rsp+B8h] [rbp+2Fh]

  LOWORD(DataBuffer) = a1;
  v3 = *(struct _NET_BUFFER **)(a2 + 8);
  v12 = 0;
  v14 = 0LL;
  memset(v11, 0, sizeof(v11));
  memset(Storage, 0, sizeof(Storage));
  memset(Buf1, 0, sizeof(Buf1));
  if ( (_WORD)DataBuffer != 2 )
  {
    if ( (_WORD)DataBuffer != 23 )
      return (char)DataBuffer;
    if ( v3->DataLength < 0x38 )
      return (char)DataBuffer;
    DataBuffer = NdisGetDataBuffer(v3, 0x38u, Storage, 4u, 0);
    v4 = DataBuffer;
    if ( !DataBuffer )
      return (char)DataBuffer;
    LOBYTE(DataBuffer) = DataBuffer[14];
    if ( (_BYTE)DataBuffer != 17 && (_BYTE)DataBuffer != 6 )
      return (char)DataBuffer;
    v5 = *((_OWORD *)v4 + 2);
    v6 = *((_OWORD *)v4 + 1);
    *(_WORD *)Buf1 = 16;
    *(_WORD *)&Buf1[34] = *((_WORD *)v4 + 25);
    *(_WORD *)&Buf1[36] = *((_WORD *)v4 + 24);
    *(_OWORD *)&Buf1[2] = v5;
    *(_OWORD *)&Buf1[18] = v6;
LABEL_7:
    LOBYTE(DataBuffer) = WfpAleGetTupleStateEntry(Buf1);
    return (char)DataBuffer;
  }
  if ( v3->DataLength >= 0x24 )
  {
    DataBuffer = NdisGetDataBuffer(v3, 0x24u, v11, 4u, 0);
    if ( DataBuffer )
    {
      if ( (DataBuffer[8] & 0xF) == 5 )
      {
        v7 = DataBuffer[17];
        if ( v7 == 17 || v7 == 6 )
        {
          v8 = *((_WORD *)DataBuffer + 14);
          *(_DWORD *)&Buf1[2] = *((_DWORD *)DataBuffer + 6);
          *(_DWORD *)&Buf1[18] = *((_DWORD *)DataBuffer + 5);
          *(_WORD *)&Buf1[34] = *((_WORD *)DataBuffer + 15);
          *(_WORD *)Buf1 = 4;
          *(_WORD *)&Buf1[36] = v8;
          Buf1[38] = 6;
          if ( v7 != 6 )
            Buf1[38] = 17;
          goto LABEL_7;
        }
      }
    }
  }
  return (char)DataBuffer;
}
