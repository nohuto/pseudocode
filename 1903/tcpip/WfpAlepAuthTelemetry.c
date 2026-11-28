/*
 * XREFs of WfpAlepAuthTelemetry @ 0x1C0164F8C
 * Callers:
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01653A0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1C004070C (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00455D0 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

char __fastcall WfpAlepAuthTelemetry(__int64 a1, int a2, __int16 a3, __int16 a4)
{
  __int64 v6; // rsi
  int v8; // r15d
  unsigned __int128 v9; // rax
  int v10; // r14d
  int v11; // ebx
  int v12; // r10d
  unsigned __int8 v13; // dl
  char *v14; // rcx
  char v15; // al
  char v18; // r8
  char v19; // al
  char v20; // r9
  __int64 v21; // rax
  int v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h] BYREF
  char v34[16]; // [rsp+88h] [rbp-80h] BYREF
  void *UserData; // [rsp+98h] [rbp-70h] BYREF
  int v36; // [rsp+A0h] [rbp-68h]
  int v37; // [rsp+A4h] [rbp-64h]
  void *v38; // [rsp+A8h] [rbp-60h]
  int v39; // [rsp+B0h] [rbp-58h]
  int v40; // [rsp+B4h] [rbp-54h]
  __int64 *v41; // [rsp+B8h] [rbp-50h]
  _QWORD v42[17]; // [rsp+C0h] [rbp-48h]

  v24 = a2;
  v6 = 0LL;
  v8 = 1;
  LOBYTE(v9) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_1C02038D8, 0, 0LL);
  if ( (_BYTE)v9 )
  {
    v10 = 85;
    v11 = 82;
    if ( a3 != 2 )
    {
      v10 = 89;
      v11 = 86;
    }
    do
    {
      LODWORD(v9) = KfdIsLayerEmpty((unsigned __int16)v11);
      v8 &= v9;
      ++v11;
    }
    while ( v11 <= v10 );
    if ( a1 )
    {
      if ( *(_BYTE *)(a1 + 81) )
        return v9;
      *((_QWORD *)&v9 + 1) = KeQueryInterruptTimePrecise(v34);
      *(_QWORD *)&v9 = *(_QWORD *)(a1 + 72);
      if ( *((_QWORD *)&v9 + 1) > (unsigned __int64)v9 )
      {
        v9 = (unsigned __int64)(*((_QWORD *)&v9 + 1) - v9) * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL;
        v6 = *((_QWORD *)&v9 + 1) >> 3;
      }
    }
    if ( dword_1C02038D8 > 5u )
    {
      LOBYTE(v9) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C02038D8, 0x400000000000uLL);
      if ( (_BYTE)v9 )
      {
        v25 = v24;
        v41 = &v30;
        v42[1] = &v31;
        v42[3] = &v32;
        v42[5] = &v33;
        v42[7] = &v25;
        v42[9] = &v23;
        v42[11] = &v24;
        v42[13] = &v26;
        v42[15] = &v27;
        v30 = 1LL;
        v31 = v6;
        v32 = v6;
        v33 = v6;
        LOWORD(v23) = a3;
        LOWORD(v24) = a4;
        v26 = v12;
        v27 = v8;
        v42[0] = 8LL;
        v42[2] = 8LL;
        v42[4] = 8LL;
        v42[6] = 8LL;
        v42[8] = 4LL;
        v42[10] = 2LL;
        v42[12] = 2LL;
        v42[14] = 4LL;
        v42[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C02038E0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = *((_QWORD *)&v9 + 1);
        v36 = *(unsigned __int16 *)off_1C02038E0;
        v38 = &unk_1C01D2563;
        v37 = 2;
        v39 = 183;
        v40 = 1;
        LODWORD(v29) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        *(_QWORD *)&v9 = TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v13 = v12;
          v14 = (char *)&unk_1C01D2565;
          do
            v15 = *v14++;
          while ( v15 < 0 );
          while ( *v14++ )
            ;
          if ( v14 >= (char *)&unk_1C01D261A )
            goto LABEL_29;
          do
          {
            while ( *v14++ )
              ;
            v18 = *v14;
            v19 = v12;
            ++v14;
            if ( v18 < 0 )
            {
              v19 = *v14;
              v18 &= ~0x80u;
              ++v14;
            }
            if ( v19 >= 0 )
              break;
            while ( 1 )
            {
              v20 = *v14;
              if ( *v14 >= 0 )
                break;
              if ( *v14 != (char)0x80 )
                goto LABEL_27;
              ++v14;
            }
            if ( v18 != 9 )
              break;
            if ( (unsigned __int8)(v20 - 113) > 2u )
              break;
            v21 = v13++;
            BYTE5(v42[2 * v21]) = v20;
          }
          while ( v14 < (char *)&unk_1C01D261A );
LABEL_27:
          if ( v13 )
            LOBYTE(v9) = InsertEventEntryInLookUpTable(
                           (__int64)v14,
                           (__int128 *)&EventDescriptor,
                           0xBu,
                           (unsigned __int8 *)&UserData,
                           v13);
          else
LABEL_29:
            LOBYTE(v9) = EtwWriteTransfer(
                           RegHandle,
                           &EventDescriptor,
                           0LL,
                           0LL,
                           0xBu,
                           (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
  return v9;
}
