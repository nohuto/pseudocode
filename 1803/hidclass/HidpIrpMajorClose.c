/*
 * XREFs of HidpIrpMajorClose @ 0x1C0001010
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLlll @ 0x1C00013A0 (WPP_RECORDER_SF_qdqqLLlll.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingCollectionFileClose @ 0x1C0007A14 (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C0007BEC (TraceLoggingIrpCloseFailed.c)
 *     DequeueInterruptReadIrp @ 0x1C000AB18 (DequeueInterruptReadIrp.c)
 *     DequeueInterruptReport @ 0x1C000B8BC (DequeueInterruptReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000DFF8 (TraceLoggingGetClassCollectionFailed.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C000F768 (WPP_RECORDER_SF_qdqLd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0016AA0 (WPP_RECORDER_SF_qsL.c)
 *     HidpCleanUpFdo @ 0x1C002A370 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2)
{
  PIRP v2; // r15
  unsigned int v4; // r12d
  __int64 v5; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v7; // r14
  unsigned __int8 *FsContext; // rsi
  KIRQL v9; // al
  int v10; // r8d
  int v11; // r9d
  int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  char *v15; // r9
  unsigned int v16; // r10d
  unsigned int v17; // r8d
  int v18; // eax
  char *v19; // rbx
  KIRQL v20; // al
  KIRQL v21; // cl
  int v22; // eax
  __int16 v23; // ax
  unsigned __int8 **v24; // r8
  void **v25; // rdx
  KIRQL v26; // al
  _QWORD *v27; // rdx
  KIRQL v28; // r15
  unsigned __int8 *v29; // rax
  KIRQL v30; // r13
  __int64 v31; // r15
  _QWORD **v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rbp
  __int64 *v35; // rbx
  int v36; // edx
  int v37; // r8d
  int v38; // r9d
  int v39; // edx
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rcx
  const char *v44; // r8
  int v45; // r9d
  int ProcessImageFileName; // eax
  KIRQL i; // al
  __int64 v48; // rcx
  _QWORD *v49; // rax
  _QWORD *v50; // rax
  __int64 ***v51; // r15
  __int64 *v52; // rax
  _IRP *v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rax
  int v58; // [rsp+20h] [rbp-B8h]
  __int64 v59; // [rsp+70h] [rbp-68h]
  __int64 *v60; // [rsp+78h] [rbp-60h] BYREF
  __int64 **v61; // [rsp+80h] [rbp-58h]
  KIRQL v62; // [rsp+E0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+E8h] [rbp+10h]
  int v64; // [rsp+F0h] [rbp+18h]
  __int64 v65; // [rsp+F8h] [rbp+20h]

  Irp = a2;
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
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  v5 = a1 + 32;
  if ( *(_BYTE *)(a1 + 24) )
  {
    CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
    v7 = *(_QWORD *)(a1 + 96) + 32LL;
    v2->IoStatus.Information = 0LL;
    FsContext = (unsigned __int8 *)CurrentStackLocation->FileObject->FsContext;
    if ( FsContext )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1696));
      v12 = v9;
      v62 = v9;
      v13 = *(_DWORD *)(v7 + 176) - 1;
      v64 = v13;
      *(_DWORD *)(v7 + 176) = v13;
      if ( v13 == 1 )
      {
        WPP_RECORDER_SF_qsL(*(_QWORD *)(v7 + 600), v12, v10, v11, v58, *(_QWORD *)v7, (__int64)"decremented", 1);
        HidFdoRunTimePolicyEngine(v7, &v62);
        LOBYTE(v12) = v62;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1696), v12);
      v15 = *(char **)(v7 + 80);
      v16 = *(_DWORD *)(a1 + 40);
      if ( !v15 )
        goto LABEL_73;
      if ( v15 == MmBadPointer )
        goto LABEL_73;
      v17 = *(_DWORD *)(v7 + 96);
      v18 = 0;
      if ( !v17 )
        goto LABEL_73;
      while ( 1 )
      {
        v19 = &v15[336 * v18];
        if ( *(_DWORD *)v19 == v16 )
          break;
        if ( ++v18 >= v17 )
          goto LABEL_73;
      }
      if ( v19 )
      {
        if ( *((_WORD *)v19 + 4) == 11 )
        {
          v43 = *((_QWORD *)FsContext + 17);
          v44 = "Unknown";
          v45 = 11;
          if ( v43 )
          {
            ProcessImageFileName = PsGetProcessImageFileName(v43, v14, "Unknown", 11LL);
            v45 = *((unsigned __int16 *)v19 + 4);
            LODWORD(v44) = ProcessImageFileName;
          }
          TraceLoggingCollectionFileClose(
            v7,
            FsContext[148],
            (_DWORD)v44,
            v45,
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
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 136));
        v22 = *((_DWORD *)FsContext + 27);
        if ( (v22 & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v5 + 140));
          v22 = *((_DWORD *)FsContext + 27);
        }
        if ( (v22 & 2) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(v5 + 144));
        v23 = *((_WORD *)FsContext + 56);
        if ( (v23 & 1) == 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v5 + 148));
          v23 = *((_WORD *)FsContext + 56);
        }
        if ( (v23 & 2) == 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
          v23 = *((_WORD *)FsContext + 56);
        }
        if ( !v23 )
          _InterlockedDecrement((volatile signed __int32 *)(v5 + 156));
        v24 = (unsigned __int8 **)*((_QWORD *)FsContext + 7);
        if ( v24[1] != FsContext + 56 || (v25 = (void **)*((_QWORD *)FsContext + 8), *v25 != FsContext + 56) )
          __fastfail(3u);
        *v25 = v24;
        v24[1] = (unsigned __int8 *)v25;
        KeReleaseSpinLock((PKSPIN_LOCK)v19 + 4, v21);
        if ( FsContext[118] )
        {
          for ( i = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19 + 38); *((_DWORD *)FsContext + 30); --*((_DWORD *)v19 + 74) )
            --*((_DWORD *)FsContext + 30);
          KeReleaseSpinLock((PKSPIN_LOCK)v19 + 38, i);
        }
        v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
        v27 = FsContext + 40;
        v28 = v26;
        v29 = (unsigned __int8 *)*((_QWORD *)FsContext + 5);
        if ( v29 != FsContext + 40 )
        {
          if ( *((_QWORD **)v29 + 1) != v27
            || (v48 = *(_QWORD *)v29, *(unsigned __int8 **)(*(_QWORD *)v29 + 8LL) != v29) )
          {
            __fastfail(3u);
          }
          *v27 = v48;
          *(_QWORD *)(v48 + 8) = v27;
          *((_QWORD *)v29 + 1) = v29;
          *(_QWORD *)v29 = v29;
          --*((_DWORD *)FsContext + 22);
          do
          {
            ExFreePoolWithTag(v29, 0);
            v29 = (unsigned __int8 *)DequeueInterruptReport(FsContext, 0xFFFFFFFFLL);
          }
          while ( v29 );
        }
        KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v28);
        v59 = *((_QWORD *)FsContext + 1);
        v65 = *((_QWORD *)FsContext + 2);
        v61 = &v60;
        v60 = (__int64 *)&v60;
        v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
        v31 = 0LL;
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
          if ( (_QWORD **)v33[1] != v32 || (v49 = (_QWORD *)*v33, *(_QWORD **)(*v33 + 8LL) != v33) )
            __fastfail(3u);
          *v32 = v49;
          v31 = (__int64)(v33 - 21);
          v49[1] = v32;
          if ( _InterlockedExchange64(v33 - 8, 0LL) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v19 + 3);
            if ( v33 != (_QWORD *)168 )
              break;
          }
          else
          {
            v33[1] = v33;
            v31 = 0LL;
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
        for ( ; v31; v31 = DequeueInterruptReadIrp(v19, FsContext) )
        {
          v50 = v61;
          v51 = (__int64 ***)(v31 + 168);
          if ( *v61 != (__int64 *)&v60 )
            __fastfail(3u);
          v51[1] = v61;
          *v51 = &v60;
          *v50 = v51;
          v61 = (__int64 **)v51;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v30);
        v34 = v65;
        while ( 1 )
        {
          v35 = v60;
          if ( v60 == (__int64 *)&v60 )
            break;
          if ( (__int64 **)v60[1] != &v60 || (v52 = (__int64 *)*v60, *(__int64 **)(*v60 + 8) != v60) )
            __fastfail(3u);
          v60 = (__int64 *)*v60;
          v53 = (_IRP *)(v35 - 21);
          v52[1] = (__int64)&v60;
          v53->IoStatus.Status = -1073741667;
          v54 = *(_QWORD *)(v34 + 64);
          v55 = *(_QWORD *)(v54 + 32);
          LOBYTE(v54) = 4;
          WPP_RECORDER_SF_qdqqd(
            *(_QWORD *)(v59 + 600),
            v54,
            5,
            11,
            (__int64)&WPP_57fce9534a0438ea68b6a9b092d5b160_Traceguids,
            v55,
            *(_DWORD *)(v34 + 8),
            *(_QWORD *)(v34 + 48),
            (char)v53,
            157);
          IofCompleteRequest(v53, 0);
        }
        ExFreePoolWithTag(FsContext, 0);
        if ( !v64 )
          HidpCleanUpFdo(v7);
        v2 = Irp;
        WPP_RECORDER_SF_qdqqLLlll(
          *(_QWORD *)(v7 + 600),
          v36,
          v37,
          v38,
          v58,
          *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
          *(_DWORD *)(v5 + 8),
          *(_QWORD *)(v5 + 48),
          (char)Irp,
          *(_DWORD *)(v5 + 136),
          *(_DWORD *)(v7 + 176),
          *(_DWORD *)(v5 + 148),
          *(_DWORD *)(v5 + 152),
          *(_DWORD *)(v5 + 156));
      }
      else
      {
LABEL_73:
        TraceLoggingGetClassCollectionFailed(v7, v16);
        v4 = -1073741667;
        v56 = *(_QWORD *)(v5 + 64);
        v57 = *(_QWORD *)(v56 + 32);
        LOBYTE(v56) = 2;
        WPP_RECORDER_SF_qdqLd(
          *(_QWORD *)(v7 + 600),
          v56,
          4,
          27,
          (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
          v57,
          *(_DWORD *)(v5 + 8),
          *(_QWORD *)(v5 + 48),
          *(_DWORD *)(v5 + 8),
          157);
      }
    }
    else
    {
      v4 = -1073741667;
      v41 = *(_QWORD *)(a1 + 96);
      v42 = *(_QWORD *)(v41 + 32);
      LOBYTE(v41) = 2;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v7 + 600),
        v41,
        4,
        26,
        (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
        v42,
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        157);
    }
  }
  else
  {
    v4 = -1073741823;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 632),
      (_DWORD)a2,
      4,
      25,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      *(_QWORD *)v5,
      1);
    TraceLoggingIrpCloseFailed(a1 + 32);
  }
  v2->IoStatus.Status = v4;
  IofCompleteRequest(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v39) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v39,
      4,
      29,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  return v4;
}
