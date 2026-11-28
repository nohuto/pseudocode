/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x1C01532B4
 * Callers:
 *     WfpGetConnectionContext @ 0x1C01535F0 (WfpGetConnectionContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0153C48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0168CE4 (WfpAleGetTupleStateEntry.c)
 */

char __fastcall WfpCheckForTupleStateOnIcmpError(__int16 a1, __int64 a2)
{
  struct _NET_BUFFER *v2; // rbx
  char *DataBuffer; // rax
  char *v5; // rbx
  char *v6; // rbx
  char v7; // si
  __int16 v8; // cx
  _WORD Buf1[20]; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v11[40]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE Storage[56]; // [rsp+88h] [rbp-11h] BYREF

  v2 = *(struct _NET_BUFFER **)(a2 + 8);
  memset(v11, 0, 0x24uLL);
  memset(Storage, 0, sizeof(Storage));
  LOBYTE(DataBuffer) = (unsigned __int8)memset(Buf1, 0, sizeof(Buf1));
  if ( a1 == 2 )
  {
    if ( v2->DataLength >= 0x24 )
    {
      DataBuffer = (char *)NdisGetDataBuffer(v2, 0x24u, v11, 4u, 0);
      v6 = DataBuffer;
      if ( DataBuffer )
      {
        if ( (DataBuffer[8] & 0xF) == 5 )
        {
          v7 = DataBuffer[17];
          if ( v7 == 6 || v7 == 17 )
          {
            *(_DWORD *)&Buf1[1] = *((_DWORD *)DataBuffer + 6);
            Buf1[0] = 4;
            memmove(&Buf1[9], DataBuffer + 20, 4uLL);
            v8 = *((_WORD *)v6 + 14);
            Buf1[17] = *((_WORD *)v6 + 15);
            Buf1[18] = v8;
            LOBYTE(Buf1[19]) = 6;
            if ( v7 != 6 )
              LOBYTE(Buf1[19]) = 17;
            goto LABEL_15;
          }
        }
      }
    }
  }
  else if ( a1 == 23 && v2->DataLength >= 0x38 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v2, 0x38u, Storage, 4u, 0);
    v5 = DataBuffer;
    if ( DataBuffer )
    {
      LOBYTE(DataBuffer) = DataBuffer[14];
      if ( (_BYTE)DataBuffer == 6 || (_BYTE)DataBuffer == 17 )
      {
        *(_OWORD *)&Buf1[1] = *((_OWORD *)v5 + 2);
        Buf1[0] = 16;
        memmove(&Buf1[9], v5 + 16, 0x10uLL);
        Buf1[17] = *((_WORD *)v5 + 25);
        Buf1[18] = *((_WORD *)v5 + 24);
LABEL_15:
        LOBYTE(DataBuffer) = WfpAleGetTupleStateEntry(Buf1);
      }
    }
  }
  return (char)DataBuffer;
}
