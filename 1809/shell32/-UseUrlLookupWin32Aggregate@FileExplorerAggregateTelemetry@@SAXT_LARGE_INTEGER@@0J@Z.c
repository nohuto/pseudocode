/*
 * XREFs of ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC860
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18006B314 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180200E40 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1800F8838 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z @ 0x1801BAA84 (-ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z.c)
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
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-69h] BYREF
  __int64 v18; // [rsp+40h] [rbp-59h] BYREF
  LONGLONG v19; // [rsp+48h] [rbp-51h] BYREF
  LONGLONG v20; // [rsp+50h] [rbp-49h] BYREF
  LONGLONG v21; // [rsp+58h] [rbp-41h] BYREF
  PVOID UserData; // [rsp+60h] [rbp-39h] BYREF
  int v23; // [rsp+68h] [rbp-31h]
  int v24; // [rsp+6Ch] [rbp-2Dh]
  void *v25; // [rsp+70h] [rbp-29h]
  int v26; // [rsp+78h] [rbp-21h]
  int v27; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v28; // [rsp+80h] [rbp-19h]
  int v29; // [rsp+88h] [rbp-11h]
  int v30; // [rsp+8Ch] [rbp-Dh]
  LONGLONG *v31; // [rsp+90h] [rbp-9h]
  int v32; // [rsp+98h] [rbp-1h]
  int v33; // [rsp+9Ch] [rbp+3h]
  LONGLONG *v34; // [rsp+A0h] [rbp+7h]
  int v35; // [rsp+A8h] [rbp+Fh]
  int v36; // [rsp+ACh] [rbp+13h]
  LONGLONG *v37; // [rsp+B0h] [rbp+17h]
  int v38; // [rsp+B8h] [rbp+1Fh]
  int v39; // [rsp+BCh] [rbp+23h]
  int *v40; // [rsp+C0h] [rbp+27h]
  int v41; // [rsp+C8h] [rbp+2Fh]
  int v42; // [rsp+CCh] [rbp+33h]
  int v43; // [rsp+110h] [rbp+77h] BYREF

  v43 = a3;
  if ( (unsigned int)hProvider > 5 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v30 = 0;
      v28 = &v18;
      v18 = 1LL;
      v29 = 8;
      v5 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v33 = 0;
      v19 = v5;
      v32 = 8;
      v31 = &v19;
      v6 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v36 = 0;
      v20 = v6;
      v35 = 8;
      v34 = &v20;
      v7 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v39 = 0;
      v42 = 0;
      v21 = v7;
      v37 = &v21;
      v40 = &v43;
      v38 = 8;
      v41 = 4;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = EventInformation;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805E77B1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v23 = *(unsigned __int16 *)EventInformation;
      v25 = &unk_1805E77BC;
      v24 = 2;
      v26 = 117;
      v27 = 1;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, __int64, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_180677990 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v8 = 0;
        v9 = (char *)&unk_1805E77BE;
        do
          v10 = *v9++;
        while ( v10 < 0 );
        while ( *v9++ )
          ;
        if ( v9 >= (char *)&`DesktopIconLayoutTelemetry::GridSizeChangeFromKeyboard'::`4'::_TlgEvent )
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
          *((_BYTE *)&v30 + 16 * v16 + 1) = v15;
        }
        while ( v9 < (char *)&`DesktopIconLayoutTelemetry::GridSizeChangeFromKeyboard'::`4'::_TlgEvent );
LABEL_18:
        if ( v8 )
          InsertEventEntryInLookUpTable((__int64)v9, &EventDescriptor, 7u, (__int64)&UserData, v8);
        else
LABEL_20:
          EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
}
