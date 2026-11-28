/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0013ABC
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0013A80 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 *     GetImageTuple @ 0x1C00137CC (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  KIRQL v6; // al
  __int64 *v7; // rcx
  KIRQL v8; // r14
  __int64 *v9; // rdi
  __int64 *PoolWithTag; // rax
  __int64 v11; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  int ImageTuple; // eax
  __int64 v18; // r10
  __int64 v19; // r12
  int v20; // r15d
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // edi
  const CHAR *v24; // r14
  const CHAR *v25; // rdx
  unsigned __int8 CurrentIrql; // al
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // edi
  __int64 v30; // r8
  __int64 v31; // r9
  ULONG v32; // r10d
  KIRQL v33; // al
  __int64 *v34; // rcx
  unsigned int v35; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v39; // [rsp+60h] [rbp-A0h] BYREF
  int v40; // [rsp+64h] [rbp-9Ch] BYREF
  int v41; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v42; // [rsp+6Ch] [rbp-94h] BYREF
  int v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+74h] [rbp-8Ch] BYREF
  int v45; // [rsp+78h] [rbp-88h]
  int v46; // [rsp+7Ch] [rbp-84h] BYREF
  int v47; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v49; // [rsp+88h] [rbp-78h] BYREF
  int v50; // [rsp+8Ch] [rbp-74h] BYREF
  int v51; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v52; // [rsp+94h] [rbp-6Ch] BYREF
  int v53; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v54; // [rsp+A0h] [rbp-60h] BYREF
  int *v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  int *v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  int *v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  int *v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  char v63[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  int *v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  int *v68; // [rsp+130h] [rbp+30h]
  __int64 v69; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v70; // [rsp+140h] [rbp+40h] BYREF
  int *v71; // [rsp+160h] [rbp+60h]
  __int64 v72; // [rsp+168h] [rbp+68h]
  int *v73; // [rsp+170h] [rbp+70h]
  __int64 v74; // [rsp+178h] [rbp+78h]
  int *v75; // [rsp+180h] [rbp+80h]
  __int64 v76; // [rsp+188h] [rbp+88h]
  int *v77; // [rsp+190h] [rbp+90h]
  __int64 v78; // [rsp+198h] [rbp+98h]
  char v79[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v80; // [rsp+1B0h] [rbp+B0h]
  __int64 v81; // [rsp+1B8h] [rbp+B8h]
  int *v82; // [rsp+1C0h] [rbp+C0h]
  __int64 v83; // [rsp+1C8h] [rbp+C8h]
  int *v84; // [rsp+1D0h] [rbp+D0h]
  __int64 v85; // [rsp+1D8h] [rbp+D8h]
  char v86[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v87; // [rsp+1F0h] [rbp+F0h]
  __int64 v88; // [rsp+1F8h] [rbp+F8h]
  int *v89; // [rsp+200h] [rbp+100h]
  __int64 v90; // [rsp+208h] [rbp+108h]
  char v91[16]; // [rsp+210h] [rbp+110h] BYREF

  v45 = a4;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
    return;
  v6 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v7 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v8 = v6;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x30uLL, 0x74727341u);
    v9 = PoolWithTag;
    if ( !PoolWithTag )
    {
LABEL_35:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    v11 = MEMORY[0xFFFFF78000000320];
    *PoolWithTag = a1;
    TimeIncrement = KeQueryTimeIncrement();
    *((_DWORD *)v9 + 4) = 0;
    *((_DWORD *)v9 + 5) = 0;
    *((_DWORD *)v9 + 6) = 0;
    v9[1] = ((__int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v13 = v9 + 4;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    v9[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v14 + 8) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v9 + 4);
  }
  else
  {
    while ( 1 )
    {
      v9 = v7 - 4;
      if ( *(v7 - 4) == a1 )
        break;
      v7 = (__int64 *)*v7;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v7 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v9 + 4);
  ++*((_DWORD *)v9 + 5);
  v15 = MEMORY[0xFFFFF78000000320];
  v36 = 0;
  v35 = 0;
  v16 = v15 * KeQueryTimeIncrement();
  if ( (unsigned __int64)(v16 / 10000 - v9[1]) <= 0xEA60 )
    goto LABEL_35;
  ImageTuple = GetImageTuple(v16, &v36, &v35);
  v19 = v35;
  v20 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v35 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v35 )
  {
    v21 = a1 - 0xC0000000;
  }
  else
  {
    v21 = 0;
  }
  v35 = *((_DWORD *)v9 + 4);
  v22 = *((_DWORD *)v9 + 5);
  v9[1] = v18;
  v23 = *((_DWORD *)v9 + 6);
  v37 = v22;
  KeReleaseSpinLock(&g_AssertSpinLock, v8);
  v24 = "<unknown>";
  if ( (unsigned int)dword_1C0030040 > 5 && tlgKeywordOn((__int64)&dword_1C0030040, 0x400000000000LL) )
  {
    v38 = 10;
    v71 = &v38;
    v25 = "<unknown>";
    v72 = 4LL;
    v73 = (int *)&v39;
    v39 = v21;
    v74 = 4LL;
    v75 = &v40;
    v40 = v20 != 0 ? v36 : 0;
    v76 = 4LL;
    v77 = &v41;
    v41 = v20 != 0 ? v19 : 0;
    v78 = 4LL;
    if ( g_ModuleName )
      v25 = (const CHAR *)g_ModuleName;
    tlgCreate1Sz_char((__int64)v79, v25);
    v80 = (int *)&v42;
    v43 = v37;
    v82 = &v43;
    v42 = v35;
    v81 = 4LL;
    v83 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v44 = CurrentIrql;
    v84 = &v44;
    v85 = 4LL;
    tlgCreate1Sz_char((__int64)v86, "HidClass");
    v87 = &v46;
    v47 = a5;
    v46 = v45;
    v89 = &v47;
    v88 = 4LL;
    v90 = 4LL;
    tlgCreate1Sz_char((__int64)v91, "Received IOCTL_HID_DEVICERESET_NOTIFICATION with a cancel routine.");
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0030040,
      (unsigned __int8 *)dword_1C002662D,
      v27,
      v28,
      0xEu,
      &v70);
  }
  if ( dword_1C0030078 && !v23 && !KeGetCurrentIrql() )
  {
    v29 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v21, g_ModuleName, v36, v19, 0LL, 0LL, 0);
    if ( (unsigned int)dword_1C0030040 > 5 && tlgKeywordOn((__int64)&dword_1C0030040, 0x400000000000LL) )
    {
      v56 = 4LL;
      v55 = &v48;
      v48 = 10;
      v57 = (int *)&v49;
      v49 = v21;
      v58 = 4LL;
      v59 = &v50;
      v50 = v20 != 0 ? v36 : 0;
      v60 = 4LL;
      v62 = 4LL;
      v51 = v20 != 0 ? v19 : 0;
      v61 = &v51;
      if ( g_ModuleName )
        v24 = (const CHAR *)g_ModuleName;
      tlgCreate1Sz_char((__int64)v63, v24);
      v52 = v35;
      v65 = 4LL;
      v64 = (int *)&v52;
      v66 = &v37;
      v68 = &v53;
      v67 = 4LL;
      v53 = v29;
      v69 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0030040,
        (unsigned __int8 *)dword_1C0026744,
        v30,
        v31,
        v32,
        &v54);
    }
    if ( !v29 )
    {
      v33 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v34 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v8 = v33;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v34 - 4) != a1 )
        {
          v34 = (__int64 *)*v34;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v34 )
            goto LABEL_35;
        }
        ++*((_DWORD *)v34 - 2);
      }
      goto LABEL_35;
    }
  }
}
