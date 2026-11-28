/*
 * XREFs of WfpAlepAuthTelemetry @ 0x1C016497C
 * Callers:
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0164D90 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1C0002378 (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

char __fastcall WfpAlepAuthTelemetry(__int64 a1, int a2, __int16 a3, __int16 a4)
{
  __int64 v6; // rsi
  int v8; // r15d
  unsigned __int128 v9; // rax
  int v10; // r14d
  int v11; // ebx
  unsigned __int64 v12; // r8
  int v13; // r10d
  unsigned __int8 v14; // dl
  char *v15; // rcx
  char v16; // al
  char v19; // r8
  char v20; // al
  char v21; // r9
  __int64 v22; // rax
  int v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h]
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h] BYREF
  char v35[16]; // [rsp+88h] [rbp-80h] BYREF
  void *UserData; // [rsp+98h] [rbp-70h] BYREF
  int v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A4h] [rbp-64h]
  void *v39; // [rsp+A8h] [rbp-60h]
  int v40; // [rsp+B0h] [rbp-58h]
  int v41; // [rsp+B4h] [rbp-54h]
  __int64 *v42; // [rsp+B8h] [rbp-50h]
  _QWORD v43[17]; // [rsp+C0h] [rbp-48h]

  v25 = a2;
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
      *((_QWORD *)&v9 + 1) = KeQueryInterruptTimePrecise(v35);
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
        v26 = v25;
        v42 = &v31;
        v43[1] = &v32;
        v43[3] = &v33;
        v43[5] = &v34;
        v43[7] = &v26;
        v43[9] = &v24;
        v43[11] = &v25;
        v43[13] = &v27;
        v43[15] = &v28;
        v31 = 1LL;
        v32 = v6;
        v33 = v6;
        v34 = v6;
        LOWORD(v24) = a3;
        LOWORD(v25) = a4;
        v27 = v13;
        v28 = v8;
        v43[0] = 8LL;
        v43[2] = 8LL;
        v43[4] = 8LL;
        v43[6] = 8LL;
        v43[8] = 4LL;
        v43[10] = 2LL;
        v43[12] = 2LL;
        v43[14] = 4LL;
        v43[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C02038E0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = *((_QWORD *)&v9 + 1);
        v37 = *(unsigned __int16 *)off_1C02038E0;
        v39 = &unk_1C01D29F3;
        v38 = 2;
        v40 = 183;
        v41 = 1;
        LODWORD(v30) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        *(_QWORD *)&v9 = TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v14 = v13;
          v15 = (char *)&unk_1C01D29F5;
          do
            v16 = *v15++;
          while ( v16 < 0 );
          while ( *v15++ )
            ;
          if ( v15 >= (char *)&unk_1C01D2AAA )
            goto LABEL_29;
          do
          {
            while ( *v15++ )
              ;
            v19 = *v15;
            v20 = v13;
            ++v15;
            if ( v19 < 0 )
            {
              v20 = *v15;
              v19 &= ~0x80u;
              ++v15;
            }
            if ( v20 >= 0 )
              break;
            while ( 1 )
            {
              v21 = *v15;
              if ( *v15 >= 0 )
                break;
              if ( *v15 != (char)0x80 )
                goto LABEL_27;
              ++v15;
            }
            if ( v19 != 9 )
              break;
            if ( (unsigned __int8)(v21 - 113) > 2u )
              break;
            v22 = v14++;
            BYTE5(v43[2 * v22]) = v21;
          }
          while ( v15 < (char *)&unk_1C01D2AAA );
LABEL_27:
          if ( v14 )
          {
            LOBYTE(v12) = 11;
            LOBYTE(v9) = InsertEventEntryInLookUpTable(
                           (__int64)v15,
                           (int)&EventDescriptor,
                           v12,
                           (unsigned __int8 *)&UserData,
                           v14);
          }
          else
          {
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
  }
  return v9;
}
