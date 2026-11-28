/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0061538
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00614F4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C0061518 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C0050A20 (_TlgCreateSz.c)
 *     TraceLoggingProviderEnabled @ 0x1C0061218 (TraceLoggingProviderEnabled.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  KIRQL v7; // al
  __int64 *v8; // rcx
  KIRQL v9; // r12
  __int64 *v10; // rdi
  __int64 *PoolWithTag; // rax
  __int64 v12; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int16 v18; // cx
  unsigned int v19; // r15d
  unsigned int v20; // r14d
  unsigned __int64 v21; // rcx
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // r13d
  int v25; // edi
  UCHAR v26; // dl
  ULONGLONG v27; // r8
  const CHAR *v28; // r12
  const CHAR *v29; // rdx
  unsigned __int8 CurrentIrql; // al
  LPCSTR v31; // r9
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  __int64 v34; // r10
  int v35; // edi
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  UINT32 cData; // r11d
  KIRQL v39; // al
  __int64 *v40; // rcx
  int v41; // [rsp+58h] [rbp-B0h] BYREF
  int v42; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v43; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v44; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-A0h] BYREF
  int v46; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v47; // [rsp+70h] [rbp-98h] BYREF
  int v48; // [rsp+74h] [rbp-94h] BYREF
  int v49; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v50; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v51; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v52; // [rsp+84h] [rbp-84h] BYREF
  int v53; // [rsp+88h] [rbp-80h] BYREF
  int v54; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v55; // [rsp+90h] [rbp-78h]
  char v56[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v57; // [rsp+B8h] [rbp-50h]
  __int64 v58; // [rsp+C0h] [rbp-48h]
  int *v59; // [rsp+C8h] [rbp-40h]
  __int64 v60; // [rsp+D0h] [rbp-38h]
  int *v61; // [rsp+D8h] [rbp-30h]
  __int64 v62; // [rsp+E0h] [rbp-28h]
  int *v63; // [rsp+E8h] [rbp-20h]
  __int64 v64; // [rsp+F0h] [rbp-18h]
  char v65[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v66; // [rsp+108h] [rbp+0h]
  __int64 v67; // [rsp+110h] [rbp+8h]
  int *v68; // [rsp+118h] [rbp+10h]
  __int64 v69; // [rsp+120h] [rbp+18h]
  int *v70; // [rsp+128h] [rbp+20h]
  __int64 v71; // [rsp+130h] [rbp+28h]
  char pData[32]; // [rsp+138h] [rbp+30h] BYREF
  int *v73; // [rsp+158h] [rbp+50h]
  __int64 v74; // [rsp+160h] [rbp+58h]
  int *v75; // [rsp+168h] [rbp+60h]
  __int64 v76; // [rsp+170h] [rbp+68h]
  int *v77; // [rsp+178h] [rbp+70h]
  __int64 v78; // [rsp+180h] [rbp+78h]
  int *v79; // [rsp+188h] [rbp+80h]
  __int64 v80; // [rsp+190h] [rbp+88h]
  char v81[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v82; // [rsp+1A8h] [rbp+A0h]
  __int64 v83; // [rsp+1B0h] [rbp+A8h]
  int *v84; // [rsp+1B8h] [rbp+B0h]
  __int64 v85; // [rsp+1C0h] [rbp+B8h]
  int *v86; // [rsp+1C8h] [rbp+C0h]
  __int64 v87; // [rsp+1D0h] [rbp+C8h]
  char v88[16]; // [rsp+1D8h] [rbp+D0h] BYREF

  v55 = a6;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
    return;
  v7 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v8 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v9 = v7;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x74727341u);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
    {
LABEL_38:
      KeReleaseSpinLock(&g_AssertSpinLock, v9);
      return;
    }
    v12 = MEMORY[0xFFFFF78000000320];
    *PoolWithTag = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    v10[1] = ((__int64)((unsigned __int128)(v12 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)(v12 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v14 = v10 + 4;
    v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    v10[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v15 + 8) = v14;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v10 + 4);
  }
  else
  {
    while ( 1 )
    {
      v10 = v8 - 4;
      if ( *(v8 - 4) == a1 )
        break;
      v8 = (__int64 *)*v8;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v8 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v10 + 4);
  ++*((_DWORD *)v10 + 5);
  v16 = MEMORY[0xFFFFF78000000320];
  v17 = v16 * KeQueryTimeIncrement() / 10000;
  if ( (unsigned __int64)(v17 - v10[1]) <= 0xEA60 )
    goto LABEL_38;
  v18 = *(_WORD *)(0x1C0000018LL + MEMORY[0x1C000003C]);
  if ( v18 == 267 || v18 == 523 )
  {
    v19 = *(_DWORD *)(0x1C0000008LL + MEMORY[0x1C000003C]);
    v20 = *(_DWORD *)(0x1C0000050LL + MEMORY[0x1C000003C]);
  }
  else
  {
    v19 = 0;
    v20 = 0;
  }
  if ( a1 < 0x1C0000000LL || (v21 = 0x1C0000000LL + v20, v21 <= 0x1C0000000LL) || a1 > v21 )
    v22 = 0;
  else
    v22 = a1 - 0xC0000000;
  v23 = *((_DWORD *)v10 + 5);
  v24 = *((_DWORD *)v10 + 4);
  v10[1] = v17;
  v25 = *((_DWORD *)v10 + 6);
  v41 = v23;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v28 = "<unknown>";
  if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v29 = "<unknown>";
    v42 = 10;
    v43 = v22;
    if ( g_ModuleName )
      v29 = g_ModuleName;
    v44 = v19;
    v47 = v41;
    v45 = v20;
    v46 = v24;
    CurrentIrql = KeGetCurrentIrql();
    v48 = CurrentIrql;
    v74 = 4LL;
    v76 = 4LL;
    v78 = 4LL;
    v73 = &v42;
    v75 = (int *)&v43;
    v77 = (int *)&v44;
    v79 = (int *)&v45;
    v80 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v81, v29);
    v83 = 4LL;
    v84 = &v47;
    v82 = &v46;
    v86 = &v48;
    v85 = 4LL;
    v87 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v88, v31);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C006A97D, v32, v33, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_1C00AC078, v26, v27) && !v25 && !KeGetCurrentIrql() )
  {
    v35 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v22, g_ModuleName, v19, v20, v34, v34, v34);
    if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v50 = v22;
      v51 = v19;
      if ( g_ModuleName )
        v28 = g_ModuleName;
      v49 = 10;
      v57 = &v49;
      v59 = (int *)&v50;
      v61 = (int *)&v51;
      v63 = (int *)&v52;
      v52 = v20;
      v53 = v24;
      v54 = v35;
      v58 = 4LL;
      v60 = 4LL;
      v62 = 4LL;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v28);
      v67 = 4LL;
      v68 = &v41;
      v66 = &v53;
      v70 = &v54;
      v69 = 4LL;
      v71 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C006A914, v36, v37, cData, (EVENT_DATA_DESCRIPTOR *)v56);
    }
    if ( !v35 )
    {
      v39 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v40 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v9 = v39;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v40 - 4) != a1 )
        {
          v40 = (__int64 *)*v40;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v40 )
            goto LABEL_38;
        }
        ++*((_DWORD *)v40 - 2);
      }
      goto LABEL_38;
    }
  }
}
