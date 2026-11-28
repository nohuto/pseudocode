/*
 * XREFs of ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BF5F0
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18003B878 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180204630 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1800F2DD4 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z @ 0x1801BCF64 (-ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z.c)
 */

void __fastcall FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(
        union _LARGE_INTEGER a1,
        union _LARGE_INTEGER a2,
        int a3)
{
  LONGLONG v5; // rax
  LONGLONG v6; // rax
  LONGLONG v7; // rax
  unsigned __int8 v8; // r8
  char *v9; // rcx
  char v10; // al
  char v13; // al
  char v14; // r9
  char v15; // dl
  __int64 v16; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-69h]
  __int64 v19; // [rsp+48h] [rbp-61h] BYREF
  LONGLONG v20; // [rsp+50h] [rbp-59h] BYREF
  LONGLONG v21; // [rsp+58h] [rbp-51h] BYREF
  LONGLONG v22; // [rsp+60h] [rbp-49h] BYREF
  PVOID UserData; // [rsp+70h] [rbp-39h] BYREF
  int v24; // [rsp+78h] [rbp-31h]
  int v25; // [rsp+7Ch] [rbp-2Dh]
  void *v26; // [rsp+80h] [rbp-29h]
  int v27; // [rsp+88h] [rbp-21h]
  int v28; // [rsp+8Ch] [rbp-1Dh]
  __int64 *v29; // [rsp+90h] [rbp-19h]
  int v30; // [rsp+98h] [rbp-11h]
  int v31; // [rsp+9Ch] [rbp-Dh]
  LONGLONG *v32; // [rsp+A0h] [rbp-9h]
  int v33; // [rsp+A8h] [rbp-1h]
  int v34; // [rsp+ACh] [rbp+3h]
  LONGLONG *v35; // [rsp+B0h] [rbp+7h]
  int v36; // [rsp+B8h] [rbp+Fh]
  int v37; // [rsp+BCh] [rbp+13h]
  LONGLONG *v38; // [rsp+C0h] [rbp+17h]
  int v39; // [rsp+C8h] [rbp+1Fh]
  int v40; // [rsp+CCh] [rbp+23h]
  int *v41; // [rsp+D0h] [rbp+27h]
  int v42; // [rsp+D8h] [rbp+2Fh]
  int v43; // [rsp+DCh] [rbp+33h]
  int v44; // [rsp+120h] [rbp+77h] BYREF

  v44 = a3;
  if ( (unsigned int)hProvider > 5 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v31 = 0;
      v29 = &v19;
      v19 = 1LL;
      v30 = 8;
      v5 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v34 = 0;
      v20 = v5;
      v33 = 8;
      v32 = &v20;
      v6 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v37 = 0;
      v21 = v6;
      v36 = 8;
      v35 = &v21;
      v7 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v40 = 0;
      v43 = 0;
      v22 = v7;
      v38 = &v22;
      v41 = &v44;
      v39 = 8;
      v42 = 4;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = EventInformation;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v24 = *(unsigned __int16 *)EventInformation;
      v26 = &unk_1805E9EF4;
      v25 = 2;
      v27 = 117;
      v28 = 1;
      v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, __int64, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_18067AB90 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v8 = 0;
        v9 = (char *)&unk_1805E9EF6;
        do
          v10 = *v9++;
        while ( v10 < 0 );
        while ( *v9++ )
          ;
        if ( v9 >= byte_1805E9F69 )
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
          v16 = v8++;
          *((_BYTE *)&v31 + 16 * v16 + 1) = v15;
        }
        while ( v9 < byte_1805E9F69 );
LABEL_18:
        if ( v8 )
          InsertEventEntryInLookUpTable((__int64)v9, (__int64)&EventDescriptor, 7, (__int64)&UserData, v8);
        else
LABEL_20:
          EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
}
