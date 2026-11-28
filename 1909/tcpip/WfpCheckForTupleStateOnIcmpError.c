/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x1C0064994
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C015499C (WfpGetConnectionContext.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0154F48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C016A19C (WfpAleFindTupleStateEntry.c)
 */

char __fastcall WfpCheckForTupleStateOnIcmpError(__int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _NET_BUFFER *v4; // rbx
  _BYTE *DataBuffer; // rax
  _BYTE *v9; // rbx
  _BYTE *v10; // rbx
  bool v11; // zf
  __int16 v12; // cx
  __int64 TupleStateEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rbx
  __int64 v15; // rdi
  __int16 v17; // [rsp+30h] [rbp-69h] BYREF
  char v18; // [rsp+32h] [rbp-67h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+38h] [rbp-61h]
  _WORD Buf1[20]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v21[40]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE Storage[56]; // [rsp+90h] [rbp-9h] BYREF

  v4 = *(struct _NET_BUFFER **)(a2 + 8);
  memset(v21, 0, 0x24uLL);
  memset(Storage, 0, sizeof(Storage));
  memset(Buf1, 0, sizeof(Buf1));
  Entry = 0LL;
  LOBYTE(DataBuffer) = 2;
  if ( a1 == 2 )
  {
    if ( v4->DataLength < 0x24 )
      return (char)DataBuffer;
    DataBuffer = NdisGetDataBuffer(v4, 0x24u, v21, 4u, 0);
    v10 = DataBuffer;
    if ( !DataBuffer )
      return (char)DataBuffer;
    if ( (DataBuffer[8] & 0xF) != 5 )
      return (char)DataBuffer;
    LOBYTE(DataBuffer) = DataBuffer[17];
    if ( (_BYTE)DataBuffer != 17 && (_BYTE)DataBuffer != 6 )
      return (char)DataBuffer;
    *(_DWORD *)&Buf1[1] = *((_DWORD *)v10 + 6);
    Buf1[0] = 4;
    memmove(&Buf1[9], v10 + 20, 4uLL);
    v11 = v10[17] == 6;
    v12 = *((_WORD *)v10 + 14);
    Buf1[17] = *((_WORD *)v10 + 15);
    Buf1[18] = v12;
    LOBYTE(Buf1[19]) = 6;
    if ( !v11 )
      LOBYTE(Buf1[19]) = 17;
  }
  else
  {
    if ( a1 != 23 )
      return (char)DataBuffer;
    if ( v4->DataLength < 0x38 )
      return (char)DataBuffer;
    DataBuffer = NdisGetDataBuffer(v4, 0x38u, Storage, 4u, 0);
    v9 = DataBuffer;
    if ( !DataBuffer )
      return (char)DataBuffer;
    LOBYTE(DataBuffer) = DataBuffer[14];
    if ( (_BYTE)DataBuffer != 17 && (_BYTE)DataBuffer != 6 )
      return (char)DataBuffer;
    *(_OWORD *)&Buf1[1] = *((_OWORD *)v9 + 2);
    Buf1[0] = 16;
    memmove(&Buf1[9], v9 + 16, 0x10uLL);
    Buf1[17] = *((_WORD *)v9 + 25);
    Buf1[18] = *((_WORD *)v9 + 24);
  }
  LOBYTE(DataBuffer) = 0;
  v17 = 0;
  v18 = 0;
  if ( dword_1C020B704 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v17);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
    v14 = Entry;
    v15 = TupleStateEntry;
    if ( !TupleStateEntry )
    {
      if ( Entry )
      {
        WfpDeleteEntryLru(&Entry[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, v14, 0LL);
        _InterlockedDecrement(&dword_1C020B704);
        v14 = Entry;
        if ( (unsigned int)(LODWORD(Entry[5].Linkage.Flink) - 2) <= 1 )
        {
          _InterlockedDecrement(&dword_1C020B708);
          v14 = Entry;
        }
      }
    }
    LOBYTE(DataBuffer) = WfpReleaseFastWriteLock(&gAleHashtableLock, &v17);
    if ( v15 )
    {
      LOBYTE(DataBuffer) = (unsigned __int8)WfpReportError(v15, (int)"WfpAleGetTupleStateEntry");
    }
    else if ( v14 )
    {
      LOBYTE(DataBuffer) = WfpHandOffTupleStateToTemporaryAleEntry(v14, a3, a4);
    }
  }
  return (char)DataBuffer;
}
