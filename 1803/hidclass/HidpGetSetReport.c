/*
 * XREFs of HidpGetSetReport @ 0x1C000C660
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0007F20 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     GetReportIdentifier @ 0x1C000BBEC (GetReportIdentifier.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C000E2CC (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C000E3B8 (TraceLoggingIrqlTooHigh.c)
 *     WPP_RECORDER_SF_qdqdLd @ 0x1C000F4C4 (WPP_RECORDER_SF_qdqdLd.c)
 *     WPP_RECORDER_SF_qdqdLq @ 0x1C000F61C (WPP_RECORDER_SF_qdqdLq.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C000F768 (WPP_RECORDER_SF_qdqLd.c)
 *     HidpCallDriverSynchronous @ 0x1C0026BB8 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetSetReport(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  _QWORD *v6; // r13
  __int16 v8; // si
  const struct _TlgProvider_t *v9; // r14
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // rdi
  __int64 v15; // rbx
  unsigned int *v16; // rbx
  _WORD *CollectionDesc; // rcx
  _BYTE *v18; // r8
  unsigned int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  const char *v23; // r9
  __int64 v24; // r8
  unsigned int v25; // esi
  _BYTE *v26; // rdi
  char v27; // dl
  unsigned __int8 v28; // r15
  __int64 ReportIdentifier; // rax
  int v30; // r8d
  int v31; // r9d
  __int64 v32; // rcx
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // ax
  _QWORD *PoolWithTag; // rax
  int v36; // r8d
  int v37; // r9d
  void *v38; // r15
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  int BugCheckOnFailure; // [rsp+20h] [rbp-78h]
  char v46; // [rsp+A0h] [rbp+8h]

  v6 = a2;
  v8 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      8,
      21,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids);
  }
  v9 = (const struct _TlgProvider_t *)(*(_QWORD *)(a1 + 96) + 32LL);
  *a4 = 0;
  if ( KeGetCurrentIrql() )
  {
    v10 = -1073741808;
    v11 = *(_QWORD *)(a1 + 96);
    v12 = *(_QWORD *)(v11 + 32);
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qdqL(
      v9[9].KeywordAll,
      v11,
      8,
      22,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      v12,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      16);
    TraceLoggingIrqlTooHigh(v9);
    goto LABEL_83;
  }
  v14 = v6[23];
  v15 = *(_QWORD *)(v14 + 48);
  if ( !v15 || (v16 = *(unsigned int **)(v15 + 24)) == 0LL )
  {
    v10 = -1073741727;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdqL(
      v9[9].KeywordAll,
      (_DWORD)a2,
      8,
      23,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      97);
    v23 = "FsContext NULL";
    v24 = 0LL;
    goto LABEL_82;
  }
  CollectionDesc = (_WORD *)GetCollectionDesc((__int64)v9, *v16);
  if ( !CollectionDesc )
  {
    v10 = -1073741667;
    goto LABEL_83;
  }
  switch ( a3 )
  {
    case 0xB0191u:
      v8 = CollectionDesc[12];
      v18 = (_BYTE *)v6[3];
      v19 = *(_DWORD *)(v14 + 16);
      _InterlockedAdd((volatile signed __int32 *)v16 + 42, 1u);
      break;
    case 0xB0192u:
      v8 = CollectionDesc[12];
      v18 = 0LL;
      v22 = v6[1];
      if ( v22 )
      {
        if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
          v18 = *(_BYTE **)(v22 + 24);
        else
          v18 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      v19 = *(_DWORD *)(v14 + 8);
      _InterlockedAdd((volatile signed __int32 *)v16 + 41, 1u);
      break;
    case 0xB0195u:
      v8 = CollectionDesc[11];
      v18 = (_BYTE *)v6[3];
      v19 = *(_DWORD *)(v14 + 16);
      _InterlockedAdd((volatile signed __int32 *)v16 + 39, 1u);
      break;
    default:
      v18 = 0LL;
      if ( a3 == 721314 )
      {
        v8 = CollectionDesc[10];
        v21 = v6[1];
        if ( v21 )
        {
          if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
            v18 = *(_BYTE **)(v21 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v19 = *(_DWORD *)(v14 + 8);
        _InterlockedAdd((volatile signed __int32 *)v16 + 38, 1u);
      }
      else if ( a3 == 721318 )
      {
        v8 = CollectionDesc[11];
        v20 = v6[1];
        if ( v20 )
        {
          if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
            v18 = *(_BYTE **)(v20 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v19 = *(_DWORD *)(v14 + 8);
        _InterlockedAdd((volatile signed __int32 *)v16 + 40, 1u);
      }
      else
      {
        v19 = 0;
      }
      break;
  }
  if ( !v8 )
  {
    v10 = -1073741808;
    LOBYTE(v13) = 3;
    WPP_RECORDER_SF_qdqLd(
      v9[9].KeywordAll,
      v13,
      8,
      24,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      a3,
      16);
    v23 = "Report length zero";
LABEL_34:
    v24 = *v16;
LABEL_82:
    TraceLoggingGetSetReportFailed(v9, a3, v24, v23);
    goto LABEL_83;
  }
  if ( !v18 || !v19 )
  {
    TraceLoggingGetSetReportFailed(v9, a3, *v16, "Report length zero");
    v10 = -1073741592;
    goto LABEL_83;
  }
  v25 = v19 - 1;
  v26 = v18 + 1;
  v27 = *(_BYTE *)v9[1].EnableCallback;
  v28 = v27 != 0 ? *v18 : 0;
  v46 = v28;
  if ( v27 )
  {
    v25 = v19;
    v26 = v18;
  }
  ReportIdentifier = GetReportIdentifier((__int64)v9, v28);
  v32 = ReportIdentifier;
  if ( !ReportIdentifier )
  {
    v10 = -1073741811;
    goto LABEL_83;
  }
  if ( *(unsigned __int8 *)(ReportIdentifier + 1) != *v16 )
  {
    v10 = -1073741808;
    LOBYTE(v13) = 3;
    WPP_RECORDER_SF_qdqLd(
      v9[9].KeywordAll,
      v13,
      8,
      25,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v28,
      16);
    v23 = "Mismatch collection number";
    goto LABEL_34;
  }
  switch ( a3 )
  {
    case 0xB0191u:
      v34 = *(_WORD *)(ReportIdentifier + 6);
      goto LABEL_60;
    case 0xB0192u:
      v33 = *(_WORD *)(ReportIdentifier + 6);
      goto LABEL_50;
    case 0xB0195u:
      v34 = *(_WORD *)(ReportIdentifier + 4);
LABEL_60:
      if ( v34 )
      {
        v13 = v34;
        if ( v25 >= v34 )
        {
          v25 = v34;
          break;
        }
      }
      goto LABEL_52;
    case 0xB01A2u:
      v33 = *(_WORD *)(ReportIdentifier + 2);
      goto LABEL_50;
    case 0xB01A6u:
      v33 = *(_WORD *)(ReportIdentifier + 4);
LABEL_50:
      if ( v33 && v25 >= v33 )
        break;
LABEL_52:
      v32 = 0LL;
      break;
  }
  if ( !v32 )
  {
    v10 = -1073741811;
    WPP_RECORDER_SF_qdqdLd(
      v9[9].KeywordAll,
      v13,
      v30,
      v31,
      BugCheckOnFailure,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v25,
      a3);
    TraceLoggingGetSetReportFailed(v9, a3, *v16, "Buffer size invalid");
    goto LABEL_83;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
  v38 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v10 = -1073741670;
    goto LABEL_83;
  }
  PoolWithTag[1] = 0LL;
  *PoolWithTag = v26;
  *((_BYTE *)PoolWithTag + 12) = v46;
  *((_DWORD *)PoolWithTag + 2) = v25;
  v39 = v6[23];
  v6[14] = PoolWithTag;
  *(_BYTE *)(v39 - 72) = 15;
  *(_DWORD *)(v39 - 48) = a3;
  switch ( a3 )
  {
    case 0xB0191u:
      goto LABEL_71;
    case 0xB0192u:
LABEL_70:
      *(_DWORD *)(v39 - 64) = 16;
      goto LABEL_72;
    case 0xB0195u:
LABEL_71:
      *(_DWORD *)(v39 - 56) = 16;
      goto LABEL_72;
    case 0xB01A2u:
    case 0xB01A6u:
      goto LABEL_70;
  }
  LOBYTE(v13) = 2;
  WPP_RECORDER_SF_qdqL(
    v9[9].KeywordAll,
    v13,
    8,
    27,
    (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    a3);
LABEL_72:
  v40 = *((_QWORD *)v16 + 17);
  if ( v40 )
  {
    IoIncrementKeepAliveCount(*((_QWORD *)v16 + 12));
    _InterlockedIncrement((volatile signed __int32 *)v16 + 36);
  }
  WPP_RECORDER_SF_qdqdLq(
    v9[9].KeywordAll,
    v40,
    v36,
    v37,
    BugCheckOnFailure,
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    v46,
    a3,
    (char)v6);
  v41 = HidpCallDriverSynchronous(*(_QWORD *)&v9->LevelPlus1, v6);
  v10 = v41;
  if ( v41 < 0 )
  {
    v42 = *(_QWORD *)(a1 + 96);
    v43 = *(_QWORD *)(v42 + 32);
    LOBYTE(v42) = 3;
    WPP_RECORDER_SF_qdqL(
      v9[9].KeywordAll,
      v42,
      8,
      29,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      v43,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v41);
    TraceLoggingIrpIoctlFailedWithStatus(v9, a3);
  }
  if ( *((_QWORD *)v16 + 17) )
  {
    IoDecrementKeepAliveCount(*((_QWORD *)v16 + 12));
    _InterlockedDecrement((volatile signed __int32 *)v16 + 36);
  }
  ExFreePoolWithTag(v38, 0);
  *a4 = 0;
LABEL_83:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      8,
      30,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids);
  }
  return v10;
}
