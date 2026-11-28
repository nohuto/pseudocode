/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001C4E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeMarkUnusedContext @ 0x1C001C47C (NtfsFreeMarkUnusedContext.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C001CB0C (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001D560 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0027E64 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0027FF8 (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0040610 (WPP_SF_qqD.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C0041D3C (WPP_SF_qqq.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     WPP_SF_qDqi @ 0x1C0042D94 (WPP_SF_qDqi.c)
 *     WPP_SF_qqDii @ 0x1C0042E08 (WPP_SF_qqDii.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0128440 (NtfsDeviceIoControlAsync3.c)
 */

_QWORD **__fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  unsigned int v1; // r14d
  __int64 v2; // rsi
  int v3; // r12d
  __int64 v4; // r13
  unsigned int v5; // r15d
  KIRQL v6; // al
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rdi
  _QWORD **result; // rax
  __int128 *v12; // rax
  __int128 *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  int v20; // eax
  int v21; // r12d
  bool v22; // sf
  LONGLONG v23; // r8
  __int64 v24; // r14
  __int64 v25; // r10
  unsigned __int64 v26; // r9
  __int64 v27; // rbx
  __int64 v28; // rax
  _IRP *v29; // rbx
  _QWORD *v30; // rax
  unsigned int v31; // r14d
  __int64 SmallMarkUnusedContext; // rax
  _QWORD *v33; // rbx
  char *v34; // rbx
  char *i; // r14
  __int64 v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // [rsp+30h] [rbp-81h]
  PVOID v43; // [rsp+40h] [rbp-71h]
  char v44; // [rsp+68h] [rbp-49h]
  unsigned int v45; // [rsp+6Ch] [rbp-45h]
  unsigned int v46; // [rsp+70h] [rbp-41h]
  _QWORD *v47; // [rsp+78h] [rbp-39h] BYREF
  _QWORD **v48; // [rsp+80h] [rbp-31h]
  PVOID Entry[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v50; // [rsp+98h] [rbp-19h] BYREF
  PIRP Irp; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-9h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-1h] BYREF
  __int128 *v54; // [rsp+C8h] [rbp+17h]
  __int128 v55; // [rsp+D0h] [rbp+1Fh] BYREF

  v1 = *(_DWORD *)(a1 + 480) + 0x40000000;
  v47 = 0LL;
  v2 = a1;
  v48 = 0LL;
  v3 = 0;
  v46 = v1 >> *(_DWORD *)(a1 + 488);
  v4 = 0LL;
  v45 = 0;
  v5 = 0;
  memset(&Event, 0, sizeof(Event));
  v54 = 0LL;
  v55 = 0uLL;
  v44 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_192bffb7434436867a13ff71c749ccef_Traceguids, a1);
  }
  v48 = &v47;
  v47 = &v47;
  Entry[1] = Entry;
  Entry[0] = Entry;
  while ( 1 )
  {
LABEL_4:
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1744));
    v7 = (_OWORD *)(v2 + 1752);
    if ( *(_OWORD **)v7 == v7 )
    {
      Entry[1] = Entry;
      Entry[0] = Entry;
      if ( v47 == &v47 )
        *(_BYTE *)(v2 + 1800) = 0;
    }
    else
    {
      *(_OWORD *)Entry = *v7;
      *((_QWORD *)Entry[0] + 1) = Entry;
      *(_QWORD *)Entry[1] = Entry;
      *(_QWORD *)(v2 + 1760) = v2 + 1752;
      *(_QWORD *)v7 = v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1744), v6);
    v10 = Entry[0];
    if ( Entry[0] != Entry )
    {
      while ( 1 )
      {
        v2 = v10[2];
        if ( v10[5] == *(_QWORD *)(v10[3] + 48LL) )
        {
          v12 = (__int128 *)v10[6];
          if ( v12 )
          {
            v13 = &v55;
            v55 = *v12;
          }
          else
          {
            v13 = 0LL;
          }
          v54 = v13;
          v52 = IoSetActivityIdThread();
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
            McTemplateK0pq(v14, &WORKITEM_START, v54, v10, 24);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 1528));
        if ( !*(_BYTE *)(v2 + 5497)
          && ((dword_1C008F250 & 0x20000) != 0 || !*(_DWORD *)(v2 + 1508))
          && (*(_DWORD *)(v2 + 4) & 0x21) == 1
          && (*(_BYTE *)(v2 + 1537) || !*(_QWORD *)(v2 + 1576) || MEMORY[0xFFFFF78000000320] < *(_QWORD *)(v2 + 1576)) )
        {
          v15 = *(unsigned int *)(v2 + 1524);
          if ( v10[5] <= v15 && *(_DWORD *)(v10[4] + 24LL) <= *(_DWORD *)(v2 + 1520) )
          {
            v16 = *v10;
            if ( *(_QWORD **)(*v10 + 8LL) != v10 )
              goto LABEL_133;
            v17 = (_QWORD *)v10[1];
            if ( (_QWORD *)*v17 != v10 )
              goto LABEL_133;
            *v17 = v16;
            *(_QWORD *)(v16 + 8) = v17;
LABEL_27:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                29LL,
                &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
                v2,
                v10);
            }
            v18 = v10[4];
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
            {
              v34 = (char *)(v18 + *(unsigned int *)(v18 + 20));
              for ( i = &v34[*(unsigned int *)(v18 + 24)]; v34 < i; v34 += 16 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
                {
                  LODWORD(v42) = v3;
                  WPP_SF_qqDii(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    v8,
                    v9,
                    v2,
                    v10,
                    v42,
                    *(_QWORD *)v34,
                    *((_QWORD *)v34 + 1));
                  ++v3;
                }
              }
            }
            KeInitializeEvent(&Event, NotificationEvent, 0);
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            LODWORD(v43) = 0;
            v20 = NtfsDeviceIoControlAsync3(
                    *(_QWORD *)(v2 + 224),
                    v2,
                    (__int64)&Event,
                    v18,
                    *(_DWORD *)(v18 + 24) + *(_DWORD *)(v18 + 20),
                    v43,
                    3,
                    (__int64)&v50,
                    (__int64)&Irp);
            v21 = v20;
            if ( NtfsStatusDebugFlags )
            {
              v22 = v20 < 0;
              if ( v20 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 3737365LL);
                goto LABEL_31;
              }
            }
            else
            {
LABEL_31:
              v22 = v21 < 0;
            }
            if ( v22 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_qqD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  32LL,
                  &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
                  v2,
                  v10);
              }
              v5 = v45;
            }
            else
            {
              if ( (_DWORD)v50 == 259 )
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              v23 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
              v24 = *(_QWORD *)(v2 + 800);
              v25 = v10[5] << *(_BYTE *)(v2 + 488);
              v26 = (unsigned __int64)*(unsigned int *)(v18 + 24) >> 4;
              v27 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              *(_QWORD *)(v27 + v24 + 528) += v25;
              *(_QWORD *)(v27 + v24 + 520) += v23;
              ++*(_QWORD *)(v27 + v24 + 512);
              v28 = *(_QWORD *)(v27 + v24 + 528);
              if ( *(_QWORD *)(v2 + 8376) )
              {
                NtfsTelemetryCollectTrimPerfData(v2, 0, v23, v26, v25);
                v28 = *(_QWORD *)(v27 + v24 + 528);
              }
              if ( v28 < 0 || *(__int64 *)(v27 + v24 + 520) < 0 || *(__int64 *)(v27 + v24 + 512) < 0 )
              {
                *(_QWORD *)(v27 + v24 + 528) = 0LL;
                *(_QWORD *)(v27 + v24 + 520) = 0LL;
                *(_QWORD *)(v27 + v24 + 512) = 0LL;
              }
              v29 = Irp;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_qqq(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  31LL,
                  &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
                  v2,
                  v10,
                  Irp);
              }
              IoFreeIrp(v29);
              Irp = 0LL;
              v5 = v45;
            }
            goto LABEL_43;
          }
          SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
          v33 = (_QWORD *)SmallMarkUnusedContext;
          if ( SmallMarkUnusedContext )
          {
            NtfsTransferMaxDataSetRanges((unsigned int)v15, v10, SmallMarkUnusedContext);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
            {
              WPP_SF_qqq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                27LL,
                &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
                v2,
                v33,
                v10);
            }
            v10 = v33;
            goto LABEL_27;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              28LL,
              &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
              v2,
              v10);
          }
        }
        v36 = *v10;
        if ( *(_QWORD **)(*v10 + 8LL) != v10 )
          goto LABEL_133;
        v37 = (_QWORD *)v10[1];
        if ( (_QWORD *)*v37 != v10 )
          goto LABEL_133;
        *v37 = v36;
        *(_QWORD *)(v36 + 8) = v37;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737461LL);
        v21 = -1073741823;
        if ( !*(_BYTE *)(v2 + 5497) )
        {
          v38 = *(_QWORD *)(v2 + 800);
          v39 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v39 + v38 + 568) += v10[5] << *(_BYTE *)(v2 + 488);
          ++*(_QWORD *)(v39 + v38 + 560);
        }
LABEL_43:
        v4 += v10[5];
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 1528));
        if ( v10[3] )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              33LL,
              &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
              v2,
              v10);
          }
          v30 = v48;
          if ( *v48 != &v47 )
LABEL_133:
            __fastfail(3u);
          v10[1] = v48;
          *v10 = &v47;
          *v30 = v10;
          v48 = (_QWORD **)v10;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
            McTemplateK0pq(&v47, &WORKITEM_COMPLETE, v54, v10, 24);
          IoClearActivityIdThread(v52);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              34LL,
              &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
              v2,
              v10);
          }
          NtfsFreeMarkUnusedContext(v10);
          v10 = 0LL;
        }
        if ( v21 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          if ( v10 && (v40 = v10[3]) != 0 )
            v41 = *(_QWORD *)(v40 + 48);
          else
            v41 = -1LL;
          WPP_SF_qDqi(*((_QWORD *)WPP_GLOBAL_Control + 3), v41, v9, v2, v21, v10, v41);
        }
        v3 = 0;
        if ( !*(_DWORD *)(v2 + 1528) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1532), 0, 1) == 1 )
          KeSetEvent((PRKEVENT)(v2 + 1544), 0, 0);
        v45 = ++v5;
        if ( !v44 )
        {
LABEL_128:
          v31 = v46;
LABEL_73:
          LOBYTE(v8) = *(_BYTE *)(v2 + 1537)
                    || v5 >= 0x400
                    || v4 >= 2 * v31
                    || (v8 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6344) - *(_QWORD *)(v2 + 328)) % 2LL,
                        v4 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6344) - *(_QWORD *)(v2 + 328)) / 2LL)
                    || v10 && (*(_DWORD *)(v10[3] + 56LL) & 4) != 0;
          v44 = NtfsMarkUnusedContextPostTrimProcessing(&v47, v8);
          if ( v44 )
          {
            v5 = 0;
            v45 = 0;
            v4 = 0LL;
          }
          goto LABEL_63;
        }
        if ( v47 != &v47 )
        {
          if ( *(_BYTE *)(v2 + 1537) || v5 >= 0x200 )
            goto LABEL_128;
          v31 = v46;
          if ( v4 >= v46 )
            goto LABEL_73;
          v8 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6344) - *(_QWORD *)(v2 + 328)) % 4LL;
          if ( v4 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6344) - *(_QWORD *)(v2 + 328)) / 4LL
            || v10 && (*(_DWORD *)(v10[3] + 56LL) & 4) != 0 )
          {
            goto LABEL_73;
          }
        }
        *(_BYTE *)(v2 + 1537) = 0;
LABEL_63:
        v10 = Entry[0];
        if ( Entry[0] == Entry )
          goto LABEL_4;
      }
    }
    result = &v47;
    if ( v47 == &v47 )
      return result;
    LOBYTE(v8) = 1;
    v44 = NtfsMarkUnusedContextPostTrimProcessing(&v47, v8);
    v5 = 0;
    v45 = 0;
    v4 = 0LL;
  }
}
