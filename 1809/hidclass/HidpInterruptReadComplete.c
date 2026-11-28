/*
 * XREFs of HidpInterruptReadComplete @ 0x1C0003050
 * Callers:
 *     <none>
 * Callees:
 *     HidpDistributeInterruptReport @ 0x1C00033B0 (HidpDistributeInterruptReport.c)
 *     CheckReportPowerEvent @ 0x1C00036E4 (CheckReportPowerEvent.c)
 *     GetCollectionDesc @ 0x1C0003820 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0003890 (GetHidclassCollection.c)
 *     GetReportIdentifier @ 0x1C00038F0 (GetReportIdentifier.c)
 *     HidpSubmitInterruptRead @ 0x1C0006860 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     memmove @ 0x1C000BD80 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0014F9C (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_qdqLc @ 0x1C00151CC (WPP_RECORDER_SF_qdqLc.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0015314 (WPP_RECORDER_SF_qq.c)
 *     HidpDbgBreak @ 0x1C0015BE0 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r9d
  _QWORD *v6; // rdx
  __int64 v7; // rbx
  bool v8; // bp
  char *v10; // rcx
  int v11; // r14d
  unsigned __int8 v12; // r13
  __int64 ReportIdentifier; // rax
  __int64 v14; // r12
  int v15; // r15d
  __int64 CollectionDesc; // rax
  int v17; // r9d
  __int64 v18; // rcx
  char *v19; // r13
  signed __int32 v20; // eax
  int v21; // edx
  __int64 v22; // rcx
  int v23; // eax
  int v24; // [rsp+20h] [rbp-88h]
  char *Src; // [rsp+50h] [rbp-58h]
  __int64 v26; // [rsp+58h] [rbp-50h]
  __int64 HidclassCollection; // [rsp+60h] [rbp-48h]
  unsigned __int8 v28; // [rsp+C0h] [rbp+18h]
  char v29; // [rsp+C8h] [rbp+20h] BYREF

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      21,
      (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids);
  if ( *(_BYTE *)(a3 + 1928) )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  v5 = *(_DWORD *)(a3 + 160);
  LODWORD(v6) = 0;
  if ( !v5 )
    goto LABEL_55;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a3 + 168) + 224LL * (unsigned int)v6;
    if ( *(_QWORD *)(v7 + 8) == a2 )
      break;
    LODWORD(v6) = (_DWORD)v6 + 1;
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_55;
  }
  if ( v7 )
  {
    *(_QWORD *)(a3 + 1904) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(a3 + 1912) = *(_DWORD *)(a2 + 48);
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), 3, 1) != 1;
    if ( *(int *)(a2 + 48) >= 0 )
    {
      v10 = *(char **)(a2 + 112);
      v11 = *(_DWORD *)(a2 + 56);
      Src = v10;
      while ( v11 > 0 )
      {
        if ( **(_BYTE **)(a3 + 104) )
        {
          v12 = *v10;
          Src = v10 + 1;
          --v11;
        }
        else
        {
          v12 = 0;
        }
        v28 = v12;
        ReportIdentifier = GetReportIdentifier(a3, v12);
        v14 = ReportIdentifier;
        if ( !ReportIdentifier )
          break;
        v15 = *(unsigned __int16 *)(ReportIdentifier + 2);
        if ( v12 )
          --v15;
        if ( v15 <= 0 )
        {
          if ( v15 <= v11 )
            break;
LABEL_51:
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qd(
              *(_QWORD *)(a3 + 616),
              5,
              5,
              26,
              (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
              *(_QWORD *)a3,
              v15);
          break;
        }
        if ( v15 > v11 )
          goto LABEL_51;
        HidclassCollection = GetHidclassCollection(a3, *(unsigned __int8 *)(ReportIdentifier + 1));
        CollectionDesc = GetCollectionDesc(a3, *(unsigned __int8 *)(v14 + 1));
        v26 = CollectionDesc;
        if ( !HidclassCollection || !CollectionDesc )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_q(
              *(_QWORD *)(a3 + 616),
              5,
              5,
              25,
              (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
              *(_QWORD *)a3);
          break;
        }
        v6 = *(_QWORD **)(a3 + 216);
        if ( !v6
          || v6 == MmBadPointer
          || (v18 = v6[*(unsigned int *)(HidclassCollection + 4)]) == 0
          || (PVOID)v18 == MmBadPointer )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_q(
              *(_QWORD *)(a3 + 616),
              5,
              5,
              24,
              (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
              *(_QWORD *)a3);
        }
        else
        {
          v19 = (char *)(v18 + 32);
          if ( v18 != -32 && v19 != MmBadPointer )
          {
            v20 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 512), 0, 0);
            v21 = *(_DWORD *)(v18 + 36);
            if ( v21 == 3 || v20 == 1 )
            {
              **(_BYTE **)(HidclassCollection + 288) = v28;
              memmove((void *)(*(_QWORD *)(HidclassCollection + 288) + 1LL), Src, v15);
              CheckReportPowerEvent(
                v22,
                HidclassCollection,
                *(_QWORD *)(HidclassCollection + 288),
                *(unsigned __int16 *)(v26 + 20));
              HidpDistributeInterruptReport(
                a3,
                HidclassCollection,
                *(_QWORD *)(HidclassCollection + 288),
                *(unsigned __int16 *)(v26 + 20),
                v19[257]);
            }
            else
            {
              WPP_RECORDER_SF_qdqLc(
                *(_QWORD *)(a3 + 616),
                v21,
                (_DWORD)MmBadPointer,
                v17,
                v24,
                *(_QWORD *)(*(_QWORD *)(v18 + 96) + 32LL),
                *(_DWORD *)(v18 + 40),
                *(_QWORD *)(v18 + 80),
                v21,
                v20);
            }
          }
        }
        v11 -= v15;
        v10 = &Src[v15];
        Src = v10;
      }
      *(_QWORD *)(v7 + 216) = -10000000LL;
    }
    if ( v8 )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a3 + 616),
            5,
            5,
            27,
            (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
            *(_QWORD *)a3,
            a2);
        KeSetEvent((PRKEVENT)(v7 + 56), 0, 0);
      }
      else
      {
        v23 = *(_DWORD *)(a2 + 48);
        if ( v23 < 0 )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a3 + 616),
            (_DWORD)v6,
            5,
            29,
            (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
            *(_QWORD *)a3,
            a2,
            v23);
          KeSetTimer((PKTIMER)(v7 + 88), *(LARGE_INTEGER *)(v7 + 216), (PKDPC)(v7 + 152));
        }
        else
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a3 + 616),
              5,
              5,
              28,
              (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
              *(_QWORD *)a3,
              a2);
          HidpSubmitInterruptRead(a3, v7, &v29);
        }
      }
    }
  }
  else
  {
LABEL_55:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a3 + 616),
      (_DWORD)v6,
      5,
      22,
      (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
      *(_QWORD *)a3);
    TraceLoggingInterruptReadCompleteFailed(a3);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      30,
      (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids);
  return 3221225494LL;
}
