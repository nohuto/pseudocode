/*
 * XREFs of HidpInterruptReadComplete @ 0x1C000A470
 * Callers:
 *     <none>
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C0008D60 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     HidpDistributeInterruptReport @ 0x1C000AB00 (HidpDistributeInterruptReport.c)
 *     CheckReportPowerEvent @ 0x1C000AF20 (CheckReportPowerEvent.c)
 *     GetCollectionDesc @ 0x1C000AF80 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B000 (GetHidclassCollection.c)
 *     GetReportIdentifier @ 0x1C000B06C (GetReportIdentifier.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C320 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000C530 (WPP_RECORDER_SF_qqd.c)
 *     memmove @ 0x1C0012080 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0017084 (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_qdqLc @ 0x1C00172B8 (WPP_RECORDER_SF_qdqLc.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0017404 (WPP_RECORDER_SF_qq.c)
 *     HidpDbgBreak @ 0x1C0017B2C (HidpDbgBreak.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // r8d
  unsigned __int64 v6; // rdx
  __int64 v7; // r14
  int v9; // eax
  bool v10; // al
  int v11; // ebp
  unsigned __int8 *v12; // r15
  unsigned __int8 v13; // r12
  __int64 ReportIdentifier; // rax
  __int64 v15; // rdi
  int v16; // esi
  __int64 HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  int v19; // r9d
  char *v20; // rdi
  char *v21; // rdi
  signed __int32 v22; // eax
  __int64 v23; // rcx
  int v24; // ecx
  int v25; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+50h] [rbp-48h]
  bool v28; // [rsp+B0h] [rbp+18h]
  char v29; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      22,
      (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids);
  if ( *(_BYTE *)(a3 + 2040) )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  v5 = *(_DWORD *)(a3 + 232);
  v6 = 0LL;
  if ( !v5 )
    goto LABEL_9;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a3 + 240) + 224LL * (unsigned int)v6;
    if ( *(_QWORD *)(v7 + 8) == v4 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_9;
  }
  if ( v7 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 1976));
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 1984));
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2000));
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 1992));
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2008));
    v9 = *(_DWORD *)(v4 + 48);
    if ( v9 >= 0 )
    {
      *(_QWORD *)(a3 + 2016) = MEMORY[0xFFFFF78000000014];
      v9 = *(_DWORD *)(v4 + 48);
    }
    *(_DWORD *)(a3 + 2024) = v9;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), 3, 1) != 1;
    v28 = v10;
    if ( *(int *)(v4 + 48) >= 0 )
    {
      v11 = *(_DWORD *)(v4 + 56);
      v12 = *(unsigned __int8 **)(v4 + 112);
      if ( v11 > 0 )
      {
        do
        {
          if ( **(_BYTE **)(a3 + 176) )
          {
            v13 = *v12++;
            --v11;
          }
          else
          {
            v13 = 0;
          }
          ReportIdentifier = GetReportIdentifier(a3, v13);
          v15 = ReportIdentifier;
          if ( !ReportIdentifier )
            break;
          v16 = *(unsigned __int16 *)(ReportIdentifier + 2) - 1;
          if ( !v13 )
            v16 = *(unsigned __int16 *)(ReportIdentifier + 2);
          if ( v16 <= 0 )
          {
            if ( v16 <= v11 )
              break;
LABEL_57:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              WPP_RECORDER_SF_qd(
                *(_QWORD *)(a3 + 688),
                5,
                5,
                27,
                (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
                *(_QWORD *)a3,
                v16);
            }
            break;
          }
          if ( v16 > v11 )
            goto LABEL_57;
          HidclassCollection = GetHidclassCollection(a3, *(unsigned __int8 *)(ReportIdentifier + 1));
          CollectionDesc = GetCollectionDesc(a3, *(unsigned __int8 *)(v15 + 1));
          v26 = CollectionDesc;
          if ( !HidclassCollection || !CollectionDesc )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 688),
                5,
                5,
                26,
                (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
                *(_QWORD *)a3);
            }
            break;
          }
          v6 = *(_QWORD *)(a3 + 288);
          if ( !v6
            || (PVOID)v6 == MmBadPointer
            || (v20 = *(char **)(v6 + 8LL * *(unsigned int *)(HidclassCollection + 4))) == 0LL
            || v20 == MmBadPointer )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 688),
                5,
                5,
                25,
                (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
                *(_QWORD *)a3);
            }
          }
          else
          {
            v21 = v20 + 32;
            if ( v21 && v21 != MmBadPointer )
            {
              v22 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 584), 0, 0);
              LODWORD(v6) = *((_DWORD *)v21 + 1);
              if ( (_DWORD)v6 == 3 || v22 == 1 )
              {
                **(_BYTE **)(HidclassCollection + 288) = v13;
                memmove((void *)(*(_QWORD *)(HidclassCollection + 288) + 1LL), v12, v16);
                CheckReportPowerEvent(
                  v23,
                  HidclassCollection,
                  *(_QWORD *)(HidclassCollection + 288),
                  *(unsigned __int16 *)(v26 + 20));
                HidpDistributeInterruptReport(
                  a3,
                  HidclassCollection,
                  *(_QWORD *)(HidclassCollection + 288),
                  *(unsigned __int16 *)(v26 + 20),
                  v21[257]);
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qdqLc(
                  *(_QWORD *)(a3 + 688),
                  v6,
                  (_DWORD)MmBadPointer,
                  v19,
                  v25,
                  *(_QWORD *)(*((_QWORD *)v21 + 8) + 32LL),
                  *((_DWORD *)v21 + 2),
                  *((_QWORD *)v21 + 6),
                  v6,
                  v22);
              }
            }
          }
          v11 -= v16;
          v12 += v16;
        }
        while ( v11 > 0 );
        v4 = a2;
        v10 = v28;
      }
      *(_QWORD *)(v7 + 216) = -10000000LL;
    }
    if ( v10 )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a3 + 688),
            5,
            5,
            28,
            (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
            *(_QWORD *)a3,
            v4);
LABEL_70:
        KeSetEvent((PRKEVENT)(v7 + 56), 0, 0);
        goto LABEL_12;
      }
      v24 = *(_DWORD *)(v4 + 48);
      if ( v24 < 0 )
      {
        if ( v24 == -1073741438 && (*(_DWORD *)(a3 + 1752) & 0x2000) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v6) = 3;
            WPP_RECORDER_SF_qqd(
              *(_QWORD *)(a3 + 688),
              v6,
              5,
              30,
              (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
              *(_QWORD *)a3,
              v4,
              130);
          }
          KeSetEvent((PRKEVENT)(v7 + 32), 0, 0);
          goto LABEL_70;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a3 + 688),
            v6,
            5,
            31,
            (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
            *(_QWORD *)a3,
            v4,
            v24);
        }
        KeSetTimer((PKTIMER)(v7 + 88), *(LARGE_INTEGER *)(v7 + 216), (PKDPC)(v7 + 152));
      }
      else
      {
        v29 = 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a3 + 688),
            5,
            5,
            29,
            (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
            *(_QWORD *)a3,
            v4);
        HidpSubmitInterruptRead(a3, v7, &v29);
      }
    }
  }
  else
  {
LABEL_9:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a3 + 688),
        v6,
        5,
        23,
        (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
        *(_QWORD *)a3);
    }
    TraceLoggingInterruptReadCompleteFailed(a3, v6);
  }
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      32,
      (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids);
  return 3221225494LL;
}
