/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x1C007851C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C011D8D0 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C011DDB8 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0135278 (WfpAleFindTupleStateEntry.c)
 */

char __fastcall WfpCheckForTupleStateOnIcmpError(__int16 a1, __int64 a2)
{
  struct _NET_BUFFER *v2; // rbx
  _BYTE *DataBuffer; // rax
  _BYTE *v5; // rbx
  bool v6; // zf
  __int16 v7; // cx
  _BYTE *v8; // rbx
  __int64 TupleStateEntry; // rdi
  _BYTE v11[8]; // [rsp+38h] [rbp-61h] BYREF
  _WORD Buf1[20]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE Storage[40]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v14[56]; // [rsp+90h] [rbp-9h] BYREF

  v2 = *(struct _NET_BUFFER **)(a2 + 8);
  memset(Storage, 0, 0x24uLL);
  memset(v14, 0, sizeof(v14));
  memset(Buf1, 0, sizeof(Buf1));
  LOBYTE(DataBuffer) = 2;
  if ( a1 == 2 )
  {
    if ( v2->DataLength < 0x24 )
      return (char)DataBuffer;
    DataBuffer = NdisGetDataBuffer(v2, 0x24u, Storage, 4u, 0);
    v5 = DataBuffer;
    if ( !DataBuffer )
      return (char)DataBuffer;
    if ( (DataBuffer[8] & 0xF) != 5 )
      return (char)DataBuffer;
    LOBYTE(DataBuffer) = DataBuffer[17];
    if ( (_BYTE)DataBuffer != 17 && (_BYTE)DataBuffer != 6 )
      return (char)DataBuffer;
    *(_DWORD *)&Buf1[1] = *((_DWORD *)v5 + 6);
    Buf1[0] = 4;
    memmove(&Buf1[9], v5 + 20, 4uLL);
    v6 = v5[17] == 6;
    LOWORD(DataBuffer) = *((_WORD *)v5 + 15);
    v7 = *((_WORD *)v5 + 14);
    LOBYTE(Buf1[19]) = 6;
    if ( !v6 )
      LOBYTE(Buf1[19]) = 17;
  }
  else
  {
    if ( a1 != 23 )
      return (char)DataBuffer;
    if ( v2->DataLength < 0x38 )
      return (char)DataBuffer;
    DataBuffer = NdisGetDataBuffer(v2, 0x38u, v14, 4u, 0);
    v8 = DataBuffer;
    if ( !DataBuffer )
      return (char)DataBuffer;
    LOBYTE(DataBuffer) = DataBuffer[14];
    if ( (_BYTE)DataBuffer != 6 && (_BYTE)DataBuffer != 17 )
      return (char)DataBuffer;
    *(_OWORD *)&Buf1[1] = *((_OWORD *)v8 + 2);
    Buf1[0] = 16;
    memmove(&Buf1[9], v8 + 16, 0x10uLL);
    LOWORD(DataBuffer) = *((_WORD *)v8 + 25);
    v7 = *((_WORD *)v8 + 24);
  }
  Buf1[17] = (_WORD)DataBuffer;
  Buf1[18] = v7;
  if ( dword_1C01EA884 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, v11);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
    LOBYTE(DataBuffer) = WfpReleaseFastWriteLock(&gAleHashtableLock, v11);
    if ( TupleStateEntry )
      LOBYTE(DataBuffer) = (unsigned __int8)WfpReportError(TupleStateEntry, (int)"WfpAleGetTupleStateEntry");
  }
  return (char)DataBuffer;
}
