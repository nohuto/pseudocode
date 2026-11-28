/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x14006C9E4
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14006C9D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?TriggerAssertImplementation@@YAXXZ @ 0x140006018 (-TriggerAssertImplementation@@YAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x14000C494 (TraceLoggingProviderEnabled.c)
 *     TraceLoggingRegisterEx @ 0x14000C4BC (TraceLoggingRegisterEx.c)
 *     _TlgCreateSz @ 0x14000C558 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     GetImageTuple @ 0x14006C930 (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  struct MicrosoftTelemetryAssertTriggeredNode *v2; // rbx
  struct MicrosoftTelemetryAssertTriggeredNode *v3; // rax
  DWORD TickCount; // eax
  struct MicrosoftTelemetryAssertTriggeredNode *v5; // rcx
  __int64 v6; // r8
  void (__cdecl *v7)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  int ImageTuple; // esi
  void *v9; // r8
  int v10; // edi
  const CHAR *v11; // rdx
  int v12; // ecx
  void (__cdecl *v13)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v14; // r8
  bool v15; // zf
  unsigned int v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  int v19; // [rsp+44h] [rbp-C4h] BYREF
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+4Ch] [rbp-BCh] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h]
  int *v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  int *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  unsigned int *v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  _BYTE v31[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  int *v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  CHAR v36[272]; // [rsp+E8h] [rbp-20h] BYREF

  AcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v2 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( !g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_5;
  do
  {
    if ( *(_QWORD *)v2 == a1 )
      break;
    v2 = (struct MicrosoftTelemetryAssertTriggeredNode *)*((_QWORD *)v2 + 3);
  }
  while ( v2 );
  if ( !v2 )
  {
LABEL_5:
    v3 = (struct MicrosoftTelemetryAssertTriggeredNode *)LocalAlloc(0x40u, 0x20uLL);
    v2 = v3;
    if ( !v3 )
      goto LABEL_23;
    *(_QWORD *)v3 = a1;
    TickCount = GetTickCount();
    v5 = g_MicrosoftTelemetryAssertsTriggeredList;
    *((_DWORD *)v2 + 2) = TickCount - 60001;
    *(_QWORD *)((char *)v2 + 12) = 0LL;
    *((_QWORD *)v2 + 3) = v5;
    g_MicrosoftTelemetryAssertsTriggeredList = v2;
  }
  ++*((_DWORD *)v2 + 3);
  ++*((_DWORD *)v2 + 4);
  if ( GetTickCount() - *((_DWORD *)v2 + 2) > 0xEA60 )
  {
    *((_DWORD *)v2 + 2) = GetTickCount();
    ImageTuple = GetImageTuple((HMODULE)&_ImageBase, v36, v6, &v17, &v16);
    if ( ImageTuple
      && a1 >= (unsigned __int64)&_ImageBase
      && (v7 = (void (__cdecl *)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID))((char *)&_ImageBase + v16),
          (IMAGE_DOS_HEADER *)v7 > &_ImageBase)
      && a1 <= (unsigned __int64)v7 )
    {
      v10 = a1 - (unsigned int)&_ImageBase;
    }
    else
    {
      v10 = 0;
    }
    v19 = v10;
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_14008C2A0, v7, v9);
    if ( dword_14008C2A0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_14008C2A0, 0x400000000000uLL) )
    {
      v18 = 10;
      v23 = &v18;
      v11 = v36;
      v24 = 4LL;
      v25 = &v19;
      v26 = 4LL;
      v28 = 4LL;
      v27 = &v17;
      v17 = ImageTuple != 0 ? v17 : 0;
      v30 = 4LL;
      v29 = &v16;
      v16 &= -(ImageTuple != 0);
      if ( !ImageTuple )
        v11 = "<unknown>";
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, v11);
      v12 = *((_DWORD *)v2 + 3);
      v32 = &v20;
      v21 = *((_DWORD *)v2 + 4);
      v34 = &v21;
      v20 = v12;
      v33 = 4LL;
      v35 = 4LL;
      TlgWrite((TraceLoggingHProvider)&dword_14008C2A0, &unk_140076B81, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    EtwEventUnregister(qword_14008C2C0);
    qword_14008C2C0 = 0LL;
    dword_14008C2A0 = 0;
    v15 = *((_DWORD *)v2 + 4) == 1;
    *((_DWORD *)v2 + 3) = 0;
    if ( v15 )
    {
      TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_14008C260, v13, v14);
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_14008C260, 0, 0LL) )
        TriggerAssertImplementation();
      EtwEventUnregister(qword_14008C280);
      qword_14008C280 = 0LL;
      dword_14008C260 = 0;
    }
  }
LABEL_23:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
