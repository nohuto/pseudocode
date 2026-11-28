/*
 * XREFs of HidpInterruptReadComplete @ 0x1C0009700
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C0003640 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008F9C (WPP_RECORDER_SF_qqd.c)
 *     HidpDistributeInterruptReport @ 0x1C00094DC (HidpDistributeInterruptReport.c)
 *     HidpSubmitInterruptRead @ 0x1C0009FDC (HidpSubmitInterruptRead.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C000A2EC (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_qdqLc @ 0x1C000A694 (WPP_RECORDER_SF_qdqLc.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000A7D8 (WPP_RECORDER_SF_qq.c)
 *     CheckReportPowerEvent @ 0x1C000B764 (CheckReportPowerEvent.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     GetReportIdentifier @ 0x1C000BBEC (GetReportIdentifier.c)
 *     HidpDbgBreak @ 0x1C000BE04 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  unsigned int v5; // r8d
  _QWORD *v6; // rdx
  __int64 v7; // rdi
  bool v9; // al
  int v10; // r14d
  char *v11; // rcx
  unsigned __int8 v12; // r12
  __int64 ReportIdentifier; // rax
  __int64 v14; // r15
  int v15; // ebp
  __int64 HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  int v18; // r9d
  char *v19; // r15
  char *v20; // r15
  signed __int32 v21; // eax
  int v22; // edx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // [rsp+20h] [rbp-78h]
  char *Src; // [rsp+50h] [rbp-48h]
  __int64 v27; // [rsp+58h] [rbp-40h]
  bool v28; // [rsp+B0h] [rbp+18h]
  char v29; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      21,
      (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids);
  }
  if ( *(_BYTE *)(a3 + 1880) )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  v5 = *(_DWORD *)(a3 + 160);
  LODWORD(v6) = 0;
  if ( !v5 )
    goto LABEL_8;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a3 + 168) + 224LL * (unsigned int)v6;
    if ( *(_QWORD *)(v7 + 8) == v4 )
      break;
    LODWORD(v6) = (_DWORD)v6 + 1;
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_8;
  }
  if ( v7 )
  {
    *(_QWORD *)(a3 + 1856) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(a3 + 1864) = *(_DWORD *)(v4 + 48);
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), 3, 1) != 1;
    v28 = v9;
    if ( *(int *)(v4 + 48) >= 0 )
    {
      v10 = *(_DWORD *)(v4 + 56);
      v11 = *(char **)(v4 + 112);
      if ( v10 > 0 )
      {
        do
        {
          v12 = 0;
          if ( **(_BYTE **)(a3 + 104) )
          {
            v12 = *v11;
            --v10;
            ++v11;
          }
          Src = v11;
          ReportIdentifier = GetReportIdentifier(a3, v12);
          v14 = ReportIdentifier;
          if ( !ReportIdentifier )
            break;
          v15 = *(unsigned __int16 *)(ReportIdentifier + 2);
          if ( v12 )
            --v15;
          if ( v15 <= 0 )
          {
            if ( v15 <= v10 )
              break;
LABEL_41:
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v6) = 5;
              WPP_RECORDER_SF_qd(
                *(_QWORD *)(a3 + 616),
                (_DWORD)v6,
                5,
                26,
                (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
                *(_QWORD *)a3,
                v15);
            }
            break;
          }
          if ( v15 > v10 )
            goto LABEL_41;
          HidclassCollection = GetHidclassCollection(a3, *(unsigned __int8 *)(ReportIdentifier + 1));
          CollectionDesc = GetCollectionDesc(a3, *(unsigned __int8 *)(v14 + 1));
          v27 = CollectionDesc;
          if ( !HidclassCollection || !CollectionDesc )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v6) = 5;
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 616),
                (_DWORD)v6,
                5,
                25,
                (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
                *(_QWORD *)a3);
            }
            break;
          }
          v6 = *(_QWORD **)(a3 + 216);
          if ( !v6
            || v6 == MmBadPointer
            || (v19 = (char *)v6[*(unsigned int *)(HidclassCollection + 4)]) == 0LL
            || v19 == MmBadPointer )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v6) = 5;
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 616),
                (_DWORD)v6,
                5,
                24,
                (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
                *(_QWORD *)a3);
            }
          }
          else
          {
            v20 = v19 + 32;
            if ( v20 && v20 != MmBadPointer )
            {
              v21 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 512), 0, 0);
              v22 = *((_DWORD *)v20 + 1);
              if ( v22 == 3 || v21 == 1 )
              {
                **(_BYTE **)(HidclassCollection + 272) = v12;
                memmove((void *)(*(_QWORD *)(HidclassCollection + 272) + 1LL), Src, v15);
                CheckReportPowerEvent(
                  v23,
                  HidclassCollection,
                  *(_QWORD *)(HidclassCollection + 272),
                  *(unsigned __int16 *)(v27 + 20));
                HidpDistributeInterruptReport(
                  (_QWORD *)a3,
                  HidclassCollection,
                  *(_QWORD *)(HidclassCollection + 272),
                  *(unsigned __int16 *)(v27 + 20),
                  v20[257]);
              }
              else
              {
                WPP_RECORDER_SF_qdqLc(
                  *(_QWORD *)(a3 + 616),
                  v22,
                  (_DWORD)MmBadPointer,
                  v18,
                  v25,
                  *(_QWORD *)(*((_QWORD *)v20 + 8) + 32LL),
                  *((_DWORD *)v20 + 2),
                  *((_QWORD *)v20 + 6),
                  v22,
                  v21);
              }
            }
          }
          v10 -= v15;
          v11 = &Src[v15];
        }
        while ( v10 > 0 );
        v9 = v28;
      }
      *(_DWORD *)(v7 + 220) = -1;
      *(_DWORD *)(v7 + 216) = -10000000;
    }
    if ( v9 )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v6) = 5;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a3 + 616),
            (_DWORD)v6,
            5,
            27,
            (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
            *(_QWORD *)a3,
            v4);
        }
        KeSetEvent((PRKEVENT)(v7 + 56), 0, 0);
      }
      else
      {
        v24 = *(_DWORD *)(v4 + 48);
        if ( v24 < 0 )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a3 + 616),
            (_DWORD)v6,
            5,
            29,
            (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
            *(_QWORD *)a3,
            v4,
            v24);
          KeSetTimer((PKTIMER)(v7 + 88), *(LARGE_INTEGER *)(v7 + 216), (PKDPC)(v7 + 152));
        }
        else
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v6) = 5;
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a3 + 616),
              (_DWORD)v6,
              5,
              28,
              (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
              *(_QWORD *)a3,
              v4);
          }
          HidpSubmitInterruptRead(a3, v7, &v29);
        }
      }
    }
  }
  else
  {
LABEL_8:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a3 + 616),
      (_DWORD)v6,
      5,
      22,
      (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
      *(_QWORD *)a3);
    TraceLoggingInterruptReadCompleteFailed(a3);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v6,
      5,
      30,
      (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids);
  }
  return 3221225494LL;
}
