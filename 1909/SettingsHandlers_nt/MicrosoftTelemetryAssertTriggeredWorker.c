/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1800942C8
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1800942AC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     GetImageTuple @ 0x180094200 (GetImageTuple.c)
 *     TraceLoggingProviderEnabled @ 0x1800DD078 (TraceLoggingProviderEnabled.c)
 *     TraceLoggingRegister @ 0x1800DD0A4 (TraceLoggingRegister.c)
 *     TraceLoggingUnregister @ 0x1800DD160 (TraceLoggingUnregister.c)
 *     _TlgCreateSz @ 0x1800DD190 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  int v2; // esi
  int v3; // r12d
  struct MicrosoftTelemetryAssertTriggeredNode *v4; // rbx
  struct MicrosoftTelemetryAssertTriggeredNode *v5; // rax
  DWORD TickCount; // eax
  struct MicrosoftTelemetryAssertTriggeredNode *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  DWORD ImageTuple; // r13d
  char *v11; // rdx
  int v12; // edi
  CHAR v13; // dl
  int v14; // r14d
  __int64 v15; // rdi
  CHAR *v16; // r15
  const CHAR *v17; // rdx
  int v18; // ecx
  unsigned int v19; // [rsp+38h] [rbp-D0h] BYREF
  int v20; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONGLONG RegHandle; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+4Ch] [rbp-BCh] BYREF
  int v24; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+54h] [rbp-B4h] BYREF
  int v26; // [rsp+58h] [rbp-B0h] BYREF
  GUID ProviderId; // [rsp+60h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+78h] [rbp-90h] BYREF
  int *v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  int *v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  int *v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-48h]
  unsigned int *v35; // [rsp+C8h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-38h]
  char v37[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  int *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  int *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  ULONGLONG *p_RegHandle; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  CHAR v46[272]; // [rsp+128h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 0;
  AcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v4 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( !g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_5;
  do
  {
    if ( *(_QWORD *)v4 == a1 )
      break;
    v4 = (struct MicrosoftTelemetryAssertTriggeredNode *)*((_QWORD *)v4 + 3);
  }
  while ( v4 );
  if ( !v4 )
  {
LABEL_5:
    v5 = (struct MicrosoftTelemetryAssertTriggeredNode *)LocalAlloc(0x40u, 0x20uLL);
    v4 = v5;
    if ( !v5 )
      goto LABEL_36;
    *(_QWORD *)v5 = a1;
    TickCount = GetTickCount();
    v7 = g_MicrosoftTelemetryAssertsTriggeredList;
    *((_DWORD *)v4 + 2) = TickCount - 60001;
    *(_QWORD *)((char *)v4 + 12) = 0LL;
    *((_QWORD *)v4 + 3) = v7;
    g_MicrosoftTelemetryAssertsTriggeredList = v4;
  }
  ++*((_DWORD *)v4 + 3);
  ++*((_DWORD *)v4 + 4);
  if ( GetTickCount() - *((_DWORD *)v4 + 2) > 0xEA60 )
  {
    *((_DWORD *)v4 + 2) = GetTickCount();
    ImageTuple = GetImageTuple(v8, v46, v9, &v20, &v19);
    if ( ImageTuple
      && a1 >= (unsigned __int64)&_ImageBase
      && (v11 = (char *)&_ImageBase + v19, v11 > (char *)&_ImageBase)
      && a1 <= (unsigned __int64)v11 )
    {
      v12 = a1 - (unsigned int)&_ImageBase;
    }
    else
    {
      v12 = 0;
    }
    v23 = v12;
    if ( *((_DWORD *)v4 + 4) == 1 && !TraceLoggingRegister((TraceLoggingHProvider)&hProvider) )
    {
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0LL) )
      {
        v13 = v46[0];
        v2 = 1;
        ProviderId.Data1 = 488056742;
        v3 = 1;
        *(_DWORD *)&ProviderId.Data2 = 1311216328;
        v14 = 0;
        *(_DWORD *)ProviderId.Data4 = -1961924164;
        *(_DWORD *)&ProviderId.Data4[4] = -1655403451;
        if ( v46[0] )
        {
          v15 = 0LL;
          v16 = v46;
          do
          {
            *((_BYTE *)&ProviderId.Data1 + v15) += toupper(v13);
            v13 = *++v16;
            v15 = (v15 + 1) & -(__int64)((unsigned int)(v14 + 1) < 0x10);
            v14 = (unsigned int)(v14 + 1) < 0x10 ? v14 + 1 : 0;
          }
          while ( *v16 );
        }
        if ( !EventRegister(&ProviderId, 0LL, 0LL, &RegHandle) )
        {
          if ( EventProviderEnabled(RegHandle, 0, 0LL) )
            v2 = 0;
          EventUnregister(RegHandle);
        }
      }
      TraceLoggingUnregister((TraceLoggingHProvider)&hProvider);
    }
    if ( !TraceLoggingRegister((TraceLoggingHProvider)&dword_18035DC78) )
    {
      if ( dword_18035DC78 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18035DC78, 0x400000000000uLL) )
      {
        v22 = 10;
        v29 = &v22;
        v17 = v46;
        v30 = 4LL;
        v31 = &v23;
        v32 = 4LL;
        v34 = 4LL;
        v33 = &v20;
        v20 = ImageTuple != 0 ? v20 : 0;
        v36 = 4LL;
        v35 = &v19;
        v19 &= -(ImageTuple != 0);
        if ( !ImageTuple )
          v17 = "<unknown>";
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v17);
        v18 = *((_DWORD *)v4 + 3);
        v38 = &v24;
        v25 = *((_DWORD *)v4 + 4);
        v40 = &v25;
        v42 = &v26;
        p_RegHandle = &RegHandle;
        v24 = v18;
        v39 = 4LL;
        v41 = 4LL;
        v26 = v2;
        v43 = 4LL;
        LODWORD(RegHandle) = v3;
        v45 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&dword_18035DC78,
          &unk_1802E8A5E,
          0LL,
          0LL,
          0xBu,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      TraceLoggingUnregister((TraceLoggingHProvider)&dword_18035DC78);
    }
    if ( v3 && v2 )
      Sleep(0x3E8u);
    *((_DWORD *)v4 + 3) = 0;
  }
LABEL_36:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
