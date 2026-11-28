/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0006400
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C0006A70 (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0016BBC (NtfsFreeMarkUnusedContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0028C90 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0028E24 (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     WPP_SF_qq @ 0x1C00424E4 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0042534 (WPP_SF_qqD.c)
 *     WPP_SF_q @ 0x1C0043D14 (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C0043D58 (WPP_SF_qqq.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qDqi @ 0x1C0044E44 (WPP_SF_qDqi.c)
 *     WPP_SF_qqDii @ 0x1C0044EB8 (WPP_SF_qqDii.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00F789C (NtfsDeviceIoControlAsync3.c)
 */

_QWORD **__fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  unsigned int v1; // r12d
  __int64 v2; // rsi
  __int64 v3; // r13
  unsigned int v4; // r12d
  unsigned int v5; // r15d
  KIRQL v6; // al
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rdi
  _QWORD **result; // rax
  _OWORD *v12; // rax
  _BYTE *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  int v20; // eax
  int v21; // r14d
  bool v22; // sf
  LARGE_INTEGER v23; // rax
  unsigned __int64 v24; // r9
  LONGLONG v25; // r8
  __int64 v26; // r15
  __int64 v27; // r10
  unsigned __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rax
  _IRP *v31; // rbx
  _QWORD *v32; // rax
  __int64 v33; // rdx
  __int64 SmallMarkUnusedContext; // rax
  _QWORD *v35; // rbx
  char *v36; // rbx
  char *v37; // r14
  int v38; // r12d
  __int64 v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rdx
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-89h]
  __int64 v46; // [rsp+30h] [rbp-81h]
  __int64 v47; // [rsp+48h] [rbp-69h]
  PVOID v48; // [rsp+50h] [rbp-61h]
  char v49; // [rsp+68h] [rbp-49h]
  unsigned int v50; // [rsp+6Ch] [rbp-45h]
  _QWORD *v51; // [rsp+70h] [rbp-41h] BYREF
  _QWORD **v52; // [rsp+78h] [rbp-39h]
  PVOID Entry[2]; // [rsp+80h] [rbp-31h] BYREF
  unsigned int v54; // [rsp+90h] [rbp-21h]
  _DWORD v55[3]; // [rsp+94h] [rbp-1Dh] BYREF
  __int64 v56; // [rsp+A0h] [rbp-11h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v58[24]; // [rsp+C0h] [rbp+Fh] BYREF

  v1 = *(_DWORD *)(a1 + 480) + 0x40000000;
  memset(v55, 0, sizeof(v55));
  v2 = a1;
  v56 = 0LL;
  v3 = 0LL;
  v4 = v1 >> *(_DWORD *)(a1 + 488);
  v5 = 0;
  v54 = v4;
  memset(&Event, 0, sizeof(Event));
  v50 = 0;
  memset(v58, 0, sizeof(v58));
  v49 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, a1);
  }
  v52 = &v51;
  v51 = &v51;
  Entry[1] = Entry;
  Entry[0] = Entry;
  while ( 1 )
  {
LABEL_4:
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1752));
    v7 = (_OWORD *)(v2 + 1760);
    if ( *(_OWORD **)v7 == v7 )
    {
      Entry[1] = Entry;
      Entry[0] = Entry;
      if ( v51 == &v51 )
        *(_BYTE *)(v2 + 1808) = 0;
    }
    else
    {
      *(_OWORD *)Entry = *v7;
      *((_QWORD *)Entry[0] + 1) = Entry;
      *(_QWORD *)Entry[1] = Entry;
      *(_QWORD *)(v2 + 1768) = v2 + 1760;
      *(_QWORD *)v7 = v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v6);
    v10 = Entry[0];
    if ( Entry[0] != Entry )
    {
      while ( 1 )
      {
        v2 = v10[2];
        if ( v10[5] == *(_QWORD *)(v10[3] + 48LL) )
        {
          v12 = (_OWORD *)v10[6];
          if ( v12 )
          {
            v13 = &v58[8];
            *(_OWORD *)&v58[8] = *v12;
          }
          else
          {
            v13 = 0LL;
          }
          *(_QWORD *)v58 = v13;
          v56 = IoSetActivityIdThread();
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
            McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_START, *(_QWORD *)v58, v10, 24);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 1536));
        if ( *(_BYTE *)(v2 + 5569)
          || (dword_1C0095350 & 0x20000) == 0 && *(_DWORD *)(v2 + 1516)
          || (*(_DWORD *)(v2 + 4) & 0x21) != 1
          || !*(_BYTE *)(v2 + 1545) && *(_QWORD *)(v2 + 1584) && MEMORY[0xFFFFF78000000320] >= *(_QWORD *)(v2 + 1584) )
        {
          goto LABEL_118;
        }
        v15 = *(unsigned int *)(v2 + 1532);
        if ( v10[5] > v15 || *(_DWORD *)(v10[4] + 24LL) > *(_DWORD *)(v2 + 1528) )
        {
          SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
          v35 = (_QWORD *)SmallMarkUnusedContext;
          if ( !SmallMarkUnusedContext )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                28LL,
                &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
                v2,
                v10);
            }
LABEL_118:
            v39 = *v10;
            if ( *(_QWORD **)(*v10 + 8LL) != v10 )
              goto LABEL_142;
            v40 = (_QWORD *)v10[1];
            if ( (_QWORD *)*v40 != v10 )
              goto LABEL_142;
            *v40 = v39;
            *(_QWORD *)(v39 + 8) = v40;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737464LL);
            v21 = -1073741823;
            if ( !*(_BYTE *)(v2 + 5569) )
            {
              v41 = *(_QWORD *)(v2 + 808);
              v42 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              *(_QWORD *)(v42 + v41 + 568) += v10[5] << *(_BYTE *)(v2 + 488);
              ++*(_QWORD *)(v42 + v41 + 560);
            }
            goto LABEL_42;
          }
          NtfsTransferMaxDataSetRanges((unsigned int)v15, v10, SmallMarkUnusedContext);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              27LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v35,
              v10);
          }
          v10 = v35;
        }
        else
        {
          v16 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 )
            goto LABEL_142;
          v17 = (_QWORD *)v10[1];
          if ( (_QWORD *)*v17 != v10 )
            goto LABEL_142;
          *v17 = v16;
          *(_QWORD *)(v16 + 8) = v17;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            29LL,
            &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
            v2,
            v10);
        }
        v18 = v10[4];
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v36 = (char *)(v18 + *(unsigned int *)(v18 + 20));
          v37 = &v36[*(unsigned int *)(v18 + 24)];
          v38 = 0;
          while ( v36 < v37 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
            {
              LODWORD(v46) = v38;
              WPP_SF_qqDii(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                &WPP_GLOBAL_Control,
                v9,
                v2,
                v10,
                v46,
                *(_QWORD *)v36,
                *((_QWORD *)v36 + 1));
              ++v38;
            }
            v36 += 16;
          }
          v4 = v54;
        }
        KeInitializeEvent(&Event, NotificationEvent, 0);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        LODWORD(v48) = 3;
        LODWORD(v47) = 0;
        v20 = NtfsDeviceIoControlAsync3(
                0,
                *(_QWORD *)(v2 + 224),
                v2,
                (__int64)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                (__int64)&Event,
                v18,
                *(_DWORD *)(v18 + 24) + *(_DWORD *)(v18 + 20),
                v47,
                v48,
                (__int64)v55,
                (__int64)&v55[1]);
        v21 = v20;
        if ( NtfsStatusDebugFlags )
        {
          v22 = v20 < 0;
          if ( !v20 )
            goto LABEL_31;
          if ( v20 != 294
            && (unsigned int)(v20 - 298) > 1
            && (unsigned int)v20 < 0xFFFFFFED
            && v20 != -1073741608
            && v20 != -1073741802
            && (unsigned int)(v20 + 2147483643) > 1
            && v20 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 3737368LL);
          }
        }
        v22 = v21 < 0;
LABEL_31:
        if ( v22 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          {
            v5 = v50;
          }
          else
          {
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              WPP_SF_qqD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                32LL,
                &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
                v2,
                v10,
                v21);
            v5 = v50;
          }
        }
        else
        {
          if ( v55[0] == 259 )
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v23 = KeQueryPerformanceCounter(0LL);
          v24 = *(unsigned int *)(v18 + 24);
          v25 = v23.QuadPart - PerformanceCounter.QuadPart;
          v26 = *(_QWORD *)(v2 + 808);
          v27 = v10[5] << *(_BYTE *)(v2 + 488);
          v28 = v24 >> 4;
          v29 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v29 + v26 + 528) += v27;
          *(_QWORD *)(v29 + v26 + 520) += v25;
          ++*(_QWORD *)(v29 + v26 + 512);
          v30 = *(_QWORD *)(v29 + v26 + 528);
          if ( *(_QWORD *)(v2 + 8496) )
          {
            NtfsTelemetryCollectTrimPerfData(v2, 0, v25, v28, v27);
            v30 = *(_QWORD *)(v29 + v26 + 528);
          }
          if ( v30 < 0 || *(__int64 *)(v29 + v26 + 520) < 0 || *(__int64 *)(v29 + v26 + 512) < 0 )
          {
            *(_QWORD *)(v29 + v26 + 528) = 0LL;
            *(_QWORD *)(v29 + v26 + 520) = 0LL;
            *(_QWORD *)(v29 + v26 + 512) = 0LL;
          }
          v31 = *(_IRP **)&v55[1];
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              31LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v10,
              *(_QWORD *)&v55[1]);
          }
          IoFreeIrp(v31);
          *(_QWORD *)&v55[1] = 0LL;
          v5 = v50;
        }
LABEL_42:
        v3 += v10[5];
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 1536));
        if ( v10[3] )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              33LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v10);
          }
          v32 = v52;
          if ( *v52 != &v51 )
LABEL_142:
            __fastfail(3u);
          v10[1] = v52;
          *v10 = &v51;
          *v32 = v10;
          v52 = (_QWORD **)v10;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
            McTemplateK0pq_EtwWriteTransfer(&v51, &WORKITEM_COMPLETE, *(_QWORD *)v58, v10, 24);
          IoClearActivityIdThread(v56);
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
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v10);
          }
          NtfsFreeMarkUnusedContext(v10);
          v33 = 0LL;
          v10 = 0LL;
        }
        if ( v21 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          if ( v10 && (v43 = v10[3]) != 0 )
            v44 = *(_QWORD *)(v43 + 48);
          else
            v44 = -1LL;
          LODWORD(Timeout) = v21;
          WPP_SF_qDqi(*((_QWORD *)WPP_GLOBAL_Control + 3), v44, v9, v2, Timeout, v10, v44);
        }
        if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
          KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
        v50 = ++v5;
        if ( !v49 )
          goto LABEL_139;
        if ( v51 != &v51 )
        {
          if ( *(_BYTE *)(v2 + 1545) )
            goto LABEL_70;
          if ( v5 >= 0x200
            || v3 >= v4
            || (v33 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) % 4LL,
                v3 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) / 4LL)
            || v10 && (*(_DWORD *)(v10[3] + 56LL) & 4) != 0 )
          {
LABEL_139:
            if ( *(_BYTE *)(v2 + 1545)
              || v5 >= 0x400
              || v3 >= 2 * v4
              || (v33 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) % 2LL,
                  v3 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) / 2LL)
              || v10 && (*(_DWORD *)(v10[3] + 56LL) & 4) != 0 )
            {
LABEL_70:
              LOBYTE(v33) = 1;
            }
            else
            {
              LOBYTE(v33) = 0;
            }
            v49 = NtfsMarkUnusedContextPostTrimProcessing(&v51, v33);
            if ( v49 )
            {
              v5 = 0;
              v50 = 0;
              v3 = 0LL;
            }
            goto LABEL_62;
          }
        }
        *(_BYTE *)(v2 + 1545) = 0;
LABEL_62:
        v10 = Entry[0];
        if ( Entry[0] == Entry )
          goto LABEL_4;
      }
    }
    result = &v51;
    if ( v51 == &v51 )
      return result;
    LOBYTE(v8) = 1;
    v49 = NtfsMarkUnusedContextPostTrimProcessing(&v51, v8);
    v5 = 0;
    v50 = 0;
    v3 = 0LL;
  }
}
