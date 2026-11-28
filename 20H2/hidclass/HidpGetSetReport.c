/*
 * XREFs of HidpGetSetReport @ 0x1C001A868
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000B3D0 (GetCollectionDesc.c)
 *     GetReportIdentifier @ 0x1C000B4BC (GetReportIdentifier.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E940 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0018050 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C00181CC (WPP_RECORDER_SF_qdqLd.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C001B520 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C001B63C (TraceLoggingIrqlTooHigh.c)
 *     WPP_RECORDER_SF_qdqdLd @ 0x1C001C108 (WPP_RECORDER_SF_qdqdLd.c)
 *     WPP_RECORDER_SF_qdqdLq @ 0x1C001C268 (WPP_RECORDER_SF_qdqdLq.c)
 *     HidpCallDriverSynchronous @ 0x1C00376F0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetSetReport(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  _QWORD *v6; // r13
  __int64 v8; // r14
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rbx
  __int64 v14; // rdi
  unsigned int *v15; // rdi
  _WORD *CollectionDesc; // rcx
  __int16 v17; // bp
  _BYTE *v18; // r8
  unsigned int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  unsigned int v25; // ebp
  _BYTE *v26; // rax
  unsigned __int8 v27; // bl
  __int64 ReportIdentifier; // rax
  int v29; // r8d
  int v30; // r9d
  __int64 v31; // rcx
  unsigned int v32; // r10d
  unsigned int v33; // eax
  unsigned int v34; // eax
  _OWORD *PoolWithTag; // rax
  int v36; // r8d
  int v37; // r9d
  void *v38; // r12
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // edx
  int BugCheckOnFailure; // [rsp+20h] [rbp-88h]
  _BYTE *v44; // [rsp+60h] [rbp-48h]
  char v45; // [rsp+B0h] [rbp+8h]

  v6 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      8,
      21,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids);
  }
  v8 = *(_QWORD *)(a1 + 96) + 32LL;
  *a4 = 0;
  if ( KeGetCurrentIrql() )
  {
    v9 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = *(_QWORD *)(a1 + 96);
      v11 = *(_QWORD *)(v10 + 32);
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v8 + 672),
        v10,
        8,
        22,
        (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
        v11,
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        16);
    }
    TraceLoggingIrqlTooHigh(v8);
    goto LABEL_97;
  }
  v13 = v6[23];
  v14 = *(_QWORD *)(v13 + 48);
  if ( !v14 || (v15 = *(unsigned int **)(v14 + 24)) == 0LL )
  {
    v9 = -1073741727;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v8 + 672),
        (_DWORD)a2,
        8,
        23,
        (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        97);
    }
    v24 = "FsContext NULL";
    v23 = 0LL;
    goto LABEL_96;
  }
  CollectionDesc = (_WORD *)GetCollectionDesc(v8, *v15);
  if ( !CollectionDesc )
  {
    v9 = -1073741667;
    goto LABEL_97;
  }
  v17 = 0;
  switch ( a3 )
  {
    case 0xB0191u:
      v17 = CollectionDesc[12];
      v18 = (_BYTE *)v6[3];
      v19 = *(_DWORD *)(v13 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v15 + 45);
      break;
    case 0xB0192u:
      v17 = CollectionDesc[12];
      v18 = 0LL;
      v22 = v6[1];
      if ( v22 )
      {
        if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
          v18 = *(_BYTE **)(v22 + 24);
        else
          v18 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      v19 = *(_DWORD *)(v13 + 8);
      _InterlockedIncrement((volatile signed __int32 *)v15 + 44);
      break;
    case 0xB0195u:
      v17 = CollectionDesc[11];
      v18 = (_BYTE *)v6[3];
      v19 = *(_DWORD *)(v13 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v15 + 42);
      break;
    default:
      v18 = 0LL;
      if ( a3 == 721314 )
      {
        v17 = CollectionDesc[10];
        v21 = v6[1];
        if ( v21 )
        {
          if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
            v18 = *(_BYTE **)(v21 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v19 = *(_DWORD *)(v13 + 8);
        _InterlockedIncrement((volatile signed __int32 *)v15 + 41);
      }
      else if ( a3 == 721318 )
      {
        v17 = CollectionDesc[11];
        v20 = v6[1];
        if ( v20 )
        {
          if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
            v18 = *(_BYTE **)(v20 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v19 = *(_DWORD *)(v13 + 8);
        _InterlockedIncrement((volatile signed __int32 *)v15 + 43);
      }
      else
      {
        v19 = 0;
      }
      break;
  }
  if ( !v17 )
  {
    v9 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 3;
      WPP_RECORDER_SF_qdqLd(
        *(_QWORD *)(v8 + 672),
        v12,
        8,
        24,
        (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        a3,
        16);
    }
    v23 = *v15;
    v24 = "Report length zero";
LABEL_96:
    TraceLoggingGetSetReportFailed(v8, a3, v23, v24);
    goto LABEL_97;
  }
  if ( !v18 || !v19 )
  {
    TraceLoggingGetSetReportFailed(v8, a3, *v15, "Report length zero");
    v9 = -1073741592;
    goto LABEL_97;
  }
  v25 = v19 - 1;
  v26 = v18 + 1;
  v27 = **(_BYTE **)(v8 + 176) != 0 ? *v18 : 0;
  v45 = v27;
  if ( **(_BYTE **)(v8 + 176) )
    v26 = v18;
  v44 = v26;
  if ( **(_BYTE **)(v8 + 176) )
    v25 = v19;
  ReportIdentifier = GetReportIdentifier(v8, v27);
  v31 = ReportIdentifier;
  if ( !ReportIdentifier )
  {
    v9 = -1073741811;
    goto LABEL_97;
  }
  v32 = *v15;
  if ( *(unsigned __int8 *)(ReportIdentifier + 1) != *v15 )
  {
    v9 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 3;
      WPP_RECORDER_SF_qdqLd(
        *(_QWORD *)(v8 + 672),
        v12,
        8,
        25,
        (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v45,
        16);
      v32 = *v15;
    }
    v24 = "Mismatch collection number";
    v23 = v32;
    goto LABEL_96;
  }
  switch ( a3 )
  {
    case 0xB0191u:
      v34 = *(unsigned __int16 *)(ReportIdentifier + 6);
LABEL_68:
      if ( !(_WORD)v34 || v25 < v34 )
        goto LABEL_59;
      v25 = v34;
      goto LABEL_60;
    case 0xB0192u:
      v33 = *(unsigned __int16 *)(ReportIdentifier + 6);
      break;
    case 0xB0195u:
      v34 = *(unsigned __int16 *)(ReportIdentifier + 4);
      goto LABEL_68;
    case 0xB01A2u:
      v33 = *(unsigned __int16 *)(ReportIdentifier + 2);
      break;
    case 0xB01A6u:
      v33 = *(unsigned __int16 *)(ReportIdentifier + 4);
      break;
    default:
      goto LABEL_60;
  }
  if ( !(_WORD)v33 || v25 < v33 )
LABEL_59:
    v31 = 0LL;
LABEL_60:
  if ( !v31 )
  {
    v9 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdqdLd(
        *(_QWORD *)(v8 + 672),
        v12,
        v29,
        v30,
        BugCheckOnFailure,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v25,
        a3);
      v32 = *v15;
    }
    TraceLoggingGetSetReportFailed(v8, a3, v32, "Buffer size invalid");
    goto LABEL_97;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
  v38 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = -1073741670;
    goto LABEL_97;
  }
  *PoolWithTag = 0LL;
  *(_QWORD *)PoolWithTag = v44;
  *((_DWORD *)PoolWithTag + 2) = v25;
  *((_BYTE *)PoolWithTag + 12) = v27;
  v39 = v6[23];
  v6[14] = PoolWithTag;
  *(_BYTE *)(v39 - 72) = 15;
  *(_DWORD *)(v39 - 48) = a3;
  if ( a3 == 721297 )
    goto LABEL_80;
  if ( a3 != 721298 )
  {
    if ( a3 != 721301 )
    {
      if ( a3 != 721314 && a3 != 721318 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_qdqL(
            *(_QWORD *)(v8 + 672),
            v12,
            8,
            27,
            (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            a3);
        }
        goto LABEL_81;
      }
      goto LABEL_79;
    }
LABEL_80:
    *(_DWORD *)(v39 - 56) = 16;
    goto LABEL_81;
  }
LABEL_79:
  *(_DWORD *)(v39 - 64) = 16;
LABEL_81:
  v40 = *((_QWORD *)v15 + 17);
  if ( v40 )
  {
    IoIncrementKeepAliveCount(*((_QWORD *)v15 + 12));
    _InterlockedIncrement((volatile signed __int32 *)v15 + 36);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qdqdLq(
      *(_QWORD *)(v8 + 672),
      v40,
      v36,
      v37,
      BugCheckOnFailure,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v27,
      a3,
      (char)v6);
  v9 = HidpCallDriverSynchronous(*(_QWORD *)v8, v6);
  if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v41) = 3;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v8 + 672),
      v41,
      8,
      29,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v9);
  }
  if ( *((_QWORD *)v15 + 17) )
  {
    IoDecrementKeepAliveCount(*((_QWORD *)v15 + 12));
    _InterlockedDecrement((volatile signed __int32 *)v15 + 36);
  }
  ExFreePoolWithTag(v38, 0);
  *a4 = 0;
LABEL_97:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      8,
      30,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids);
  }
  return (unsigned int)v9;
}
