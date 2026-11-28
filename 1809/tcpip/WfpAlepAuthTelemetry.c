/*
 * XREFs of WfpAlepAuthTelemetry @ 0x1C016318C
 * Callers:
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01635A0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     TraceLoggingProviderEnabled @ 0x1C013EF84 (TraceLoggingProviderEnabled.c)
 */

char __fastcall WfpAlepAuthTelemetry(__int64 a1, int a2, __int16 a3, __int16 a4)
{
  __int64 v6; // rsi
  int v8; // r15d
  unsigned __int128 v9; // rax
  int v10; // r14d
  int v11; // ebx
  int v12; // r9d
  unsigned __int8 v13; // r8
  char *v14; // rcx
  char v15; // al
  char v18; // al
  char v19; // dl
  char v20; // dl
  __int64 v21; // rax
  int v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+78h] [rbp-90h] BYREF
  char v33[8]; // [rsp+80h] [rbp-88h] BYREF
  void *UserData; // [rsp+88h] [rbp-80h] BYREF
  int v35; // [rsp+90h] [rbp-78h]
  int v36; // [rsp+94h] [rbp-74h]
  void *v37; // [rsp+98h] [rbp-70h]
  int v38; // [rsp+A0h] [rbp-68h]
  int v39; // [rsp+A4h] [rbp-64h]
  __int64 *v40; // [rsp+A8h] [rbp-60h]
  _QWORD v41[17]; // [rsp+B0h] [rbp-58h]

  v24 = a2;
  v6 = 0LL;
  v8 = 1;
  LOBYTE(v9) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_1C01FF950, 0, 0LL);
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
      *((_QWORD *)&v9 + 1) = KeQueryInterruptTimePrecise(v33);
      *(_QWORD *)&v9 = *(_QWORD *)(a1 + 72);
      if ( *((_QWORD *)&v9 + 1) > (unsigned __int64)v9 )
      {
        v9 = (unsigned __int64)(*((_QWORD *)&v9 + 1) - v9) * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL;
        v6 = *((_QWORD *)&v9 + 1) >> 3;
      }
    }
    if ( dword_1C01FF950 > 5u )
    {
      LOBYTE(v9) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C01FF950, 0x400000000000uLL);
      if ( (_BYTE)v9 )
      {
        v25 = v24;
        v40 = &v29;
        v41[1] = &v30;
        v41[3] = &v31;
        v41[5] = &v32;
        v41[7] = &v25;
        v41[9] = &v23;
        v41[11] = &v24;
        v41[13] = &v26;
        v41[15] = &v27;
        v29 = 1LL;
        v30 = v6;
        v31 = v6;
        v32 = v6;
        LOWORD(v23) = a3;
        LOWORD(v24) = a4;
        v26 = v12;
        v27 = v8;
        v41[0] = 8LL;
        v41[2] = 8LL;
        v41[4] = 8LL;
        v41[6] = 8LL;
        v41[8] = 4LL;
        v41[10] = 2LL;
        v41[12] = 2LL;
        v41[14] = 4LL;
        v41[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C01FF958;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01D0410 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = *((_QWORD *)&v9 + 1);
        v35 = *(unsigned __int16 *)off_1C01FF958;
        v37 = &unk_1C01D041B;
        *(_QWORD *)&v9 = TlgAggregateInternalRegisteredProviderEtwCallback;
        v36 = 2;
        v38 = 183;
        v39 = 1;
        if ( (ETWENABLECALLBACK *)qword_1C01FF978 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v13 = v12;
          v14 = (char *)&unk_1C01D041D;
          do
            v15 = *v14++;
          while ( v15 < 0 );
          while ( *v14++ )
            ;
          if ( v14 >= (char *)&unk_1C01D04D2 )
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
              if ( v20 != (char)0x80 )
                goto LABEL_27;
              ++v14;
            }
            if ( v18 != 9 )
              break;
            if ( (unsigned __int8)(v20 - 113) > 2u )
              break;
            v21 = v13++;
            BYTE5(v41[2 * v21]) = v20;
          }
          while ( v14 < (char *)&unk_1C01D04D2 );
LABEL_27:
          if ( v13 )
            LOBYTE(v9) = InsertEventEntryInLookUpTable(
                           (__int64)v14,
                           (unsigned __int8 *)&EventDescriptor,
                           0xBu,
                           (__int64)&UserData,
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
