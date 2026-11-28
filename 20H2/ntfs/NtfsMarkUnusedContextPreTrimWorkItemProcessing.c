/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001CC60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00096FC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C000A778 (NtfsFreeMarkUnusedContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C001D2D0 (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0028DC4 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0028F58 (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C00426B4 (WPP_SF_qqD.c)
 *     WPP_SF_q @ 0x1C0043EA4 (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C0043EE8 (WPP_SF_qqq.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qDqi @ 0x1C0044FD4 (WPP_SF_qDqi.c)
 *     WPP_SF_qqDii @ 0x1C0045048 (WPP_SF_qqDii.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C01488FC (NtfsDeviceIoControlAsync3.c)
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
  __int64 v8; // r8
  _QWORD *v9; // rdi
  _QWORD **result; // rax
  _OWORD *v11; // rax
  _BYTE *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  int v19; // eax
  int v20; // r14d
  bool v21; // sf
  LARGE_INTEGER v22; // rax
  unsigned __int64 v23; // r9
  LONGLONG v24; // r8
  __int64 v25; // r15
  __int64 v26; // r10
  unsigned __int64 v27; // r9
  __int64 v28; // rbx
  __int64 v29; // rax
  _IRP *v30; // rbx
  _QWORD *v31; // rax
  char v32; // dl
  __int64 SmallMarkUnusedContext; // rax
  _QWORD *v34; // rbx
  char *v35; // rbx
  char *v36; // r14
  int v37; // r12d
  __int64 v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // [rsp+30h] [rbp-81h]
  __int64 v45; // [rsp+48h] [rbp-69h]
  PVOID v46; // [rsp+50h] [rbp-61h]
  char v47; // [rsp+68h] [rbp-49h]
  unsigned int v48; // [rsp+6Ch] [rbp-45h]
  _QWORD *v49; // [rsp+70h] [rbp-41h] BYREF
  _QWORD ***v50; // [rsp+78h] [rbp-39h]
  PVOID Entry[2]; // [rsp+80h] [rbp-31h] BYREF
  unsigned int v52; // [rsp+90h] [rbp-21h]
  _DWORD v53[3]; // [rsp+94h] [rbp-1Dh] BYREF
  __int64 v54; // [rsp+A0h] [rbp-11h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v56[24]; // [rsp+C0h] [rbp+Fh] BYREF

  v1 = *(_DWORD *)(a1 + 480) + 0x40000000;
  memset(v53, 0, sizeof(v53));
  v2 = a1;
  v54 = 0LL;
  v3 = 0LL;
  v4 = v1 >> *(_DWORD *)(a1 + 488);
  v5 = 0;
  v52 = v4;
  memset(&Event, 0, sizeof(Event));
  v48 = 0;
  memset(v56, 0, sizeof(v56));
  v47 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, a1);
  }
  v50 = (_QWORD ***)&v49;
  v49 = &v49;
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
      if ( v49 == &v49 )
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
    v9 = Entry[0];
    if ( Entry[0] != Entry )
    {
      while ( 1 )
      {
        v2 = v9[2];
        if ( v9[5] == *(_QWORD *)(v9[3] + 48LL) )
        {
          v11 = (_OWORD *)v9[6];
          if ( v11 )
          {
            v12 = &v56[8];
            *(_OWORD *)&v56[8] = *v11;
          }
          else
          {
            v12 = 0LL;
          }
          *(_QWORD *)v56 = v12;
          v54 = IoSetActivityIdThread();
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
            McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_START, *(_QWORD *)v56, v9, 24);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 1536));
        if ( *(_BYTE *)(v2 + 5569)
          || (dword_1C0096350 & 0x20000) == 0 && *(_DWORD *)(v2 + 1516)
          || (*(_DWORD *)(v2 + 4) & 0x21) != 1
          || !*(_BYTE *)(v2 + 1545) && *(_QWORD *)(v2 + 1584) && MEMORY[0xFFFFF78000000320] >= *(_QWORD *)(v2 + 1584) )
        {
          goto LABEL_118;
        }
        v14 = *(unsigned int *)(v2 + 1532);
        if ( v9[5] > v14 || *(_DWORD *)(v9[4] + 24LL) > *(_DWORD *)(v2 + 1528) )
        {
          SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
          v34 = (_QWORD *)SmallMarkUnusedContext;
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
                v9);
            }
LABEL_118:
            v38 = *v9;
            if ( *(_QWORD **)(*v9 + 8LL) != v9 )
              goto LABEL_142;
            v39 = (_QWORD *)v9[1];
            if ( (_QWORD *)*v39 != v9 )
              goto LABEL_142;
            *v39 = v38;
            *(_QWORD *)(v38 + 8) = v39;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737464LL);
            v20 = -1073741823;
            if ( !*(_BYTE *)(v2 + 5569) )
            {
              v40 = *(_QWORD *)(v2 + 808);
              v41 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              *(_QWORD *)(v41 + v40 + 568) += v9[5] << *(_BYTE *)(v2 + 488);
              ++*(_QWORD *)(v41 + v40 + 560);
            }
            goto LABEL_42;
          }
          NtfsTransferMaxDataSetRanges((unsigned int)v14, v9, SmallMarkUnusedContext);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              27LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v34,
              v9);
          }
          v9 = v34;
        }
        else
        {
          v15 = *v9;
          if ( *(_QWORD **)(*v9 + 8LL) != v9 )
            goto LABEL_142;
          v16 = (_QWORD *)v9[1];
          if ( (_QWORD *)*v16 != v9 )
            goto LABEL_142;
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, v2, v9);
        }
        v17 = v9[4];
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v35 = (char *)(v17 + *(unsigned int *)(v17 + 20));
          v36 = &v35[*(unsigned int *)(v17 + 24)];
          v37 = 0;
          while ( v35 < v36 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
            {
              LODWORD(v44) = v37;
              WPP_SF_qqDii(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                &WPP_GLOBAL_Control,
                v8,
                v2,
                v9,
                v44,
                *(_QWORD *)v35,
                *((_QWORD *)v35 + 1));
              ++v37;
            }
            v35 += 16;
          }
          v4 = v52;
        }
        KeInitializeEvent(&Event, NotificationEvent, 0);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        LODWORD(v46) = 3;
        LODWORD(v45) = 0;
        v19 = NtfsDeviceIoControlAsync3(
                0,
                *(_QWORD *)(v2 + 224),
                v2,
                (__int64)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                (__int64)&Event,
                v17,
                *(_DWORD *)(v17 + 24) + *(_DWORD *)(v17 + 20),
                v45,
                v46,
                (__int64)v53,
                (__int64)&v53[1]);
        v20 = v19;
        if ( NtfsStatusDebugFlags )
        {
          v21 = v19 < 0;
          if ( !v19 )
            goto LABEL_31;
          if ( v19 != 294
            && (unsigned int)(v19 - 298) > 1
            && (unsigned int)v19 < 0xFFFFFFED
            && v19 != -1073741608
            && v19 != -1073741802
            && (unsigned int)(v19 + 2147483643) > 1
            && v19 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, 3737368LL);
          }
        }
        v21 = v20 < 0;
LABEL_31:
        if ( v21 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          {
            v5 = v48;
          }
          else
          {
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              WPP_SF_qqD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                32LL,
                &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
                v2,
                v9);
            v5 = v48;
          }
        }
        else
        {
          if ( v53[0] == 259 )
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v22 = KeQueryPerformanceCounter(0LL);
          v23 = *(unsigned int *)(v17 + 24);
          v24 = v22.QuadPart - PerformanceCounter.QuadPart;
          v25 = *(_QWORD *)(v2 + 808);
          v26 = v9[5] << *(_BYTE *)(v2 + 488);
          v27 = v23 >> 4;
          v28 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v28 + v25 + 528) += v26;
          *(_QWORD *)(v28 + v25 + 520) += v24;
          ++*(_QWORD *)(v28 + v25 + 512);
          v29 = *(_QWORD *)(v28 + v25 + 528);
          if ( *(_QWORD *)(v2 + 8496) )
          {
            NtfsTelemetryCollectTrimPerfData(v2, 0, v24, v27, v26);
            v29 = *(_QWORD *)(v28 + v25 + 528);
          }
          if ( v29 < 0 || *(__int64 *)(v28 + v25 + 520) < 0 || *(__int64 *)(v28 + v25 + 512) < 0 )
          {
            *(_QWORD *)(v28 + v25 + 528) = 0LL;
            *(_QWORD *)(v28 + v25 + 520) = 0LL;
            *(_QWORD *)(v28 + v25 + 512) = 0LL;
          }
          v30 = *(_IRP **)&v53[1];
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              31LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v9,
              *(_QWORD *)&v53[1]);
          }
          IoFreeIrp(v30);
          *(_QWORD *)&v53[1] = 0LL;
          v5 = v48;
        }
LABEL_42:
        v3 += v9[5];
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 1536));
        if ( v9[3] )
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
              v9);
          }
          v31 = v50;
          if ( *v50 != &v49 )
LABEL_142:
            __fastfail(3u);
          v9[1] = v50;
          *v9 = &v49;
          *v31 = v9;
          v50 = (_QWORD ***)v9;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
            McTemplateK0pq_EtwWriteTransfer(&v49, &WORKITEM_COMPLETE, *(_QWORD *)v56, v9, 24);
          IoClearActivityIdThread(v54);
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
              v9);
          }
          NtfsFreeMarkUnusedContext(v9);
          v9 = 0LL;
        }
        if ( v20 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          if ( v9 && (v42 = v9[3]) != 0 )
            v43 = *(_QWORD *)(v42 + 48);
          else
            v43 = -1LL;
          WPP_SF_qDqi(*((_QWORD *)WPP_GLOBAL_Control + 3), v43, v8, v2, v20, v9, v43);
        }
        if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
          KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
        v48 = ++v5;
        if ( !v47 )
          goto LABEL_139;
        if ( v49 != &v49 )
        {
          if ( *(_BYTE *)(v2 + 1545) )
            goto LABEL_70;
          if ( v5 >= 0x200
            || v3 >= v4
            || v3 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) / 4LL
            || v9 && (*(_DWORD *)(v9[3] + 56LL) & 4) != 0 )
          {
LABEL_139:
            if ( *(_BYTE *)(v2 + 1545)
              || v5 >= 0x400
              || v3 >= 2 * v4
              || v3 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) / 2LL
              || v9 && (*(_DWORD *)(v9[3] + 56LL) & 4) != 0 )
            {
LABEL_70:
              v32 = 1;
            }
            else
            {
              v32 = 0;
            }
            v47 = NtfsMarkUnusedContextPostTrimProcessing(&v49, v32);
            if ( v47 )
            {
              v5 = 0;
              v48 = 0;
              v3 = 0LL;
            }
            goto LABEL_62;
          }
        }
        *(_BYTE *)(v2 + 1545) = 0;
LABEL_62:
        v9 = Entry[0];
        if ( Entry[0] == Entry )
          goto LABEL_4;
      }
    }
    result = &v49;
    if ( v49 == &v49 )
      return result;
    v47 = NtfsMarkUnusedContextPostTrimProcessing(&v49, 1);
    v5 = 0;
    v48 = 0;
    v3 = 0LL;
  }
}
