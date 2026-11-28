/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement @ 0x1C0009AB0
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0008220 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0087B68 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

volatile signed __int64 *__fastcall WfpAleReauthorizePerfCounterIncrement(char a1, __int16 a2, int a3, int a4)
{
  __int16 v4; // bx
  unsigned __int8 v8; // r9
  char *v9; // rax
  char v10; // cl
  __int64 v12; // rcx
  int v13; // r8d
  volatile signed __int64 *v14; // rax
  volatile signed __int64 *v15; // rax
  volatile signed __int64 *result; // rax
  char v17; // r8
  int v18; // edx
  __int64 v19; // rcx
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  __int16 v24; // [rsp+30h] [rbp-49h] BYREF
  __int16 v25; // [rsp+34h] [rbp-45h] BYREF
  int v26; // [rsp+38h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-29h]
  __int64 v29; // [rsp+58h] [rbp-21h] BYREF
  void *UserData; // [rsp+60h] [rbp-19h] BYREF
  int v31; // [rsp+68h] [rbp-11h]
  int v32; // [rsp+6Ch] [rbp-Dh]
  void *v33; // [rsp+70h] [rbp-9h]
  int v34; // [rsp+78h] [rbp-1h]
  int v35; // [rsp+7Ch] [rbp+3h]
  __int64 *v36; // [rsp+80h] [rbp+7h]
  _QWORD v37[7]; // [rsp+88h] [rbp+Fh]

  v4 = a4;
  if ( dword_1C02038D8 >= 6u
    && (qword_1C02038E8 & 0x400000000000LL) != 0
    && (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0 )
  {
    v29 = 1LL;
    v24 = a2;
    v26 = a4;
    v37[0] = 8LL;
    v37[2] = 2LL;
    v25 = a1 == 0;
    v36 = &v29;
    v37[1] = &v24;
    v37[3] = &v25;
    v37[5] = &v26;
    v37[4] = 2LL;
    v37[6] = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C02038E0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v31 = *(unsigned __int16 *)off_1C02038E0;
    v33 = &unk_1C01D28CE;
    v32 = 2;
    v34 = 86;
    v35 = 1;
    v28 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v8 = 0;
      v9 = (char *)&unk_1C01D28D0;
      do
        v10 = *v9++;
      while ( v10 < 0 );
      while ( *v9++ )
        ;
      if ( v9 >= byte_1C01D2924 )
        goto LABEL_66;
      while ( 1 )
      {
        do
          LODWORD(v12) = (unsigned __int8)*v9++;
        while ( (_BYTE)v12 );
        v13 = (unsigned __int8)*v9;
        if ( (v13 & 0x80u) == 0 )
          break;
        LODWORD(v12) = (unsigned __int8)v9[1];
        v17 = v13 & 0x7F;
        v9 += 2;
        if ( (v12 & 0x80u) == 0LL )
          break;
        v18 = (unsigned __int8)*v9;
        if ( (v18 & 0x80u) != 0 )
        {
          while ( (_BYTE)v18 == 0x80 )
          {
            v18 = (unsigned __int8)*++v9;
            if ( (v18 & 0x80u) == 0 )
              goto LABEL_54;
          }
          break;
        }
LABEL_54:
        if ( v17 == 9 )
        {
          LODWORD(v12) = v18 - 113;
          if ( (unsigned __int8)(v18 - 113) <= 2u )
          {
            v19 = v8++;
            v12 = 2 * v19;
            BYTE5(v37[v12]) = v18;
            if ( v9 < byte_1C01D2924 )
              continue;
          }
        }
        break;
      }
      if ( v8 )
      {
        LOBYTE(v13) = 6;
        InsertEventEntryInLookUpTable(v12, (unsigned int)&EventDescriptor, v13, (unsigned int)&UserData, v8);
      }
      else
      {
LABEL_66:
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  v14 = (volatile signed __int64 *)&unk_1C020B950;
  if ( !a1 )
    v14 = (volatile signed __int64 *)&unk_1C020B948;
  _InterlockedIncrement64(v14);
  v15 = (volatile signed __int64 *)&unk_1C020B958;
  if ( a2 != 2 )
    v15 = (volatile signed __int64 *)&unk_1C020B960;
  _InterlockedIncrement64(v15);
  if ( a3 == 17 )
  {
    result = (volatile signed __int64 *)&unk_1C020B990;
  }
  else
  {
    v20 = a3 - 1;
    if ( v20 )
    {
      v21 = v20 - 3;
      if ( v21 )
      {
        v22 = v21 - 2;
        if ( v22 )
        {
          v23 = v22 - 35;
          if ( v23 )
          {
            if ( v23 == 17 )
              result = (volatile signed __int64 *)&unk_1C020B988;
            else
              result = (volatile signed __int64 *)&unk_1C020B968;
          }
          else
          {
            result = (volatile signed __int64 *)&unk_1C020B978;
          }
        }
        else
        {
          result = (volatile signed __int64 *)&unk_1C020B998;
        }
      }
      else
      {
        result = (volatile signed __int64 *)&unk_1C020B970;
      }
    }
    else
    {
      result = (volatile signed __int64 *)&unk_1C020B980;
    }
  }
  _InterlockedIncrement64(result);
  if ( (v4 & 1) != 0 )
    _InterlockedIncrement64(&qword_1C020B9A0);
  if ( (v4 & 2) != 0 )
    _InterlockedIncrement64(&qword_1C020B9A8);
  if ( (v4 & 4) != 0 )
    _InterlockedIncrement64(&qword_1C020B9B0);
  if ( (v4 & 8) != 0 )
    _InterlockedIncrement64(&qword_1C020B9B8);
  if ( (v4 & 0x10) != 0 )
    _InterlockedIncrement64(&qword_1C020B9C0);
  if ( (v4 & 0x20) != 0 )
    _InterlockedIncrement64(&qword_1C020B9C8);
  if ( (v4 & 0x40) != 0 )
    _InterlockedIncrement64(&qword_1C020B9D0);
  if ( (v4 & 0x80u) != 0 )
    _InterlockedIncrement64(&qword_1C020B9D8);
  if ( (v4 & 0x100) != 0 )
    _InterlockedIncrement64(&qword_1C020B9E0);
  if ( (v4 & 0x200) != 0 )
    _InterlockedIncrement64(&qword_1C020B9E8);
  if ( (v4 & 0x400) != 0 )
    _InterlockedIncrement64(&qword_1C020B9F0);
  if ( (v4 & 0x800) != 0 )
    _InterlockedIncrement64(&qword_1C020B9F8);
  if ( (v4 & 0x1000) != 0 )
    _InterlockedIncrement64(&qword_1C020BA00);
  if ( (v4 & 0x2000) != 0 )
    _InterlockedIncrement64(&qword_1C020BA08);
  if ( (v4 & 0x4000) != 0 )
    _InterlockedIncrement64(&qword_1C020BA10);
  return result;
}
