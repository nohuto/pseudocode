/*
 * XREFs of HidpIrpMajorCreate @ 0x1C00015F0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqlllll @ 0x1C0001C50 (WPP_RECORDER_SF_qdqqlllll_ea_1C0001C50.c)
 *     WPP_RECORDER_SF_qdqqLLLDL @ 0x1C0001DA0 (WPP_RECORDER_SF_qdqqLLLDL.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0004330 (WPP_RECORDER_SF_qsL.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0013908 (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_SF_qdqqLd @ 0x1C0013FD4 (WPP_RECORDER_SF_qdqqLd.c)
 *     WPP_RECORDER_SF_qdqqqq @ 0x1C0014764 (WPP_RECORDER_SF_qdqqqq.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0016A60 (TraceLoggingGetClassCollectionFailed.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  char v4; // al
  __int64 v5; // rcx
  __int64 v6; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v8; // rbp
  NTSTATUS RequestorSessionId; // eax
  unsigned __int32 v10; // r13d
  KSPIN_LOCK *v11; // r15
  char *v12; // r8
  unsigned int v13; // r9d
  unsigned int v14; // r10d
  int v15; // edx
  char *v16; // rax
  KPROCESSOR_MODE RequestorMode; // dl
  _DWORD *PoolWithQuotaTag; // rax
  int v19; // edx
  _DWORD *v20; // rdi
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  int ShareAccess; // r14d
  unsigned int DesiredAccess; // r8d
  int v24; // r12d
  int v25; // edx
  int v26; // r9d
  int v27; // edx
  int v28; // r8d
  KIRQL v29; // al
  bool v30; // zf
  _DWORD *v31; // r12
  char *v32; // r15
  _QWORD *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 InitiatorProcess; // rax
  KIRQL LowPart; // al
  int v38; // edx
  int v39; // r8d
  int v40; // r9d
  int v41; // ecx
  int v42; // edx
  int v43; // r8d
  int v44; // r9d
  int v45; // edx
  __int64 v47; // rdx
  void *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  int v51; // r9d
  int v52; // r9d
  char *v53; // rcx
  _QWORD *v54; // rax
  __int64 v55; // rdx
  _QWORD *v56; // rdx
  int v57; // [rsp+20h] [rbp-A8h]
  int v58; // [rsp+20h] [rbp-A8h]
  int v59; // [rsp+70h] [rbp-58h]
  int v60; // [rsp+74h] [rbp-54h]
  _IO_STACK_LOCATION *v61; // [rsp+78h] [rbp-50h]
  KSPIN_LOCK *SpinLock; // [rsp+80h] [rbp-48h]
  LUID PrivilegeValue; // [rsp+D0h] [rbp+8h] BYREF
  KIRQL v64; // [rsp+E0h] [rbp+18h]
  ULONG pSessionId; // [rsp+E8h] [rbp+20h] BYREF

  v2 = a2;
  pSessionId = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      30,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  v4 = *(_BYTE *)(a1 + 24);
  if ( v4 )
    v5 = *(_QWORD *)(a1 + 96);
  else
    v5 = a1;
  v6 = a1 + 32;
  if ( !v4 )
  {
    v10 = -1073741823;
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(v5 + 632),
      (_DWORD)a2,
      4,
      31,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
      *(_QWORD *)(v5 + 32),
      (char)v2,
      1);
    TraceLoggingIrpCreateFailed(v6, "Receive unexpected Open for FDO");
    goto LABEL_46;
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v8 = *(_QWORD *)(v6 + 64);
  v61 = CurrentStackLocation;
  RequestorSessionId = IoGetRequestorSessionId(v2, &pSessionId);
  v10 = RequestorSessionId;
  if ( RequestorSessionId < 0 )
  {
    v49 = *(_QWORD *)(v6 + 64);
    v50 = *(_QWORD *)(v49 + 32);
    LOBYTE(v49) = 2;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v8 + 632),
      v49,
      4,
      32,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
      v50,
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v2,
      RequestorSessionId);
    goto LABEL_46;
  }
  if ( !pSessionId )
  {
    v47 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
    v48 = *(void **)(v47 + 32);
    if ( !v48 )
      v48 = *(void **)(v47 + 48);
    v10 = SeQuerySessionIdToken(v48, &pSessionId);
  }
  v2->IoStatus.Information = 0LL;
  v11 = 0LL;
  v12 = *(char **)(v8 + 112);
  v13 = *(_DWORD *)(v6 + 8);
  if ( !v12 )
    goto LABEL_57;
  if ( v12 == MmBadPointer )
    goto LABEL_57;
  v14 = *(_DWORD *)(v8 + 128);
  v15 = 0;
  if ( !v14 )
    goto LABEL_57;
  while ( 1 )
  {
    v16 = &v12[352 * v15];
    if ( *(_DWORD *)v16 == v13 )
      break;
    if ( ++v15 >= v14 )
      goto LABEL_57;
  }
  v11 = (KSPIN_LOCK *)&v12[352 * v15];
  if ( !v16 )
  {
LABEL_57:
    TraceLoggingGetClassCollectionFailed(v8 + 32, v13);
    if ( !v11 )
    {
      v10 = -1073741667;
      WPP_RECORDER_SF_qdqqLd(
        *(_QWORD *)(v8 + 632),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 64),
        v51,
        v57,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        (char)v2,
        *(_DWORD *)(v6 + 8));
      TraceLoggingIrpCreateFailed(v8 + 32, "Fail to find collection");
      goto LABEL_46;
    }
  }
  RequestorMode = v2->RequestorMode;
  PrivilegeValue = (LUID)7LL;
  LOBYTE(PrivilegeValue.LowPart) = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
  PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, 0xB0uLL, 0x43646948u);
  v20 = PoolWithQuotaTag;
  if ( PoolWithQuotaTag )
    memset(PoolWithQuotaTag, 0, 0xB0uLL);
  if ( !v20 )
  {
    v10 = -1073741670;
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v8 + 632),
      v19,
      4,
      34,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v2,
      154);
    goto LABEL_44;
  }
  memset(v20, 0, 0xB0uLL);
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
  DesiredAccess = SecurityContext->DesiredAccess;
  v24 = DesiredAccess & 1;
  v59 = DesiredAccess & 2;
  v60 = v24;
  LOBYTE(v25) = ((DesiredAccess & 3) != 0) + 3;
  WPP_RECORDER_SF_qdqqLLLDL(
    *(_QWORD *)(v8 + 632),
    v25,
    DesiredAccess,
    v26,
    v57,
    *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
    *(_DWORD *)(v6 + 8),
    *(_QWORD *)(v6 + 48),
    (char)v2,
    DesiredAccess,
    DesiredAccess & 1,
    v59 != 0,
    ShareAccess,
    ShareAccess);
  if ( *(_DWORD *)(v6 + 156) )
  {
    WPP_RECORDER_SF_qdqqqq(
      *(_QWORD *)(v8 + 632),
      v27,
      v28,
      36,
      v58,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v2,
      *(_QWORD *)(v6 + 240),
      *(_QWORD *)(v6 + 248));
  }
  else if ( *(_DWORD *)(v6 + 136) && !ShareAccess )
  {
    WPP_RECORDER_SF_qdqqqq(
      *(_QWORD *)(v8 + 632),
      v27,
      v28,
      37,
      v58,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v2,
      *(_QWORD *)(v6 + 160),
      *(_QWORD *)(v6 + 168));
  }
  else
  {
    if ( !*(_DWORD *)(v6 + 148) || !v24 )
    {
      if ( *(_DWORD *)(v6 + 152) && v59 )
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 632),
          v27,
          v28,
          39,
          v58,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_QWORD *)(v6 + 224),
          *(_QWORD *)(v6 + 232));
        goto LABEL_68;
      }
      if ( *(_DWORD *)(v6 + 140) && (ShareAccess & 1) == 0 )
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 632),
          v27,
          v28,
          40,
          v58,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_QWORD *)(v6 + 176),
          *(_QWORD *)(v6 + 184));
        goto LABEL_68;
      }
      if ( *(_DWORD *)(v6 + 144) && (ShareAccess & 2) == 0 )
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 632),
          v27,
          v28,
          41,
          v58,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_QWORD *)(v6 + 192),
          *(_QWORD *)(v6 + 200));
        goto LABEL_68;
      }
      if ( (v61->Parameters.Create.Options & 1) != 0 )
      {
        v10 = -1073741565;
        v52 = 43;
        goto LABEL_70;
      }
      SpinLock = v11 + 4;
      v29 = KeAcquireSpinLockRaiseToDpc(v11 + 4);
      v30 = *(_DWORD *)(v8 + 1680) == 0;
      v64 = v29;
      if ( !v30 && (unsigned int)(*(_DWORD *)(v6 + 4) - 3) <= 2 )
      {
        *v20 = *(_DWORD *)(v6 + 8);
        *((_QWORD *)v20 + 1) = v8 + 32;
        *((_QWORD *)v20 + 2) = v6;
        v31 = v20 + 10;
        *((_QWORD *)v20 + 12) = v61->FileObject;
        *((_BYTE *)v20 + 117) = 0;
        *((_QWORD *)v20 + 6) = v20 + 10;
        *((_QWORD *)v20 + 5) = v20 + 10;
        *((_QWORD *)v20 + 4) = v20 + 6;
        *((_QWORD *)v20 + 3) = v20 + 6;
        KeInitializeSpinLock((PKSPIN_LOCK)v20 + 9);
        *((_BYTE *)v20 + 114) = 0;
        v20[22] = *((_DWORD *)v11 + 14);
        if ( *((_DWORD *)v11 + 14) )
        {
          v53 = (char *)(v11 + 5);
          while ( 1 )
          {
            v54 = *(_QWORD **)v53;
            if ( *(char **)(*(_QWORD *)v53 + 8LL) != v53 )
              break;
            v55 = *v54;
            if ( *(_QWORD **)(*v54 + 8LL) != v54 )
              break;
            *(_QWORD *)v53 = v55;
            *(_QWORD *)(v55 + 8) = v53;
            v56 = (_QWORD *)*((_QWORD *)v20 + 6);
            if ( (_DWORD *)*v56 != v31 )
              break;
            *v54 = v31;
            v54[1] = v56;
            *v56 = v54;
            *((_QWORD *)v20 + 6) = v54;
            v30 = (*((_DWORD *)v11 + 14))-- == 1;
            if ( v30 )
              goto LABEL_29;
          }
        }
        else
        {
LABEL_29:
          v32 = (char *)(v11 + 2);
          v20[23] = 32;
          v33 = v20 + 14;
          v20[32] = 0;
          v34 = *(_QWORD *)v32;
          if ( *(char **)(*(_QWORD *)v32 + 8LL) == v32 )
          {
            *v33 = v34;
            *((_QWORD *)v20 + 8) = v32;
            *(_QWORD *)(v34 + 8) = v33;
            *(_QWORD *)v32 = v33;
            *((_WORD *)v20 + 52) = v61->Parameters.Create.FileAttributes;
            v20[27] = *(_DWORD *)(v61->Parameters.WMI.ProviderId + 16);
            v35 = *((_QWORD *)v20 + 12);
            *((_WORD *)v20 + 56) = v61->Parameters.Create.ShareAccess;
            *((_BYTE *)v20 + 118) = PrivilegeValue.LowPart;
            v20[30] = 0;
            v20[31] = pSessionId;
            InitiatorProcess = IoGetInitiatorProcess(v35);
            v20[36] = 0;
            *((_QWORD *)v20 + 17) = InitiatorProcess;
            v61->FileObject->FsContext = v20;
            *((_BYTE *)v20 + 148) = v2->RequestorMode;
            LowPart = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1736));
            v41 = *(_DWORD *)(v8 + 208) + 1;
            LOBYTE(PrivilegeValue.LowPart) = LowPart;
            *(_DWORD *)(v8 + 208) = v41;
            if ( v41 == 2 )
            {
              WPP_RECORDER_SF_qsL(
                *(_QWORD *)(v8 + 632),
                v38,
                v39,
                v40,
                v58,
                *(_QWORD *)(v8 + 32),
                (__int64)"incremented",
                2);
              HidFdoRunTimePolicyEngine(v8 + 32, &PrivilegeValue);
              LowPart = PrivilegeValue.LowPart;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 1736), LowPart);
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 136));
            *(_QWORD *)(v6 + 160) = PsGetCurrentProcessId();
            *(_QWORD *)(v6 + 168) = PsGetCurrentThreadId();
            if ( v60 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v6 + 140));
              *(_QWORD *)(v6 + 176) = PsGetCurrentProcessId();
              *(_QWORD *)(v6 + 184) = PsGetCurrentThreadId();
            }
            if ( v59 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v6 + 144));
              *(_QWORD *)(v6 + 192) = PsGetCurrentProcessId();
              *(_QWORD *)(v6 + 200) = PsGetCurrentThreadId();
            }
            if ( (ShareAccess & 1) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v6 + 148));
              *(_QWORD *)(v6 + 208) = PsGetCurrentProcessId();
              *(_QWORD *)(v6 + 216) = PsGetCurrentThreadId();
            }
            if ( (ShareAccess & 2) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
              *(_QWORD *)(v6 + 224) = PsGetCurrentProcessId();
              *(_QWORD *)(v6 + 232) = PsGetCurrentThreadId();
            }
            if ( !ShareAccess )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v6 + 156));
              *(_QWORD *)(v6 + 240) = PsGetCurrentProcessId();
              *(_QWORD *)(v6 + 248) = PsGetCurrentThreadId();
            }
            v20 = 0LL;
            WPP_RECORDER_SF_qdqqlllll(
              *(_QWORD *)(v8 + 632),
              v42,
              v43,
              v44,
              v58,
              *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
              *(_DWORD *)(v6 + 8),
              *(_QWORD *)(v6 + 48),
              (char)v2,
              *(_DWORD *)(v6 + 136),
              *(_DWORD *)(v8 + 208),
              *(_DWORD *)(v6 + 148),
              *(_DWORD *)(v6 + 152),
              *(_DWORD *)(v6 + 156));
            goto LABEL_43;
          }
        }
        __fastfail(3u);
      }
      v10 = -1073741667;
      TraceLoggingIrpCreateFailed(v8 + 32, "Device not started");
LABEL_43:
      KeReleaseSpinLock(SpinLock, v64);
      goto LABEL_44;
    }
    WPP_RECORDER_SF_qdqqqq(
      *(_QWORD *)(v8 + 632),
      v27,
      v28,
      38,
      v58,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v2,
      *(_QWORD *)(v6 + 208),
      *(_QWORD *)(v6 + 216));
  }
LABEL_68:
  v52 = 42;
  v10 = -1073741757;
LABEL_70:
  LOBYTE(v27) = 3;
  WPP_RECORDER_SF_qdqqd(
    *(_QWORD *)(v8 + 632),
    v27,
    4,
    v52,
    (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
    *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
    *(_DWORD *)(v6 + 8),
    *(_QWORD *)(v6 + 48),
    (char)v2,
    v10);
LABEL_44:
  if ( v20 )
    ExFreePoolWithTag(v20, 0);
LABEL_46:
  v2->IoStatus.Status = v10;
  IofCompleteRequest(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v45) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v45,
      4,
      45,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  return v10;
}
