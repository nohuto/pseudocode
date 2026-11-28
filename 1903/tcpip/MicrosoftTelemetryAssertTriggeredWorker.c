/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BE590
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BE56C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1C004070C (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C0140DC0 (_TlgCreateSz.c)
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
  int v19; // r15d
  unsigned int v20; // r14d
  unsigned __int64 v21; // rcx
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // r13d
  int v25; // edi
  const CHAR *v26; // r12
  const CHAR *v27; // rdx
  unsigned __int8 CurrentIrql; // al
  LPCSTR v29; // r9
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  int v32; // edi
  LPCGUID v33; // r8
  LPCGUID v34; // r9
  UINT32 cData; // r11d
  KIRQL v36; // al
  __int64 *v37; // rcx
  int v38; // [rsp+58h] [rbp-B0h] BYREF
  int v39; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v40; // [rsp+60h] [rbp-A8h] BYREF
  int v41; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v42; // [rsp+68h] [rbp-A0h] BYREF
  int v43; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v44; // [rsp+70h] [rbp-98h] BYREF
  int v45; // [rsp+74h] [rbp-94h] BYREF
  int v46; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v47; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v48; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v49; // [rsp+84h] [rbp-84h] BYREF
  int v50; // [rsp+88h] [rbp-80h] BYREF
  int v51; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v52; // [rsp+90h] [rbp-78h]
  char v53[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v54; // [rsp+B8h] [rbp-50h]
  __int64 v55; // [rsp+C0h] [rbp-48h]
  int *v56; // [rsp+C8h] [rbp-40h]
  __int64 v57; // [rsp+D0h] [rbp-38h]
  int *v58; // [rsp+D8h] [rbp-30h]
  __int64 v59; // [rsp+E0h] [rbp-28h]
  int *v60; // [rsp+E8h] [rbp-20h]
  __int64 v61; // [rsp+F0h] [rbp-18h]
  char v62[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v63; // [rsp+108h] [rbp+0h]
  __int64 v64; // [rsp+110h] [rbp+8h]
  int *v65; // [rsp+118h] [rbp+10h]
  __int64 v66; // [rsp+120h] [rbp+18h]
  int *v67; // [rsp+128h] [rbp+20h]
  __int64 v68; // [rsp+130h] [rbp+28h]
  char pData[32]; // [rsp+138h] [rbp+30h] BYREF
  int *v70; // [rsp+158h] [rbp+50h]
  __int64 v71; // [rsp+160h] [rbp+58h]
  int *v72; // [rsp+168h] [rbp+60h]
  __int64 v73; // [rsp+170h] [rbp+68h]
  int *v74; // [rsp+178h] [rbp+70h]
  __int64 v75; // [rsp+180h] [rbp+78h]
  int *v76; // [rsp+188h] [rbp+80h]
  __int64 v77; // [rsp+190h] [rbp+88h]
  char v78[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v79; // [rsp+1A8h] [rbp+A0h]
  __int64 v80; // [rsp+1B0h] [rbp+A8h]
  int *v81; // [rsp+1B8h] [rbp+B0h]
  __int64 v82; // [rsp+1C0h] [rbp+B8h]
  int *v83; // [rsp+1C8h] [rbp+C0h]
  __int64 v84; // [rsp+1D0h] [rbp+C8h]
  char v85[16]; // [rsp+1D8h] [rbp+D0h] BYREF

  v52 = a6;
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
  v38 = v23;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v26 = "<unknown>";
  if ( (unsigned int)dword_1C022A040 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C022A040, 0x400000000000uLL) )
  {
    v27 = "<unknown>";
    v39 = 10;
    v40 = v22;
    if ( g_ModuleName )
      v27 = g_ModuleName;
    v41 = v19;
    v44 = v38;
    v42 = v20;
    v43 = v24;
    CurrentIrql = KeGetCurrentIrql();
    v45 = CurrentIrql;
    v71 = 4LL;
    v73 = 4LL;
    v75 = 4LL;
    v70 = &v39;
    v72 = (int *)&v40;
    v74 = &v41;
    v76 = (int *)&v42;
    v77 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v78, v27);
    v80 = 4LL;
    v81 = &v44;
    v79 = &v43;
    v83 = &v45;
    v82 = 4LL;
    v84 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v85, v29);
    TlgWrite((TraceLoggingHProvider)&dword_1C022A040, &unk_1C01D330F, v30, v31, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&unk_1C022A078, 0, 0LL) && !v25 && !KeGetCurrentIrql() )
  {
    v32 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v22);
    if ( (unsigned int)dword_1C022A040 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C022A040, 0x400000000000uLL) )
    {
      v47 = v22;
      v48 = v19;
      if ( g_ModuleName )
        v26 = g_ModuleName;
      v46 = 10;
      v54 = &v46;
      v56 = (int *)&v47;
      v58 = &v48;
      v60 = (int *)&v49;
      v49 = v20;
      v50 = v24;
      v51 = v32;
      v55 = 4LL;
      v57 = 4LL;
      v59 = 4LL;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v26);
      v64 = 4LL;
      v65 = &v38;
      v63 = &v50;
      v67 = &v51;
      v66 = 4LL;
      v68 = 4LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C022A040, &unk_1C01D32A6, v33, v34, cData, (EVENT_DATA_DESCRIPTOR *)v53);
    }
    if ( !v32 )
    {
      v36 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v37 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v9 = v36;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v37 - 4) != a1 )
        {
          v37 = (__int64 *)*v37;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v37 )
            goto LABEL_38;
        }
        ++*((_DWORD *)v37 - 2);
      }
      goto LABEL_38;
    }
  }
}
