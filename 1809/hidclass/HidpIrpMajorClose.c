/*
 * XREFs of HidpIrpMajorClose @ 0x1C0001040
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLlll @ 0x1C00014A0 (WPP_RECORDER_SF_qdqqLLlll.c)
 *     DequeueInterruptReadIrp @ 0x1C00027BC (DequeueInterruptReadIrp.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0004330 (WPP_RECORDER_SF_qsL.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     TraceLoggingCollectionFileClose @ 0x1C0013674 (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C001384C (TraceLoggingIrpCloseFailed.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0013D00 (WPP_RECORDER_SF_qdqLd.c)
 *     DequeueInterruptReport @ 0x1C0015858 (DequeueInterruptReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0016A60 (TraceLoggingGetClassCollectionFailed.c)
 *     HidpCleanUpFdo @ 0x1C00331C0 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r15
  unsigned int v4; // ebp
  char v5; // al
  __int64 v6; // r14
  __int64 v7; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int8 *FsContext; // rsi
  KIRQL v10; // al
  int v11; // r8d
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  char *v15; // r8
  unsigned int v16; // r9d
  unsigned int v17; // r10d
  __int64 v18; // rdx
  char *v19; // rdi
  KIRQL v20; // al
  KIRQL v21; // r9
  int v22; // ecx
  __int16 v23; // ax
  unsigned __int8 **v24; // r8
  void **v25; // rdx
  KIRQL i; // al
  KIRQL v27; // al
  _QWORD *v28; // rdx
  KIRQL v29; // r13
  unsigned __int8 *v30; // rax
  __int64 Irp; // r13
  _QWORD **v32; // rcx
  _QWORD *v33; // rdx
  __int64 *v34; // rdi
  int v35; // edx
  int v36; // r8d
  int v37; // r9d
  int v38; // edx
  __int64 v40; // rcx
  const char *v41; // r8
  int v42; // r9d
  int ProcessImageFileName; // eax
  __int64 v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  __int64 ***v47; // r13
  __int64 *v48; // rax
  _IRP *v49; // rdi
  __int64 v50; // rdx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rax
  int v54; // [rsp+20h] [rbp-A8h]
  __int64 v55; // [rsp+70h] [rbp-58h]
  __int64 v56; // [rsp+78h] [rbp-50h]
  __int64 *v57; // [rsp+80h] [rbp-48h] BYREF
  __int64 **v58; // [rsp+88h] [rbp-40h]
  KIRQL v59; // [rsp+D0h] [rbp+8h] BYREF
  KIRQL v60; // [rsp+E0h] [rbp+18h]
  int v61; // [rsp+E8h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      24,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  v5 = *(_BYTE *)(a1 + 24);
  if ( v5 )
    v6 = *(_QWORD *)(a1 + 96);
  else
    v6 = a1;
  v7 = v6 + 32;
  if ( !v5 )
  {
    v4 = -1073741823;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v7 + 600),
      (_DWORD)a2,
      4,
      25,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
      *(_QWORD *)v7,
      1);
    TraceLoggingIrpCloseFailed(v7);
    goto LABEL_43;
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v2->IoStatus.Information = 0LL;
  FsContext = (unsigned __int8 *)CurrentStackLocation->FileObject->FsContext;
  if ( !FsContext )
  {
    v4 = -1073741667;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v7 + 600),
      (_DWORD)a2,
      4,
      26,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      157);
    goto LABEL_43;
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1704));
  v13 = v10;
  v59 = v10;
  v14 = *(_DWORD *)(v7 + 176) - 1;
  v61 = v14;
  *(_DWORD *)(v7 + 176) = v14;
  if ( v14 == 1 )
  {
    WPP_RECORDER_SF_qsL(*(_QWORD *)(v7 + 600), v13, v11, v12, v54, *(_QWORD *)v7, (__int64)"decremented", 1);
    HidFdoRunTimePolicyEngine(v7, &v59);
    LOBYTE(v13) = v59;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1704), v13);
  v15 = *(char **)(v7 + 80);
  v16 = *(_DWORD *)(a1 + 40);
  if ( !v15 )
    goto LABEL_74;
  if ( v15 == MmBadPointer )
    goto LABEL_74;
  v17 = *(_DWORD *)(v7 + 96);
  v18 = 0LL;
  if ( !v17 )
    goto LABEL_74;
  while ( 1 )
  {
    v19 = &v15[352 * (unsigned int)v18];
    if ( *(_DWORD *)v19 == v16 )
      break;
    v18 = (unsigned int)(v18 + 1);
    if ( (unsigned int)v18 >= v17 )
      goto LABEL_74;
  }
  if ( !v19 )
  {
LABEL_74:
    TraceLoggingGetClassCollectionFailed(v7, v16);
    v4 = -1073741667;
    v52 = *(_QWORD *)(a1 + 96);
    v53 = *(_QWORD *)(v52 + 32);
    LOBYTE(v52) = 2;
    WPP_RECORDER_SF_qdqLd(
      *(_QWORD *)(v7 + 600),
      v52,
      4,
      27,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
      v53,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      *(_DWORD *)(a1 + 40),
      157);
    goto LABEL_43;
  }
  if ( *((_WORD *)v19 + 4) == 11 )
  {
    v40 = *((_QWORD *)FsContext + 17);
    v41 = "Unknown";
    v42 = 11;
    if ( v40 )
    {
      ProcessImageFileName = PsGetProcessImageFileName(v40, v18, "Unknown", 11LL);
      v42 = *((unsigned __int16 *)v19 + 4);
      LODWORD(v41) = ProcessImageFileName;
    }
    TraceLoggingCollectionFileClose(
      v7,
      FsContext[148],
      (_DWORD)v41,
      v42,
      *((_WORD *)v19 + 5),
      *((_WORD *)FsContext + 56),
      *((_DWORD *)FsContext + 27),
      *((_DWORD *)FsContext + 38),
      *((_DWORD *)FsContext + 39),
      *((_DWORD *)FsContext + 40),
      *((_DWORD *)FsContext + 42),
      *((_DWORD *)FsContext + 41));
  }
  v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19 + 4);
  *((_QWORD *)FsContext + 17) = 0LL;
  v21 = v20;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 168));
  v22 = *((_DWORD *)FsContext + 27);
  if ( (v22 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 172));
    v22 = *((_DWORD *)FsContext + 27);
  }
  if ( (v22 & 2) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 176));
  v23 = *((_WORD *)FsContext + 56);
  if ( (v23 & 1) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 180));
    v23 = *((_WORD *)FsContext + 56);
  }
  if ( (v23 & 2) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 184));
    v23 = *((_WORD *)FsContext + 56);
  }
  if ( !v23 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 188));
  v24 = (unsigned __int8 **)*((_QWORD *)FsContext + 7);
  if ( v24[1] != FsContext + 56 || (v25 = (void **)*((_QWORD *)FsContext + 8), *v25 != FsContext + 56) )
LABEL_73:
    __fastfail(3u);
  *v25 = v24;
  v24[1] = (unsigned __int8 *)v25;
  KeReleaseSpinLock((PKSPIN_LOCK)v19 + 4, v21);
  if ( FsContext[118] )
  {
    for ( i = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19 + 40); *((_DWORD *)FsContext + 30); --*((_DWORD *)v19 + 78) )
      --*((_DWORD *)FsContext + 30);
    KeReleaseSpinLock((PKSPIN_LOCK)v19 + 40, i);
  }
  v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
  v28 = FsContext + 40;
  v29 = v27;
  v30 = (unsigned __int8 *)*((_QWORD *)FsContext + 5);
  if ( v30 != FsContext + 40 )
  {
    if ( *((_QWORD **)v30 + 1) != v28 )
      goto LABEL_73;
    v44 = *(_QWORD *)v30;
    if ( *(unsigned __int8 **)(*(_QWORD *)v30 + 8LL) != v30 )
      goto LABEL_73;
    *v28 = v44;
    *(_QWORD *)(v44 + 8) = v28;
    *((_QWORD *)v30 + 1) = v30;
    *(_QWORD *)v30 = v30;
    --*((_DWORD *)FsContext + 22);
    do
    {
      ExFreePoolWithTag(v30, 0);
      v30 = (unsigned __int8 *)DequeueInterruptReport(FsContext, 0xFFFFFFFFLL);
    }
    while ( v30 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v29);
  v56 = *((_QWORD *)FsContext + 1);
  v55 = *((_QWORD *)FsContext + 2);
  v58 = &v57;
  v57 = (__int64 *)&v57;
  v60 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
  Irp = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      15,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  v32 = (_QWORD **)(FsContext + 24);
  while ( 1 )
  {
    v33 = *v32;
    if ( *v32 == v32 )
      break;
    if ( (_QWORD **)v33[1] != v32 )
      goto LABEL_73;
    v45 = (_QWORD *)*v33;
    if ( *(_QWORD **)(*v33 + 8LL) != v33 )
      goto LABEL_73;
    *v32 = v45;
    Irp = (__int64)(v33 - 21);
    v45[1] = v32;
    if ( _InterlockedExchange64(v33 - 8, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v19 + 3);
      if ( v33 != (_QWORD *)168 )
        break;
    }
    else
    {
      v33[1] = v33;
      Irp = 0LL;
      *v33 = v33;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      16,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  for ( ; Irp; Irp = DequeueInterruptReadIrp(v19, FsContext) )
  {
    v46 = v58;
    v47 = (__int64 ***)(Irp + 168);
    if ( *v58 != (__int64 *)&v57 )
      goto LABEL_73;
    v47[1] = v58;
    *v47 = &v57;
    *v46 = v47;
    v58 = (__int64 **)v47;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v60);
  while ( 1 )
  {
    v34 = v57;
    if ( v57 == (__int64 *)&v57 )
      break;
    if ( (__int64 **)v57[1] != &v57 )
      goto LABEL_73;
    v48 = (__int64 *)*v57;
    if ( *(__int64 **)(*v57 + 8) != v57 )
      goto LABEL_73;
    v57 = (__int64 *)*v57;
    v49 = (_IRP *)(v34 - 21);
    v48[1] = (__int64)&v57;
    v49->IoStatus.Status = -1073741667;
    v50 = *(_QWORD *)(v55 + 64);
    v51 = *(_QWORD *)(v50 + 32);
    LOBYTE(v50) = 4;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v56 + 600),
      v50,
      5,
      11,
      (__int64)&WPP_57fce9534a0438ea68b6a9b092d5b160_Traceguids,
      v51,
      *(_DWORD *)(v55 + 8),
      *(_QWORD *)(v55 + 48),
      (char)v49,
      157);
    IofCompleteRequest(v49, 0);
  }
  ExFreePoolWithTag(FsContext, 0);
  if ( !v61 )
    HidpCleanUpFdo(v7);
  WPP_RECORDER_SF_qdqqLLlll(
    *(_QWORD *)(v7 + 600),
    v35,
    v36,
    v37,
    v54,
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    (char)v2,
    *(_DWORD *)(a1 + 168),
    *(_DWORD *)(v7 + 176),
    *(_DWORD *)(a1 + 180),
    *(_DWORD *)(a1 + 184),
    *(_DWORD *)(a1 + 188));
LABEL_43:
  v2->IoStatus.Status = v4;
  IofCompleteRequest(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v38) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v38,
      4,
      29,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  return v4;
}
