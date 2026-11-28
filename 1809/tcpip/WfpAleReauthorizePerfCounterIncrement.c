/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement @ 0x1C000DB60
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C000C3B0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0094828 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

volatile signed __int64 *__fastcall WfpAleReauthorizePerfCounterIncrement(char a1, __int16 a2, int a3, int a4)
{
  __int16 v4; // bx
  volatile signed __int64 *v8; // rax
  volatile signed __int64 *v9; // rax
  volatile signed __int64 *result; // rax
  unsigned __int8 v11; // r9
  char *v12; // rax
  char v13; // cl
  __int64 v15; // rcx
  char v16; // r8
  int v17; // edx
  __int64 v18; // rcx
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  __int16 v23; // [rsp+30h] [rbp-49h] BYREF
  __int16 v24; // [rsp+34h] [rbp-45h] BYREF
  int v25; // [rsp+38h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  __int64 v27; // [rsp+50h] [rbp-29h] BYREF
  void *UserData; // [rsp+60h] [rbp-19h] BYREF
  int v29; // [rsp+68h] [rbp-11h]
  int v30; // [rsp+6Ch] [rbp-Dh]
  void *v31; // [rsp+70h] [rbp-9h]
  int v32; // [rsp+78h] [rbp-1h]
  int v33; // [rsp+7Ch] [rbp+3h]
  __int64 *v34; // [rsp+80h] [rbp+7h]
  _QWORD v35[7]; // [rsp+88h] [rbp+Fh]

  v4 = a4;
  if ( dword_1C01FF950 > 5u
    && (qword_1C01FF960 & 0x400000000000LL) != 0
    && (qword_1C01FF968 & 0x400000000000LL) == qword_1C01FF968 )
  {
    v27 = 1LL;
    v23 = a2;
    v25 = a4;
    v35[0] = 8LL;
    v35[2] = 2LL;
    v24 = a1 == 0;
    v34 = &v27;
    v35[1] = &v23;
    v35[3] = &v24;
    v35[5] = &v25;
    v35[4] = 2LL;
    v35[6] = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C01FF958;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01D02EB - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x400000000000LL;
    v29 = *(unsigned __int16 *)off_1C01FF958;
    v31 = &unk_1C01D02F6;
    v30 = 2;
    v32 = 86;
    v33 = 1;
    if ( (ETWENABLECALLBACK *)qword_1C01FF978 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v11 = 0;
      v12 = (char *)&unk_1C01D02F8;
      do
        v13 = *v12++;
      while ( v13 < 0 );
      while ( *v12++ )
        ;
      if ( v12 >= (char *)&unk_1C01D034C )
        goto LABEL_65;
      while ( 1 )
      {
        do
          v15 = (unsigned __int8)*v12++;
        while ( (_BYTE)v15 );
        if ( *v12 >= 0 )
          break;
        v15 = (unsigned __int8)v12[1];
        v16 = *v12 & 0x7F;
        v12 += 2;
        if ( (v15 & 0x80u) == 0LL )
          break;
        v17 = (unsigned __int8)*v12;
        if ( (v17 & 0x80u) != 0 )
        {
          while ( (_BYTE)v17 == 0x80 )
          {
            v17 = (unsigned __int8)*++v12;
            if ( (v17 & 0x80u) == 0 )
              goto LABEL_52;
          }
          break;
        }
LABEL_52:
        if ( v16 == 9 )
        {
          v15 = (unsigned int)(v17 - 113);
          if ( (unsigned __int8)(v17 - 113) <= 2u )
          {
            v18 = v11++;
            v15 = 2 * v18;
            BYTE5(v35[v15]) = v17;
            if ( v12 < (char *)&unk_1C01D034C )
              continue;
          }
        }
        break;
      }
      if ( v11 )
        InsertEventEntryInLookUpTable(v15, (unsigned __int8 *)&EventDescriptor, 6u, (__int64)&UserData, v11);
      else
LABEL_65:
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  v8 = (volatile signed __int64 *)&unk_1C0207A80;
  if ( !a1 )
    v8 = (volatile signed __int64 *)&unk_1C0207A78;
  _InterlockedIncrement64(v8);
  v9 = (volatile signed __int64 *)&unk_1C0207A88;
  if ( a2 != 2 )
    v9 = (volatile signed __int64 *)&unk_1C0207A90;
  _InterlockedIncrement64(v9);
  if ( a3 == 17 )
  {
    result = (volatile signed __int64 *)&unk_1C0207AC0;
  }
  else
  {
    v19 = a3 - 1;
    if ( v19 )
    {
      v20 = v19 - 3;
      if ( v20 )
      {
        v21 = v20 - 2;
        if ( v21 )
        {
          v22 = v21 - 35;
          if ( v22 )
          {
            if ( v22 == 17 )
              result = (volatile signed __int64 *)&unk_1C0207AB8;
            else
              result = (volatile signed __int64 *)&unk_1C0207A98;
          }
          else
          {
            result = (volatile signed __int64 *)&unk_1C0207AA8;
          }
        }
        else
        {
          result = (volatile signed __int64 *)&unk_1C0207AC8;
        }
      }
      else
      {
        result = (volatile signed __int64 *)&unk_1C0207AA0;
      }
    }
    else
    {
      result = (volatile signed __int64 *)&unk_1C0207AB0;
    }
  }
  _InterlockedIncrement64(result);
  if ( (v4 & 1) != 0 )
    _InterlockedIncrement64(&qword_1C0207AD0);
  if ( (v4 & 2) != 0 )
    _InterlockedIncrement64(&qword_1C0207AD8);
  if ( (v4 & 4) != 0 )
    _InterlockedIncrement64(&qword_1C0207AE0);
  if ( (v4 & 8) != 0 )
    _InterlockedIncrement64(&qword_1C0207AE8);
  if ( (v4 & 0x10) != 0 )
    _InterlockedIncrement64(&qword_1C0207AF0);
  if ( (v4 & 0x20) != 0 )
    _InterlockedIncrement64(&qword_1C0207AF8);
  if ( (v4 & 0x40) != 0 )
    _InterlockedIncrement64(&qword_1C0207B00);
  if ( (v4 & 0x80u) != 0 )
    _InterlockedIncrement64(&qword_1C0207B08);
  if ( (v4 & 0x100) != 0 )
    _InterlockedIncrement64(&qword_1C0207B10);
  if ( (v4 & 0x200) != 0 )
    _InterlockedIncrement64(&qword_1C0207B18);
  if ( (v4 & 0x400) != 0 )
    _InterlockedIncrement64(&qword_1C0207B20);
  if ( (v4 & 0x800) != 0 )
    _InterlockedIncrement64(&qword_1C0207B28);
  if ( (v4 & 0x1000) != 0 )
    _InterlockedIncrement64(&qword_1C0207B30);
  if ( (v4 & 0x2000) != 0 )
    _InterlockedIncrement64(&qword_1C0207B38);
  if ( (v4 & 0x4000) != 0 )
    _InterlockedIncrement64(&qword_1C0207B40);
  return result;
}
