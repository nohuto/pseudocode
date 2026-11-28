/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1803FDF30
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     TraceLoggingProviderEnabled @ 0x180068718 (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     TraceLoggingRegister @ 0x1801118C0 (TraceLoggingRegister.c)
 *     TraceLoggingUnregister @ 0x1801118CC (TraceLoggingUnregister.c)
 *     GetImageTuple @ 0x1803FDE68 (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 ReturnAddress,
        unsigned int a2,
        const char *hasArgs,
        unsigned int OriginatingBinary)
{
  unsigned int v5; // esi
  int v6; // r12d
  MicrosoftTelemetryAssertTriggeredNode *v7; // rbx
  MicrosoftTelemetryAssertTriggeredNode *v8; // rax
  DWORD TickCount; // eax
  MicrosoftTelemetryAssertTriggeredNode *v10; // rcx
  _IMAGE_DOS_HEADER *v11; // rcx
  unsigned int v12; // r8d
  void (__fastcall *v13)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  void *v14; // r8
  DWORD ImageTuple; // r13d
  int v16; // edi
  int v17; // r8d
  char v18; // dl
  int v19; // r14d
  __int64 v20; // rdi
  char *v21; // r15
  const char *v22; // rdx
  unsigned int Count; // ecx
  unsigned __int64 myHandle; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 RegHandle; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v28; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int TotalHits; // [rsp+54h] [rbp-B4h] BYREF
  _GUID TelemetryAssertHash; // [rsp+58h] [rbp-B0h] BYREF
  int v31; // [rsp+68h] [rbp-A0h]
  int v32; // [rsp+6Ch] [rbp-9Ch]
  _EVENT_DATA_DESCRIPTOR _TlgData[11]; // [rsp+70h] [rbp-98h] BYREF
  char ImageName[260]; // [rsp+120h] [rbp+18h] BYREF

  v5 = 0;
  v6 = 0;
  AcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v7 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( !g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_5;
  do
  {
    if ( v7->Hash == ReturnAddress )
      break;
    v7 = v7->Next;
  }
  while ( v7 );
  if ( !v7 )
  {
LABEL_5:
    v8 = (MicrosoftTelemetryAssertTriggeredNode *)LocalAlloc(0x40u, 0x20uLL);
    v7 = v8;
    if ( !v8 )
      goto $Done;
    v8->Hash = ReturnAddress;
    TickCount = GetTickCount();
    v10 = g_MicrosoftTelemetryAssertsTriggeredList;
    v7->LastUpload = TickCount - 60001;
    *(_QWORD *)&v7->Count = 0LL;
    v7->Next = v10;
    g_MicrosoftTelemetryAssertsTriggeredList = v7;
  }
  ++v7->Count;
  ++v7->TotalHits;
  if ( GetTickCount() - v7->LastUpload > 0xEA60 )
  {
    v7->LastUpload = GetTickCount();
    ImageTuple = GetImageTuple(v11, &ImageName[8], v12, (unsigned int *)&myHandle + 1, (unsigned int *)&myHandle);
    if ( ImageTuple
      && ReturnAddress >= (unsigned __int64)&CLSID_OpenControlPanel
      && (v13 = (void (__fastcall *)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *))((char *)&CLSID_OpenControlPanel + (unsigned int)myHandle),
          (GUID *)v13 > &CLSID_OpenControlPanel)
      && ReturnAddress <= (unsigned __int64)v13 )
    {
      v16 = ReturnAddress - (unsigned int)&CLSID_OpenControlPanel;
    }
    else
    {
      v16 = 0;
    }
    v27 = v16;
    if ( v7->TotalHits == 1 && !(unsigned int)TraceLoggingRegister(&Tlgmtaum_hTelemetryAssertDiagTrackProv, v13, v14) )
    {
      if ( TraceLoggingProviderEnabled(&Tlgmtaum_hTelemetryAssertDiagTrackProv, 0, 0LL) )
      {
        v18 = ImageName[8];
        v5 = v17 + 1;
        *(_DWORD *)TelemetryAssertHash.Data4 = 488056742;
        v6 = v17 + 1;
        *(_DWORD *)&TelemetryAssertHash.Data4[4] = 1311216328;
        v19 = 0;
        v31 = -1961924164;
        v32 = -1655403451;
        if ( ImageName[8] )
        {
          v20 = 0LL;
          v21 = &ImageName[8];
          do
          {
            TelemetryAssertHash.Data4[v20] += toupper(v18);
            v18 = *++v21;
            v20 = (v20 + 1) & -(__int64)((unsigned int)(v19 + 1) < 0x10);
            v19 = (unsigned int)(v19 + 1) < 0x10 ? v19 + 1 : 0;
          }
          while ( *v21 );
        }
        if ( !EventRegister((LPCGUID)TelemetryAssertHash.Data4, 0LL, 0LL, &RegHandle) )
        {
          if ( EventProviderEnabled(RegHandle, 0, 0LL) )
            v5 = 0;
          EventUnregister(RegHandle);
        }
      }
      TraceLoggingUnregister(&Tlgmtaum_hTelemetryAssertDiagTrackProv);
    }
    if ( !(unsigned int)TraceLoggingRegister(&Tlgmtaum_hTelemetryAssertProv, v13, v14) )
    {
      if ( Tlgmtaum_hTelemetryAssertProv.LevelPlus1 > 5
        && TlgKeywordOn(&Tlgmtaum_hTelemetryAssertProv, 0x400000000000uLL) )
      {
        v26 = 10;
        *(_QWORD *)&_TlgData[2].Size = &v26;
        v22 = &ImageName[8];
        _TlgData[3].Ptr = 4LL;
        *(_QWORD *)&_TlgData[3].Size = &v27;
        _TlgData[4].Ptr = 4LL;
        _TlgData[5].Ptr = 4LL;
        *(_QWORD *)&_TlgData[4].Size = (char *)&myHandle + 4;
        HIDWORD(myHandle) &= -(ImageTuple != 0);
        _TlgData[6].Ptr = 4LL;
        *(_QWORD *)&_TlgData[5].Size = &myHandle;
        LODWORD(myHandle) = ImageTuple != 0 ? myHandle : 0;
        if ( !ImageTuple )
          v22 = "<unknown>";
        TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[6].Size, v22);
        Count = v7->Count;
        *(_QWORD *)&_TlgData[7].Size = &v28;
        TotalHits = v7->TotalHits;
        *(_QWORD *)&_TlgData[8].Size = &TotalHits;
        *(_QWORD *)&_TlgData[9].Size = &TelemetryAssertHash;
        *(_QWORD *)&_TlgData[10].Size = &RegHandle;
        v28 = Count;
        _TlgData[8].Ptr = 4LL;
        _TlgData[9].Ptr = 4LL;
        TelemetryAssertHash.Data1 = v5;
        _TlgData[10].Ptr = 4LL;
        LODWORD(RegHandle) = v6;
        *(_QWORD *)ImageName = 4LL;
        TlgWrite(
          &Tlgmtaum_hTelemetryAssertProv,
          (char *)&TlgEvent_996._TlgChannel,
          0LL,
          0LL,
          0xBu,
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
      }
      TraceLoggingUnregister(&Tlgmtaum_hTelemetryAssertProv);
    }
    if ( v6 && v5 )
      Sleep(0x3E8u);
    v7->Count = 0;
  }
$Done:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
