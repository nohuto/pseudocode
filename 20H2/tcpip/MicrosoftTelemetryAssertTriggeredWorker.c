/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B3C70
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A8038 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B3C40 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00060D8 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1C00A329C (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD5B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     GetImageTuple @ 0x1C01B3980 (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  KIRQL v7; // al
  __int64 *v8; // rcx
  KIRQL v9; // r14
  __int64 *v10; // rdi
  __int64 *PoolWithTag; // rax
  __int64 v12; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  int ImageTuple; // eax
  __int64 v19; // r10
  unsigned int v20; // r12d
  int v21; // r15d
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // edi
  char *v25; // r14
  char *v26; // rdx
  unsigned __int8 CurrentIrql; // al
  char *v28; // rdx
  const GUID *v29; // r9
  int v30; // edi
  const GUID *v31; // r8
  ULONG v32; // r10d
  KIRQL v33; // al
  __int64 *v34; // rcx
  unsigned int v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v39; // [rsp+60h] [rbp-A0h] BYREF
  int v40; // [rsp+64h] [rbp-9Ch] BYREF
  int v41; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v42; // [rsp+6Ch] [rbp-94h] BYREF
  int v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+74h] [rbp-8Ch] BYREF
  int v45; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v46; // [rsp+7Ch] [rbp-84h] BYREF
  int v47; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v49; // [rsp+88h] [rbp-78h] BYREF
  int v50; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v51; // [rsp+90h] [rbp-70h]
  char v52[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  int *v55; // [rsp+D0h] [rbp-30h]
  __int64 v56; // [rsp+D8h] [rbp-28h]
  int *v57; // [rsp+E0h] [rbp-20h]
  __int64 v58; // [rsp+E8h] [rbp-18h]
  int *v59; // [rsp+F0h] [rbp-10h]
  __int64 v60; // [rsp+F8h] [rbp-8h]
  char v61[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v62; // [rsp+110h] [rbp+10h]
  __int64 v63; // [rsp+118h] [rbp+18h]
  int *v64; // [rsp+120h] [rbp+20h]
  __int64 v65; // [rsp+128h] [rbp+28h]
  int *v66; // [rsp+130h] [rbp+30h]
  __int64 v67; // [rsp+138h] [rbp+38h]
  char v68[32]; // [rsp+140h] [rbp+40h] BYREF
  int *v69; // [rsp+160h] [rbp+60h]
  __int64 v70; // [rsp+168h] [rbp+68h]
  int *v71; // [rsp+170h] [rbp+70h]
  __int64 v72; // [rsp+178h] [rbp+78h]
  int *v73; // [rsp+180h] [rbp+80h]
  __int64 v74; // [rsp+188h] [rbp+88h]
  int *v75; // [rsp+190h] [rbp+90h]
  __int64 v76; // [rsp+198h] [rbp+98h]
  char v77[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v78; // [rsp+1B0h] [rbp+B0h]
  __int64 v79; // [rsp+1B8h] [rbp+B8h]
  int *v80; // [rsp+1C0h] [rbp+C0h]
  __int64 v81; // [rsp+1C8h] [rbp+C8h]
  int *v82; // [rsp+1D0h] [rbp+D0h]
  __int64 v83; // [rsp+1D8h] [rbp+D8h]
  char v84[16]; // [rsp+1E0h] [rbp+E0h] BYREF

  v51 = a6;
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
LABEL_37:
      KeReleaseSpinLock(&g_AssertSpinLock, v9);
      return;
    }
    v12 = MEMORY[0xFFFFF78000000320];
    *PoolWithTag = a1;
    TimeIncrement = KeQueryTimeIncrement();
    *((_DWORD *)v10 + 4) = 0;
    *((_DWORD *)v10 + 5) = 0;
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
  v36 = 0;
  v35 = 0;
  v17 = v16 * KeQueryTimeIncrement();
  if ( (unsigned __int64)(v17 / 10000 - v10[1]) <= 0xEA60 )
    goto LABEL_37;
  ImageTuple = GetImageTuple(v17, &v36, &v35);
  v20 = v35;
  v21 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v35 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v35 )
  {
    v22 = a1 - 0xC0000000;
  }
  else
  {
    v22 = 0;
  }
  v35 = *((_DWORD *)v10 + 4);
  v23 = *((_DWORD *)v10 + 5);
  v10[1] = v19;
  v24 = *((_DWORD *)v10 + 6);
  v37 = v23;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v25 = "<unknown>";
  if ( (unsigned int)dword_1C022A040 > 5 && tlgKeywordOn((__int64)&dword_1C022A040, 0x400000000000LL) )
  {
    v38 = 10;
    v69 = &v38;
    v26 = "<unknown>";
    v70 = 4LL;
    v71 = (int *)&v39;
    v39 = v22;
    v72 = 4LL;
    v73 = &v40;
    v40 = v21 != 0 ? v36 : 0;
    v74 = 4LL;
    v75 = &v41;
    v41 = v21 != 0 ? v20 : 0;
    v76 = 4LL;
    if ( g_ModuleName )
      v26 = (char *)g_ModuleName;
    tlgCreate1Sz_char((__int64)v77, v26);
    v78 = (int *)&v42;
    v43 = v37;
    v80 = &v43;
    v42 = v35;
    v79 = 4LL;
    v81 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v28 = "<unknown>";
    v44 = CurrentIrql;
    v82 = &v44;
    v83 = 4LL;
    if ( v51 )
      v28 = (char *)v51;
    tlgCreate1Sz_char((__int64)v84, v28);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C022A040,
      (unsigned __int8 *)dword_1C01D1A29,
      0LL,
      v29,
      0xBu,
      (PEVENT_DATA_DESCRIPTOR)v68);
  }
  if ( dword_1C022A078 && !v24 && !KeGetCurrentIrql() )
  {
    v30 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v22);
    if ( (unsigned int)dword_1C022A040 > 5 && tlgKeywordOn((__int64)&dword_1C022A040, 0x400000000000LL) )
    {
      v54 = 4LL;
      v53 = &v45;
      v45 = 10;
      v55 = (int *)&v46;
      v46 = v22;
      v56 = 4LL;
      v57 = &v47;
      v47 = v21 != 0 ? v36 : 0;
      v58 = 4LL;
      v60 = 4LL;
      v48 = v21 != 0 ? v20 : 0;
      v59 = &v48;
      if ( g_ModuleName )
        v25 = (char *)g_ModuleName;
      tlgCreate1Sz_char((__int64)v61, v25);
      v49 = v35;
      v63 = 4LL;
      v62 = (int *)&v49;
      v64 = &v37;
      v66 = &v50;
      v65 = 4LL;
      v50 = v30;
      v67 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C022A040,
        (unsigned __int8 *)dword_1C01D1A96,
        v31,
        0LL,
        v32,
        (PEVENT_DATA_DESCRIPTOR)v52);
    }
    if ( !v30 )
    {
      v33 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v34 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v9 = v33;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v34 - 4) != a1 )
        {
          v34 = (__int64 *)*v34;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v34 )
            goto LABEL_37;
        }
        ++*((_DWORD *)v34 - 2);
      }
      goto LABEL_37;
    }
  }
}
