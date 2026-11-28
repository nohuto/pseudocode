/*
 * XREFs of ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x180032938
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x180032554 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     InsertEventEntryInLookUpTable @ 0x1800F2DD4 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v4; // r9
  LPCWSTR v5; // r10
  const WCHAR *FileNameW; // rax
  const WCHAR *v7; // rax
  int v8; // r8d
  char *v9; // rcx
  char v10; // al
  char v13; // al
  char v14; // r9
  char v15; // dl
  __int64 v16; // rax
  char UserDataCount; // [rsp+20h] [rbp-49h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-29h]
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  PVOID UserData; // [rsp+50h] [rbp-19h] BYREF
  int v22; // [rsp+58h] [rbp-11h]
  int v23; // [rsp+5Ch] [rbp-Dh]
  void *v24; // [rsp+60h] [rbp-9h]
  int v25; // [rsp+68h] [rbp-1h]
  int v26; // [rsp+6Ch] [rbp+3h]
  __int64 *v27; // [rsp+70h] [rbp+7h]
  int v28; // [rsp+78h] [rbp+Fh]
  int v29; // [rsp+7Ch] [rbp+13h]
  _BYTE v30[16]; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v31[16]; // [rsp+90h] [rbp+27h] BYREF
  _BYTE v32[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v29 = 0;
      v27 = &v20;
      v20 = 1LL;
      v28 = 8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v4);
      FileNameW = PathFindFileNameW(v5);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, FileNameW);
      v7 = PathFindFileNameW(a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v7);
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = EventInformation;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v22 = *(unsigned __int16 *)EventInformation;
      v24 = &unk_1805EDA2A;
      v23 = 2;
      v25 = 84;
      v26 = 1;
      v19 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_18067AB90 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        LOBYTE(v8) = 0;
        v9 = (char *)&unk_1805EDA2C;
        do
          v10 = *v9++;
        while ( v10 < 0 );
        while ( *v9++ )
          ;
        if ( v9 >= (char *)&unk_1805EDA7E )
          goto LABEL_20;
        do
        {
          while ( *v9++ )
            ;
          if ( *v9 >= 0 )
            break;
          v13 = v9[1];
          v14 = *v9 & 0x7F;
          v9 += 2;
          if ( v13 >= 0 )
            break;
          while ( 1 )
          {
            v15 = *v9;
            if ( *v9 >= 0 )
              break;
            if ( v15 != (char)0x80 )
              goto LABEL_18;
            ++v9;
          }
          if ( v14 != 9 )
            break;
          if ( (unsigned __int8)(v15 - 113) > 2u )
            break;
          v16 = (unsigned __int8)v8;
          LOBYTE(v8) = v8 + 1;
          v30[16 * v16 - 3] = v15;
        }
        while ( v9 < (char *)&unk_1805EDA7E );
LABEL_18:
        if ( (_BYTE)v8 )
        {
          UserDataCount = v8;
          LOBYTE(v8) = 6;
          InsertEventEntryInLookUpTable(
            (_DWORD)v9,
            (unsigned int)&EventDescriptor,
            v8,
            (unsigned int)&UserData,
            UserDataCount);
        }
        else
        {
LABEL_20:
          EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
}
