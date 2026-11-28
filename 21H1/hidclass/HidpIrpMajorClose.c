/*
 * XREFs of HidpIrpMajorClose @ 0x1C0001BD0
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLlll @ 0x1C0002380 (WPP_RECORDER_SF_qdqqLLlll.c)
 *     DequeueInterruptReadIrp @ 0x1C0005850 (DequeueInterruptReadIrp.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005F50 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E4F0 (WPP_RECORDER_SF_qdqd.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C00116F0 (HidpFdoUpdateOpenCounts.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     TraceLoggingCollectionFileClose @ 0x1C001575C (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C0015940 (TraceLoggingIrpCloseFailed.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0015DF8 (WPP_RECORDER_SF_qdqLd.c)
 *     DequeueInterruptReport @ 0x1C0017840 (DequeueInterruptReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0018D90 (TraceLoggingGetClassCollectionFailed.c)
 *     HidpCleanUpFdo @ 0x1C0035D70 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  unsigned int v4; // r14d
  char v5; // cl
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int8 *FsContext; // rbx
  char *v11; // r8
  char *v12; // rsi
  unsigned int v13; // r10d
  unsigned int v14; // r9d
  int v15; // edx
  char *v16; // rax
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  KIRQL v22; // cl
  int v23; // eax
  __int16 v24; // ax
  unsigned __int8 **v25; // r8
  void **v26; // rdx
  KIRQL i; // al
  KIRQL v28; // al
  _QWORD *v29; // rcx
  KIRQL v30; // di
  unsigned __int8 *v31; // rax
  __int64 v32; // rdx
  KIRQL v33; // r13
  __int64 Irp; // rdi
  void *v35; // r8
  _QWORD **v36; // rdx
  _QWORD *v37; // rcx
  _QWORD *v38; // rax
  _QWORD *v39; // rax
  __int64 ***v40; // rdi
  __int64 *v41; // rax
  __int64 *v42; // rcx
  _IRP *v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  void *v47; // rcx
  int v48; // edx
  int v49; // r8d
  int v50; // r9d
  int v51; // edx
  __int64 v53; // [rsp+20h] [rbp-A8h]
  int v54; // [rsp+30h] [rbp-98h]
  __int64 v55; // [rsp+38h] [rbp-90h]
  __int64 *v56; // [rsp+40h] [rbp-88h]
  int v57; // [rsp+48h] [rbp-80h]
  __int64 *v58; // [rsp+70h] [rbp-58h] BYREF
  __int64 **v59; // [rsp+78h] [rbp-50h]
  int updated; // [rsp+D0h] [rbp+8h]
  _IRP *v61; // [rsp+D8h] [rbp+10h]
  __int64 v62; // [rsp+E0h] [rbp+18h]
  __int64 v63; // [rsp+E8h] [rbp+20h]

  v61 = a2;
  v2 = a2;
  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      24,
      (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
  }
  v5 = *(_BYTE *)(a1 + 24);
  if ( v5 )
    v6 = *(_QWORD *)(a1 + 96);
  else
    v6 = a1;
  v7 = a1 + 32;
  v8 = v6 + 32;
  if ( !v5 )
  {
    v4 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v6 + 704),
        (_DWORD)a2,
        4,
        25,
        (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
        *(_QWORD *)(v6 + 32),
        1);
    }
    TraceLoggingIrpCloseFailed(v8);
    goto LABEL_82;
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v2->IoStatus.Information = 0LL;
  FsContext = (unsigned __int8 *)CurrentStackLocation->FileObject->FsContext;
  if ( !FsContext )
  {
    v4 = -1073741667;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v8 + 672),
        (_DWORD)a2,
        4,
        26,
        (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        157);
    }
    goto LABEL_82;
  }
  v11 = *(char **)(v8 + 152);
  v12 = 0LL;
  v13 = *(_DWORD *)(v7 + 8);
  if ( !v11 )
    goto LABEL_21;
  if ( v11 == MmBadPointer )
    goto LABEL_21;
  v14 = *(_DWORD *)(v8 + 168);
  v15 = 0;
  if ( !v14 )
    goto LABEL_21;
  while ( 1 )
  {
    v16 = &v11[400 * v15];
    if ( *(_DWORD *)v16 == v13 )
      break;
    if ( ++v15 >= v14 )
      goto LABEL_21;
  }
  v12 = &v11[400 * v15];
  if ( !v16 )
LABEL_21:
    TraceLoggingGetClassCollectionFailed(v8, v13);
  updated = HidpFdoUpdateOpenCounts(v8, (_DWORD)v12, v7, (_DWORD)FsContext, 0);
  if ( !v12 )
  {
    v4 = -1073741667;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = *(_DWORD *)(v7 + 8);
      v18 = *(_QWORD *)(v7 + 64);
      v19 = *(_QWORD *)(v7 + 48);
      v57 = -1073741667;
      LODWORD(v56) = v17;
      v55 = v19;
      v20 = *(_QWORD *)(v18 + 32);
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_qdqLd(
        *(_QWORD *)(v8 + 672),
        v18,
        4,
        27,
        (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
        v20,
        v17,
        v55,
        v17,
        157);
    }
    goto LABEL_82;
  }
  v21 = *((_QWORD *)FsContext + 19);
  if ( v21
    && (FsContext[184]
     || *((_DWORD *)FsContext + 41)
     || *((_DWORD *)FsContext + 42)
     || *((_DWORD *)FsContext + 45)
     || *((_DWORD *)FsContext + 44)) )
  {
    TraceLoggingCollectionFileClose(
      v8,
      FsContext[160],
      v21,
      *((unsigned __int16 *)v12 + 4),
      *((_WORD *)v12 + 5),
      *((_WORD *)FsContext + 56),
      *((_DWORD *)FsContext + 27),
      *((_DWORD *)FsContext + 41),
      *((_DWORD *)FsContext + 42),
      *((_DWORD *)FsContext + 43),
      *((_DWORD *)FsContext + 45),
      *((_DWORD *)FsContext + 44));
  }
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 4);
  *((_QWORD *)FsContext + 17) = 0LL;
  v23 = *((_DWORD *)FsContext + 27);
  if ( (v23 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 140));
    _InterlockedDecrement((volatile signed __int32 *)v12 + 83);
    v23 = *((_DWORD *)FsContext + 27);
  }
  if ( (v23 & 2) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 144));
  v24 = *((_WORD *)FsContext + 56);
  if ( (v24 & 1) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 148));
    v24 = *((_WORD *)FsContext + 56);
  }
  if ( (v24 & 2) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 152));
    v24 = *((_WORD *)FsContext + 56);
  }
  if ( !v24 )
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 156));
  v25 = (unsigned __int8 **)*((_QWORD *)FsContext + 7);
  if ( v25[1] != FsContext + 56 || (v26 = (void **)*((_QWORD *)FsContext + 8), *v26 != FsContext + 56) )
LABEL_86:
    __fastfail(3u);
  *v26 = v25;
  v25[1] = (unsigned __int8 *)v26;
  KeReleaseSpinLock((PKSPIN_LOCK)v12 + 4, v22);
  if ( FsContext[118] )
  {
    for ( i = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 40); *((_DWORD *)FsContext + 30); --*((_DWORD *)v12 + 78) )
      --*((_DWORD *)FsContext + 30);
    KeReleaseSpinLock((PKSPIN_LOCK)v12 + 40, i);
  }
  v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
  v29 = FsContext + 40;
  v30 = v28;
  v31 = (unsigned __int8 *)*((_QWORD *)FsContext + 5);
  if ( v31 != FsContext + 40 )
  {
    if ( *((_QWORD **)v31 + 1) != v29 )
      goto LABEL_86;
    v32 = *(_QWORD *)v31;
    if ( *(unsigned __int8 **)(*(_QWORD *)v31 + 8LL) != v31 )
      goto LABEL_86;
    *v29 = v32;
    *(_QWORD *)(v32 + 8) = v29;
    *((_QWORD *)v31 + 1) = v31;
    *(_QWORD *)v31 = v31;
    --*((_DWORD *)FsContext + 22);
    do
    {
      ExFreePoolWithTag(v31, 0);
      v31 = (unsigned __int8 *)DequeueInterruptReport(FsContext, 0xFFFFFFFFLL);
    }
    while ( v31 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v30);
  v62 = *((_QWORD *)FsContext + 1);
  v63 = *((_QWORD *)FsContext + 2);
  v59 = &v58;
  v58 = (__int64 *)&v58;
  v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
  Irp = 0LL;
  v35 = &WPP_01a0356122913c168524eb83c8103556_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      15,
      (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
    v35 = &WPP_01a0356122913c168524eb83c8103556_Traceguids;
  }
  v36 = (_QWORD **)(FsContext + 24);
  while ( 1 )
  {
    v37 = *v36;
    if ( *v36 == v36 )
      break;
    if ( (_QWORD **)v37[1] != v36 )
      goto LABEL_86;
    v38 = (_QWORD *)*v37;
    if ( *(_QWORD **)(*v37 + 8LL) != v37 )
      goto LABEL_86;
    *v36 = v38;
    Irp = (__int64)(v37 - 21);
    v38[1] = v36;
    if ( _InterlockedExchange64(v37 - 8, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v12 + 3);
      if ( v37 != (_QWORD *)168 )
        break;
    }
    else
    {
      v37[1] = v37;
      Irp = 0LL;
      *v37 = v37;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      16,
      (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
  for ( ; Irp; Irp = DequeueInterruptReadIrp(v12, FsContext, v35) )
  {
    v39 = v59;
    v40 = (__int64 ***)(Irp + 168);
    if ( *v59 != (__int64 *)&v58 )
      goto LABEL_86;
    v40[1] = v59;
    *v40 = &v58;
    *v39 = v40;
    v59 = (__int64 **)v40;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v33);
  while ( 1 )
  {
    v41 = v58;
    if ( v58 == (__int64 *)&v58 )
      break;
    if ( (__int64 **)v58[1] != &v58 )
      goto LABEL_86;
    v42 = (__int64 *)*v58;
    if ( *(__int64 **)(*v58 + 8) != v58 )
      goto LABEL_86;
    v58 = (__int64 *)*v58;
    v43 = (_IRP *)(v41 - 21);
    v42[1] = (__int64)&v58;
    *((_DWORD *)v41 - 30) = -1073741667;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v57 = -1073741667;
      v56 = v41 - 21;
      v44 = *(_QWORD *)(v63 + 64);
      v55 = *(_QWORD *)(v63 + 48);
      v45 = *(_QWORD *)(v62 + 672);
      v54 = *(_DWORD *)(v63 + 8);
      v46 = *(_QWORD *)(v44 + 32);
      LOBYTE(v44) = 4;
      WPP_RECORDER_SF_qdqqd(
        v45,
        v44,
        5,
        11,
        (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
        v46,
        v54,
        v55,
        (char)v56,
        157);
    }
    IofCompleteRequest(v43, 0);
  }
  v47 = (void *)*((_QWORD *)FsContext + 19);
  if ( v47 )
  {
    ExFreePoolWithTag(v47, 0);
    *((_QWORD *)FsContext + 19) = 0LL;
  }
  ExFreePoolWithTag(FsContext, 0);
  if ( !updated )
    HidpCleanUpFdo(v8);
  v2 = v61;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qdqqLLlll(
      *(_QWORD *)(v8 + 672),
      v48,
      v49,
      v50,
      v53,
      *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
      *(_DWORD *)(v7 + 8),
      *(_QWORD *)(v7 + 48),
      (char)v61,
      *(_DWORD *)(v7 + 136),
      *(_DWORD *)(v8 + 248),
      *(_DWORD *)(v7 + 148),
      *(_DWORD *)(v7 + 152),
      *(_DWORD *)(v7 + 156));
LABEL_82:
  v2->IoStatus.Status = v4;
  IofCompleteRequest(v2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v51) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v51,
      4,
      29,
      (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
  }
  return v4;
}
