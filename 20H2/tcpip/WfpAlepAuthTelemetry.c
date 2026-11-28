/*
 * XREFs of WfpAlepAuthTelemetry @ 0x1C013832C
 * Callers:
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0138740 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00060D8 (_tlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C030 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 */

char __fastcall WfpAlepAuthTelemetry(__int64 a1, int a2, __int16 a3, __int16 a4)
{
  unsigned __int64 v4; // rsi
  void (__fastcall *v7)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  int v9; // r15d
  int v10; // r14d
  int v11; // ebx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  ULONGLONG v14; // rdx
  int v15; // r10d
  unsigned __int8 v16; // r8
  char *v17; // rdx
  char v18; // al
  char v21; // cl
  char v22; // al
  char v23; // r9
  __int64 v24; // rax
  int v26; // [rsp+38h] [rbp-D0h] BYREF
  int v27; // [rsp+3Ch] [rbp-CCh] BYREF
  int v28; // [rsp+40h] [rbp-C8h] BYREF
  int v29; // [rsp+44h] [rbp-C4h] BYREF
  int v30; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v35; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v36; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v37; // [rsp+88h] [rbp-80h] BYREF
  void *UserData; // [rsp+98h] [rbp-70h] BYREF
  int v39; // [rsp+A0h] [rbp-68h]
  int v40; // [rsp+A4h] [rbp-64h]
  void *v41; // [rsp+A8h] [rbp-60h]
  int v42; // [rsp+B0h] [rbp-58h]
  int v43; // [rsp+B4h] [rbp-54h]
  __int64 *v44; // [rsp+B8h] [rbp-50h]
  _QWORD v45[17]; // [rsp+C0h] [rbp-48h]

  v33 = 0LL;
  v4 = 0LL;
  v27 = a2;
  LOBYTE(v7) = dword_1C0200848 != 0;
  v9 = 1;
  if ( dword_1C0200848 )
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
      LODWORD(v7) = KfdIsLayerEmpty((unsigned __int16)v11);
      v9 &= (unsigned int)v7;
      ++v11;
    }
    while ( v11 <= v10 );
    if ( a1 )
    {
      if ( *(_BYTE *)(a1 + 81) )
        return (char)v7;
      v12 = KeQueryInterruptTimePrecise(&v33);
      v7 = *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 72);
      if ( v12 > (unsigned __int64)v7 )
      {
        v13 = v12 - (_QWORD)v7;
        LOBYTE(v7) = -51 * v13;
        v4 = v13 / 0xA;
      }
    }
    if ( (unsigned int)dword_1C0200848 > 5 )
    {
      LOBYTE(v7) = tlgKeywordOn((__int64)&dword_1C0200848, 0x400000000000LL);
      if ( (_BYTE)v7 )
      {
        v34 = 1LL;
        v44 = &v34;
        v45[0] = 8LL;
        v35 = v4;
        v45[1] = &v35;
        v45[3] = &v36;
        v45[5] = &v37;
        v28 = v27;
        v45[7] = &v28;
        v45[9] = &v26;
        v45[11] = &v27;
        v45[13] = &v29;
        v45[15] = &v30;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C0200850;
        v45[2] = 8LL;
        v36 = v4;
        v45[4] = 8LL;
        v37 = v4;
        v45[6] = 8LL;
        v45[8] = 4LL;
        LOWORD(v26) = a3;
        v45[10] = 2LL;
        LOWORD(v27) = a4;
        v45[12] = 2LL;
        v29 = v15;
        v45[14] = 4LL;
        v30 = v9;
        v45[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = v14;
        v39 = *(unsigned __int16 *)off_1C0200850;
        v41 = &unk_1C01D0A28;
        v40 = 2;
        v42 = 183;
        v43 = 1;
        LODWORD(v32) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        v7 = TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0200870 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v16 = v15;
          v17 = (char *)&unk_1C01D0A2A;
          do
            v18 = *v17++;
          while ( v18 < 0 );
          while ( *v17++ )
            ;
          if ( v17 >= (char *)&unk_1C01D0ADF )
            goto LABEL_29;
          do
          {
            while ( *v17++ )
              ;
            v21 = *v17;
            v22 = v15;
            ++v17;
            if ( v21 < 0 )
            {
              v22 = *v17;
              v21 &= ~0x80u;
              ++v17;
            }
            if ( v22 >= 0 )
              break;
            while ( 1 )
            {
              v23 = *v17;
              if ( *v17 >= 0 )
                break;
              if ( *v17 != (char)0x80 )
                goto LABEL_27;
              ++v17;
            }
            if ( v21 != 9 )
              break;
            if ( (unsigned __int8)(v23 - 113) > 2u )
              break;
            v24 = v16++;
            BYTE5(v45[2 * v24]) = v23;
          }
          while ( v17 < (char *)&unk_1C01D0ADF );
LABEL_27:
          if ( v16 )
            LOBYTE(v7) = InsertEventEntryInLookUpTable(
                           (__int64)&dword_1C0200848,
                           (int)&EventDescriptor,
                           0xBu,
                           (__int64)&UserData,
                           v16);
          else
LABEL_29:
            LOBYTE(v7) = EtwWriteTransfer(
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
  return (char)v7;
}
