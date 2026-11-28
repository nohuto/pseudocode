/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0018330
 * Callers:
 *     <none>
 * Callees:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00190D4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C00191EC (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C00261C8 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C002635C (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqD @ 0x1C003E4E8 (WPP_SF_qqD.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C003FD60 (WPP_SF_qqq.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     WPP_SF_qDqi @ 0x1C0040F68 (WPP_SF_qDqi.c)
 *     WPP_SF_qqDii @ 0x1C0040FDC (WPP_SF_qqDii.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0108388 (NtfsDeviceIoControlAsync3.c)
 */

_QWORD **__fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // r12d
  __int64 v3; // r13
  unsigned int v4; // r15d
  KIRQL v5; // al
  _OWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rsi
  _QWORD **result; // rax
  __int64 v11; // rcx
  __int128 *v12; // rax
  __int128 *v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  int v19; // eax
  int v20; // r12d
  bool v21; // sf
  LONGLONG v22; // r8
  __int64 v23; // r14
  __int64 v24; // r10
  unsigned __int64 v25; // r9
  __int64 v26; // rbx
  __int64 v27; // rax
  _IRP *v28; // rbx
  _QWORD *v29; // rax
  unsigned int v30; // r14d
  __int64 SmallMarkUnusedContext; // rax
  _QWORD *v32; // rbx
  char *v33; // rbx
  char *i; // r14
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rdx
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-89h]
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

  v1 = a1;
  v2 = 0;
  v46 = (unsigned int)(*(_DWORD *)(a1 + 472) + 0x40000000) >> *(_DWORD *)(a1 + 480);
  v3 = 0LL;
  v45 = 0;
  v4 = 0;
  v44 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
  }
  v48 = &v47;
  v47 = &v47;
  Entry[1] = Entry;
  Entry[0] = Entry;
  while ( 1 )
  {
LABEL_4:
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1736));
    v6 = (_OWORD *)(v1 + 1744);
    if ( *(_OWORD **)v6 == v6 )
    {
      Entry[1] = Entry;
      Entry[0] = Entry;
      if ( v47 == &v47 )
        *(_BYTE *)(v1 + 1792) = 0;
    }
    else
    {
      *(_OWORD *)Entry = *v6;
      *((_QWORD *)Entry[0] + 1) = Entry;
      *(_QWORD *)Entry[1] = Entry;
      *(_QWORD *)(v1 + 1752) = v1 + 1744;
      *(_QWORD *)v6 = v6;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1736), v5);
    v9 = Entry[0];
    if ( Entry[0] != Entry )
    {
      while ( 1 )
      {
        v1 = v9[2];
        v11 = *(_QWORD *)(v9[3] + 48LL);
        if ( v9[5] == v11 )
        {
          v12 = (__int128 *)v9[6];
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
          v52 = IoSetActivityIdThread(v13);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
            McTemplateK0pq(v11, &WORKITEM_START, v54);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 1520));
        if ( !*(_BYTE *)(v1 + 5481)
          && ((dword_1C0090350 & 0x20000) != 0 || !*(_DWORD *)(v1 + 1500))
          && (*(_DWORD *)(v1 + 4) & 0x21) == 1
          && (*(_BYTE *)(v1 + 1529) || !*(_QWORD *)(v1 + 1568) || MEMORY[0xFFFFF78000000320] < *(_QWORD *)(v1 + 1568)) )
        {
          v14 = *(unsigned int *)(v1 + 1516);
          if ( v9[5] <= v14 )
          {
            v11 = v9[4];
            if ( *(_DWORD *)(v11 + 24) <= *(_DWORD *)(v1 + 1512) )
            {
              v15 = *v9;
              if ( *(_QWORD **)(*v9 + 8LL) != v9 )
                goto LABEL_133;
              v16 = (_QWORD *)v9[1];
              if ( (_QWORD *)*v16 != v9 )
                goto LABEL_133;
              *v16 = v15;
              *(_QWORD *)(v15 + 8) = v16;
LABEL_27:
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_qq(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  29LL,
                  &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids,
                  v1,
                  v9,
                  v42);
              }
              v17 = v9[4];
              if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
              {
                v33 = (char *)(v17 + *(unsigned int *)(v17 + 20));
                for ( i = &v33[*(unsigned int *)(v17 + 24)]; v33 < i; v33 += 16 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
                  {
                    LODWORD(v42) = v2;
                    WPP_SF_qqDii(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      v7,
                      v8,
                      v1,
                      v9,
                      v42,
                      *(_QWORD *)v33,
                      *((_QWORD *)v33 + 1));
                    ++v2;
                  }
                }
              }
              KeInitializeEvent(&Event, NotificationEvent, 0);
              PerformanceCounter = KeQueryPerformanceCounter(0LL);
              LODWORD(v43) = 0;
              v19 = NtfsDeviceIoControlAsync3(
                      *(_QWORD *)(v1 + 216),
                      v1,
                      (__int64)&Event,
                      v17,
                      *(_DWORD *)(v17 + 24) + *(_DWORD *)(v17 + 20),
                      v43,
                      3,
                      (__int64)&v50,
                      (__int64)&Irp);
              v20 = v19;
              if ( NtfsStatusDebugFlags )
              {
                v21 = v19 < 0;
                if ( v19 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, 3737365LL);
                  goto LABEL_31;
                }
              }
              else
              {
LABEL_31:
                v21 = v20 < 0;
              }
              if ( v21 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                {
                  LODWORD(v42) = v20;
                  HIDWORD(Timeout) = HIDWORD(v9);
                  WPP_SF_qqD(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    32LL,
                    &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
                }
                v4 = v45;
              }
              else
              {
                if ( (_DWORD)v50 == 259 )
                  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                v22 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
                v23 = *(_QWORD *)(v1 + 792);
                v24 = v9[5] << *(_BYTE *)(v1 + 480);
                v25 = (unsigned __int64)*(unsigned int *)(v17 + 24) >> 4;
                v26 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
                *(_QWORD *)(v26 + v23 + 528) += v24;
                *(_QWORD *)(v26 + v23 + 520) += v22;
                ++*(_QWORD *)(v26 + v23 + 512);
                v27 = *(_QWORD *)(v26 + v23 + 528);
                if ( *(_QWORD *)(v1 + 8368) )
                {
                  NtfsTelemetryCollectTrimPerfData(v1, 0, v22, v25, v24);
                  v27 = *(_QWORD *)(v26 + v23 + 528);
                }
                if ( v27 < 0 || *(__int64 *)(v26 + v23 + 520) < 0 || *(__int64 *)(v26 + v23 + 512) < 0 )
                {
                  *(_QWORD *)(v26 + v23 + 528) = 0LL;
                  *(_QWORD *)(v26 + v23 + 520) = 0LL;
                  *(_QWORD *)(v26 + v23 + 512) = 0LL;
                }
                v28 = Irp;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                {
                  WPP_SF_qqq(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    31LL,
                    &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids,
                    v1,
                    v9,
                    Irp);
                }
                IoFreeIrp(v28);
                Irp = 0LL;
                v4 = v45;
              }
              goto LABEL_43;
            }
          }
          SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext(v11);
          v32 = (_QWORD *)SmallMarkUnusedContext;
          if ( SmallMarkUnusedContext )
          {
            NtfsTransferMaxDataSetRanges((unsigned int)v14, v9, SmallMarkUnusedContext);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
            {
              WPP_SF_qqq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                27LL,
                &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids,
                v1,
                v32,
                v9);
            }
            v9 = v32;
            goto LABEL_27;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              28LL,
              &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids,
              v1,
              v9,
              v42);
          }
        }
        v35 = *v9;
        if ( *(_QWORD **)(*v9 + 8LL) != v9 )
          goto LABEL_133;
        v36 = (_QWORD *)v9[1];
        if ( (_QWORD *)*v36 != v9 )
          goto LABEL_133;
        *v36 = v35;
        *(_QWORD *)(v35 + 8) = v36;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737461LL);
        v20 = -1073741823;
        if ( !*(_BYTE *)(v1 + 5481) )
        {
          v37 = *(_QWORD *)(v1 + 792);
          v38 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v38 + v37 + 568) += v9[5] << *(_BYTE *)(v1 + 480);
          ++*(_QWORD *)(v38 + v37 + 560);
        }
LABEL_43:
        v3 += v9[5];
        _InterlockedDecrement((volatile signed __int32 *)(v1 + 1520));
        if ( v9[3] )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              33LL,
              &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids,
              v1,
              v9,
              v42);
          }
          v29 = v48;
          if ( *v48 != &v47 )
LABEL_133:
            __fastfail(3u);
          v9[1] = v48;
          *v9 = &v47;
          *v29 = v9;
          v48 = (_QWORD **)v9;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
            McTemplateK0pq(&v47, &WORKITEM_COMPLETE, v54);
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
              &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids,
              v1,
              v9,
              v42);
          }
          NtfsFreeMarkUnusedContext(v9);
          v9 = 0LL;
        }
        if ( v20 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          if ( v9 && (v39 = v9[3]) != 0 )
            v40 = *(_QWORD *)(v39 + 48);
          else
            v40 = -1LL;
          LODWORD(Timeout) = v20;
          WPP_SF_qDqi(*((_QWORD *)WPP_GLOBAL_Control + 3), v40, v8, v1, Timeout, v9, v40);
        }
        v2 = 0;
        if ( !*(_DWORD *)(v1 + 1520) && _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1524), 0, 1) == 1 )
          KeSetEvent((PRKEVENT)(v1 + 1536), 0, 0);
        v45 = ++v4;
        if ( !v44 )
        {
LABEL_128:
          v30 = v46;
LABEL_73:
          LOBYTE(v7) = *(_BYTE *)(v1 + 1529)
                    || v4 >= 0x400
                    || v3 >= 2 * v30
                    || (v7 = (*(_QWORD *)(v1 + 296) - *(_QWORD *)(v1 + 6344) - *(_QWORD *)(v1 + 320)) % 2LL,
                        v3 > (*(_QWORD *)(v1 + 296) - *(_QWORD *)(v1 + 6344) - *(_QWORD *)(v1 + 320)) / 2LL)
                    || v9 && (*(_DWORD *)(v9[3] + 56LL) & 4) != 0;
          v44 = NtfsMarkUnusedContextPostTrimProcessing(&v47, v7);
          if ( v44 )
          {
            v4 = 0;
            v45 = 0;
            v3 = 0LL;
          }
          goto LABEL_63;
        }
        if ( v47 != &v47 )
        {
          if ( *(_BYTE *)(v1 + 1529) || v4 >= 0x200 )
            goto LABEL_128;
          v30 = v46;
          if ( v3 >= v46 )
            goto LABEL_73;
          v7 = (*(_QWORD *)(v1 + 296) - *(_QWORD *)(v1 + 6344) - *(_QWORD *)(v1 + 320)) % 4LL;
          if ( v3 > (*(_QWORD *)(v1 + 296) - *(_QWORD *)(v1 + 6344) - *(_QWORD *)(v1 + 320)) / 4LL
            || v9 && (*(_DWORD *)(v9[3] + 56LL) & 4) != 0 )
          {
            goto LABEL_73;
          }
        }
        *(_BYTE *)(v1 + 1529) = 0;
LABEL_63:
        v9 = Entry[0];
        if ( Entry[0] == Entry )
          goto LABEL_4;
      }
    }
    result = &v47;
    if ( v47 == &v47 )
      return result;
    LOBYTE(v7) = 1;
    v44 = NtfsMarkUnusedContextPostTrimProcessing(&v47, v7);
    v4 = 0;
    v45 = 0;
    v3 = 0LL;
  }
}
