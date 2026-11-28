/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1804FA940
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1804FA8E8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA918 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800354C8 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     TraceLoggingRegisterEx @ 0x1800AE150 (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     GetImageTuple @ 0x1804FA83C (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1, int a2, const CHAR *a3, int a4, int a5)
{
  int v7; // r15d
  int v8; // esi
  int v9; // r13d
  struct MicrosoftTelemetryAssertTriggeredNode *v10; // rbx
  struct MicrosoftTelemetryAssertTriggeredNode *v11; // rax
  DWORD TickCount; // eax
  struct MicrosoftTelemetryAssertTriggeredNode *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  DWORD ImageTuple; // r14d
  char *v17; // rdx
  int v18; // edi
  __int64 v19; // rdi
  CHAR *v20; // rax
  CHAR v21; // dl
  unsigned int v22; // r15d
  CHAR *v23; // r13
  unsigned int v24; // ecx
  const CHAR *v25; // rdx
  unsigned int v26; // ecx
  const CHAR *v27; // rdx
  int v28; // ecx
  int v29; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v30; // [rsp+3Ch] [rbp-CCh] BYREF
  int v31; // [rsp+40h] [rbp-C8h] BYREF
  int v32; // [rsp+44h] [rbp-C4h] BYREF
  int v33; // [rsp+48h] [rbp-C0h] BYREF
  int v34; // [rsp+4Ch] [rbp-BCh] BYREF
  int v35; // [rsp+50h] [rbp-B8h] BYREF
  int v36; // [rsp+54h] [rbp-B4h] BYREF
  ULONGLONG RegHandle; // [rsp+58h] [rbp-B0h] BYREF
  int v38; // [rsp+60h] [rbp-A8h] BYREF
  GUID ProviderId; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG *v41; // [rsp+98h] [rbp-70h]
  __int64 v42; // [rsp+A0h] [rbp-68h]
  int *v43; // [rsp+A8h] [rbp-60h]
  __int64 v44; // [rsp+B0h] [rbp-58h]
  int *v45; // [rsp+B8h] [rbp-50h]
  __int64 v46; // [rsp+C0h] [rbp-48h]
  int *v47; // [rsp+C8h] [rbp-40h]
  __int64 v48; // [rsp+D0h] [rbp-38h]
  _BYTE v49[16]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int *v50; // [rsp+E8h] [rbp-20h]
  __int64 v51; // [rsp+F0h] [rbp-18h]
  int *v52; // [rsp+F8h] [rbp-10h]
  __int64 v53; // [rsp+100h] [rbp-8h]
  _QWORD v54[2]; // [rsp+108h] [rbp+0h] BYREF
  int *v55; // [rsp+118h] [rbp+10h]
  __int64 v56; // [rsp+120h] [rbp+18h]
  int *v57; // [rsp+128h] [rbp+20h]
  __int64 v58; // [rsp+130h] [rbp+28h]
  int *v59; // [rsp+138h] [rbp+30h]
  __int64 v60; // [rsp+140h] [rbp+38h]
  ULONGLONG *p_RegHandle; // [rsp+148h] [rbp+40h]
  __int64 v62; // [rsp+150h] [rbp+48h]
  CHAR v63[272]; // [rsp+158h] [rbp+50h] BYREF

  v32 = a4;
  v33 = a2;
  v7 = a2;
  v8 = 0;
  v9 = 0;
  AcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v10 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( !g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_5;
  do
  {
    if ( *(_QWORD *)v10 == a1 )
      break;
    v10 = (struct MicrosoftTelemetryAssertTriggeredNode *)*((_QWORD *)v10 + 3);
  }
  while ( v10 );
  if ( !v10 )
  {
LABEL_5:
    v11 = (struct MicrosoftTelemetryAssertTriggeredNode *)LocalAlloc(0x40u, 0x20uLL);
    v10 = v11;
    if ( !v11 )
      goto LABEL_48;
    *(_QWORD *)v11 = a1;
    TickCount = GetTickCount();
    v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    *((_DWORD *)v10 + 3) = 0;
    *((_DWORD *)v10 + 4) = 0;
    *((_DWORD *)v10 + 2) = TickCount - 60001;
    *((_QWORD *)v10 + 3) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = v10;
  }
  ++*((_DWORD *)v10 + 3);
  ++*((_DWORD *)v10 + 4);
  if ( GetTickCount() - *((_DWORD *)v10 + 2) > 0xEA60 )
  {
    *((_DWORD *)v10 + 2) = GetTickCount();
    ImageTuple = GetImageTuple(v14, v63, v15, &v29, &v30);
    if ( ImageTuple
      && a1 >= (unsigned __int64)&_ImageBase
      && (v17 = (char *)&_ImageBase + v30, v17 > (char *)&_ImageBase)
      && a1 <= (unsigned __int64)v17 )
    {
      v18 = a1 - (unsigned int)&_ImageBase;
    }
    else
    {
      v18 = 0;
    }
    v38 = v18;
    v19 = 0LL;
    if ( !a3 )
    {
      v20 = v63;
      if ( !ImageTuple )
        v20 = 0LL;
      a3 = v20;
    }
    if ( *((_DWORD *)v10 + 4) == 1 && !TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18067B330, 0LL, 0LL) )
    {
      if ( dword_18067B330 )
      {
        v21 = v63[0];
        v9 = 1;
        ProviderId.Data1 = 488056742;
        v8 = 1;
        *(_DWORD *)&ProviderId.Data2 = 1311216328;
        v22 = 0;
        *(_DWORD *)ProviderId.Data4 = -1961924164;
        *(_DWORD *)&ProviderId.Data4[4] = -1655403451;
        if ( v63[0] )
        {
          v23 = v63;
          do
          {
            *((_BYTE *)&ProviderId.Data1 + v19) += toupper(v21);
            ++v23;
            v24 = v22 + 1;
            v21 = *v23;
            v22 = v24 < 0x10 ? v24 : 0;
            v19 = (v19 + 1) & -(__int64)(v24 < 0x10);
          }
          while ( *v23 );
          v9 = 1;
        }
        if ( !EventRegister(&ProviderId, 0LL, 0LL, &RegHandle) )
        {
          if ( EventProviderEnabled(RegHandle, 0, 0LL) )
            v8 = 0;
          EventUnregister(RegHandle);
        }
        v7 = v33;
      }
      EtwEventUnregister(qword_18067B350);
      qword_18067B350 = 0LL;
      dword_18067B330 = 0;
    }
    if ( !TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18067B368, 0LL, 0LL) )
    {
      if ( v7 )
      {
        if ( dword_18067B368 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18067B368, 0x400000000000uLL) )
        {
          v31 = 10;
          v41 = (ULONGLONG *)&v31;
          v25 = v63;
          v42 = 4LL;
          v43 = &v38;
          v44 = 4LL;
          v46 = 4LL;
          v45 = &v29;
          v29 = ImageTuple != 0 ? v29 : 0;
          v48 = 4LL;
          v47 = &v33;
          v33 = ImageTuple != 0 ? v30 : 0;
          if ( !ImageTuple )
            v25 = "<unknown>";
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v25);
          v26 = *((_DWORD *)v10 + 3);
          v50 = &v30;
          v34 = *((_DWORD *)v10 + 4);
          v30 = v26;
          v52 = &v34;
          v51 = 4LL;
          v53 = 4LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, a3);
          v55 = &v32;
          v35 = a5;
          v57 = &v35;
          v59 = &v36;
          p_RegHandle = &RegHandle;
          v56 = 4LL;
          v58 = 4LL;
          v36 = v8;
          v60 = 4LL;
          LODWORD(RegHandle) = v9;
          v62 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&dword_18067B368,
            &unk_1805F3B21,
            0LL,
            0LL,
            0xEu,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( dword_18067B368 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18067B368, 0x400000000000uLL) )
      {
        LODWORD(RegHandle) = 10;
        v41 = &RegHandle;
        v27 = v63;
        v42 = 4LL;
        v43 = &v38;
        v44 = 4LL;
        v46 = 4LL;
        v45 = &v36;
        v36 = ImageTuple != 0 ? v29 : 0;
        v48 = 4LL;
        v47 = &v35;
        v35 = ImageTuple != 0 ? v30 : 0;
        if ( !ImageTuple )
          v27 = "<unknown>";
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v27);
        v28 = *((_DWORD *)v10 + 3);
        v50 = (unsigned int *)&v32;
        v34 = *((_DWORD *)v10 + 4);
        v52 = &v34;
        v54[0] = &v31;
        v55 = &v29;
        v32 = v28;
        v51 = 4LL;
        v53 = 4LL;
        v31 = v8;
        v54[1] = 4LL;
        v29 = v9;
        v56 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&dword_18067B368,
          &unk_1805F3AA0,
          0LL,
          0LL,
          0xBu,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      EtwEventUnregister(qword_18067B388);
      qword_18067B388 = 0LL;
      dword_18067B368 = 0;
    }
    if ( v9 && v8 )
      Sleep(0x3E8u);
    *((_DWORD *)v10 + 3) = 0;
  }
LABEL_48:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
