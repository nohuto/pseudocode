/*
 * XREFs of HidpIrpMajorCreate @ 0x1C00014F0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLLDL @ 0x1C0001B10 (WPP_RECORDER_SF_qdqqLLLDL.c)
 *     WPP_RECORDER_SF_qdqqlllll @ 0x1C0002A80 (WPP_RECORDER_SF_qdqqlllll_ea_1C0002A80.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqqqq @ 0x1C0002CF0 (WPP_RECORDER_SF_qdqqqq.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0007CA8 (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_SF_qdqqLd @ 0x1C000811C (WPP_RECORDER_SF_qdqqLd.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008F9C (WPP_RECORDER_SF_qqd.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000DFF8 (TraceLoggingGetClassCollectionFailed.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0016AA0 (WPP_RECORDER_SF_qsL.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  char v4; // al
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v8; // rbp
  NTSTATUS RequestorSessionId; // eax
  KSPIN_LOCK *v10; // r12
  char *v11; // r8
  unsigned int v12; // r10d
  unsigned int v13; // r9d
  int v14; // eax
  char *v15; // rcx
  KPROCESSOR_MODE RequestorMode; // dl
  _DWORD *PoolWithQuotaTag; // rax
  int v18; // edx
  _DWORD *v19; // rdi
  int v20; // r9d
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  int ShareAccess; // r14d
  unsigned int DesiredAccess; // edx
  int v24; // r13d
  int v25; // r15d
  int v26; // edx
  int v27; // r8d
  KIRQL v28; // al
  bool v29; // zf
  int v30; // ecx
  _IO_STACK_LOCATION *v31; // rax
  char *v32; // rax
  _QWORD *v33; // rdx
  char *v34; // rax
  __int64 v35; // rcx
  _IO_STACK_LOCATION *v36; // rdx
  __int64 v37; // rcx
  __int64 InitiatorProcess; // rax
  KIRQL LowPart; // al
  int v40; // edx
  int v41; // r8d
  int v42; // r9d
  int v43; // ecx
  int v44; // edx
  int v45; // r8d
  int v46; // r9d
  unsigned __int32 v47; // ebx
  int v48; // edx
  int v50; // eax
  int v51; // r9d
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  void *v55; // rcx
  int v56; // r9d
  int v57; // [rsp+20h] [rbp-A8h]
  int v58; // [rsp+20h] [rbp-A8h]
  ULONG pSessionId; // [rsp+70h] [rbp-58h] BYREF
  _IO_STACK_LOCATION *v60; // [rsp+78h] [rbp-50h]
  char *v61; // [rsp+80h] [rbp-48h]
  LUID PrivilegeValue; // [rsp+D0h] [rbp+8h] BYREF
  KIRQL v63; // [rsp+E0h] [rbp+18h]
  NTSTATUS v64; // [rsp+E8h] [rbp+20h]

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
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  v4 = *(_BYTE *)(a1 + 24);
  v5 = a1 + 32;
  if ( v4 )
    v6 = (_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  else
    v6 = (_QWORD *)(a1 + 32);
  if ( !v4 )
  {
    v64 = -1073741823;
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qqd(
      v6[75],
      (_DWORD)a2,
      4,
      31,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      *v6,
      (char)v2,
      1);
    TraceLoggingIrpCreateFailed(a1 + 32, "Receive unexpected Open for FDO");
    goto LABEL_46;
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v8 = *(_QWORD *)(a1 + 96);
  v60 = CurrentStackLocation;
  RequestorSessionId = IoGetRequestorSessionId(v2, &pSessionId);
  v64 = RequestorSessionId;
  if ( RequestorSessionId < 0 )
  {
    v52 = *(_QWORD *)(a1 + 96);
    v53 = *(_QWORD *)(v52 + 32);
    LOBYTE(v52) = 2;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v8 + 632),
      v52,
      4,
      32,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      v53,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      (char)v2,
      RequestorSessionId);
    goto LABEL_46;
  }
  if ( !pSessionId )
  {
    v54 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
    v55 = *(void **)(v54 + 32);
    if ( !v55 )
      v55 = *(void **)(v54 + 48);
    v64 = SeQuerySessionIdToken(v55, &pSessionId);
  }
  v2->IoStatus.Information = 0LL;
  v10 = 0LL;
  v11 = *(char **)(v8 + 112);
  v12 = *(_DWORD *)(a1 + 40);
  v61 = 0LL;
  if ( !v11 )
    goto LABEL_65;
  if ( v11 == MmBadPointer )
    goto LABEL_65;
  v13 = *(_DWORD *)(v8 + 128);
  v14 = 0;
  if ( !v13 )
    goto LABEL_65;
  while ( 1 )
  {
    v15 = &v11[336 * v14];
    if ( *(_DWORD *)v15 == v12 )
      break;
    if ( ++v14 >= v13 )
      goto LABEL_65;
  }
  v61 = &v11[336 * v14];
  v10 = (KSPIN_LOCK *)v61;
  if ( !v15 )
  {
LABEL_65:
    TraceLoggingGetClassCollectionFailed(v8 + 32, v12);
    if ( !v10 )
    {
      v64 = -1073741667;
      WPP_RECORDER_SF_qdqqLd(
        *(_QWORD *)(v8 + 632),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 96),
        v56,
        v57,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        (char)v2,
        *(_DWORD *)(a1 + 40));
      TraceLoggingIrpCreateFailed(v8 + 32, "Fail to find collection");
      goto LABEL_46;
    }
  }
  RequestorMode = v2->RequestorMode;
  PrivilegeValue = (LUID)7LL;
  LOBYTE(PrivilegeValue.LowPart) = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
  PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, 0xB0uLL, 0x43646948u);
  v19 = PoolWithQuotaTag;
  if ( PoolWithQuotaTag )
    memset(PoolWithQuotaTag, 0, 0xB0uLL);
  if ( v19 )
  {
    memset(v19, 0, 0xB0uLL);
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
    DesiredAccess = SecurityContext->DesiredAccess;
    v24 = DesiredAccess & 2;
    v25 = DesiredAccess & 1;
    if ( (DesiredAccess & 3) != 0 )
      LOBYTE(v20) = 4;
    else
      LOBYTE(v20) = 3;
    WPP_RECORDER_SF_qdqqLLLDL(
      *(_QWORD *)(v8 + 632),
      (unsigned __int8)v20,
      (DesiredAccess & 1) != 0,
      v20,
      v57,
      *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
      *(_DWORD *)(v5 + 8),
      *(_QWORD *)(v5 + 48),
      (char)v2,
      DesiredAccess,
      (DesiredAccess & 1) != 0,
      (DesiredAccess & 2) != 0,
      ShareAccess,
      ShareAccess);
    if ( *(_DWORD *)(v5 + 156) )
    {
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v8 + 632),
        v26,
        v27,
        36,
        v58,
        *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
        *(_DWORD *)(v5 + 8),
        *(_QWORD *)(v5 + 48),
        (char)v2,
        *(_QWORD *)(v5 + 240),
        *(_QWORD *)(v5 + 248));
    }
    else if ( !*(_DWORD *)(v5 + 136) || ShareAccess )
    {
      if ( *(_DWORD *)(v5 + 148) && v25 )
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 632),
          v26,
          v27,
          38,
          v58,
          *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
          *(_DWORD *)(v5 + 8),
          *(_QWORD *)(v5 + 48),
          (char)v2,
          *(_QWORD *)(v5 + 208),
          *(_QWORD *)(v5 + 216));
      }
      else if ( *(_DWORD *)(v5 + 152) && v24 )
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 632),
          v26,
          v27,
          39,
          v58,
          *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
          *(_DWORD *)(v5 + 8),
          *(_QWORD *)(v5 + 48),
          (char)v2,
          *(_QWORD *)(v5 + 224),
          *(_QWORD *)(v5 + 232));
      }
      else if ( !*(_DWORD *)(v5 + 140) || (ShareAccess & 1) != 0 )
      {
        if ( !*(_DWORD *)(v5 + 144) || (ShareAccess & 2) != 0 )
        {
          if ( (v60->Parameters.Create.Options & 1) == 0 )
          {
            v28 = KeAcquireSpinLockRaiseToDpc(v10 + 4);
            v29 = *(_DWORD *)(v8 + 1680) == 0;
            v63 = v28;
            if ( v29 || (unsigned int)(*(_DWORD *)(v5 + 4) - 3) > 2 )
            {
              v64 = -1073741667;
              TraceLoggingIrpCreateFailed(v8 + 32, "Device not started");
            }
            else
            {
              v30 = *(_DWORD *)(v5 + 8);
              *((_QWORD *)v19 + 1) = v8 + 32;
              v31 = v60;
              *v19 = v30;
              *((_QWORD *)v19 + 2) = v5;
              *((_QWORD *)v19 + 12) = v31->FileObject;
              *((_BYTE *)v19 + 117) = 0;
              *((_QWORD *)v19 + 6) = v19 + 10;
              *((_QWORD *)v19 + 5) = v19 + 10;
              *((_QWORD *)v19 + 4) = v19 + 6;
              *((_QWORD *)v19 + 3) = v19 + 6;
              KeInitializeSpinLock((PKSPIN_LOCK)v19 + 9);
              v32 = v61;
              v33 = v19 + 14;
              *((_BYTE *)v19 + 114) = 0;
              v34 = v32 + 16;
              v19[22] = 0;
              v19[23] = 32;
              v19[32] = 0;
              v35 = *(_QWORD *)v34;
              if ( *(char **)(*(_QWORD *)v34 + 8LL) != v34 )
                __fastfail(3u);
              *((_QWORD *)v19 + 8) = v34;
              *v33 = v35;
              *(_QWORD *)(v35 + 8) = v33;
              *(_QWORD *)v34 = v33;
              v36 = v60;
              *((_WORD *)v19 + 52) = v60->Parameters.Create.FileAttributes;
              v19[27] = *(_DWORD *)(v36->Parameters.WMI.ProviderId + 16);
              v37 = *((_QWORD *)v19 + 12);
              *((_WORD *)v19 + 56) = v36->Parameters.Create.ShareAccess;
              *((_BYTE *)v19 + 118) = PrivilegeValue.LowPart;
              v19[30] = 0;
              v19[31] = pSessionId;
              InitiatorProcess = IoGetInitiatorProcess(v37);
              v19[36] = 0;
              *((_QWORD *)v19 + 17) = InitiatorProcess;
              v60->FileObject->FsContext = v19;
              *((_BYTE *)v19 + 148) = v2->RequestorMode;
              LowPart = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1728));
              v43 = *(_DWORD *)(v8 + 208) + 1;
              LOBYTE(PrivilegeValue.LowPart) = LowPart;
              *(_DWORD *)(v8 + 208) = v43;
              if ( v43 == 2 )
              {
                WPP_RECORDER_SF_qsL(
                  *(_QWORD *)(v8 + 632),
                  v40,
                  v41,
                  v42,
                  v58,
                  *(_QWORD *)(v8 + 32),
                  (__int64)"incremented",
                  2);
                HidFdoRunTimePolicyEngine(v8 + 32, &PrivilegeValue);
                LowPart = PrivilegeValue.LowPart;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 1728), LowPart);
              _InterlockedIncrement((volatile signed __int32 *)(v5 + 136));
              *(_QWORD *)(v5 + 160) = PsGetCurrentProcessId();
              *(_QWORD *)(v5 + 168) = PsGetCurrentThreadId();
              if ( v25 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v5 + 140));
                *(_QWORD *)(v5 + 176) = PsGetCurrentProcessId();
                *(_QWORD *)(v5 + 184) = PsGetCurrentThreadId();
              }
              if ( v24 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v5 + 144));
                *(_QWORD *)(v5 + 192) = PsGetCurrentProcessId();
                *(_QWORD *)(v5 + 200) = PsGetCurrentThreadId();
              }
              if ( (ShareAccess & 1) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v5 + 148));
                *(_QWORD *)(v5 + 208) = PsGetCurrentProcessId();
                *(_QWORD *)(v5 + 216) = PsGetCurrentThreadId();
              }
              if ( (ShareAccess & 2) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v5 + 152));
                *(_QWORD *)(v5 + 224) = PsGetCurrentProcessId();
                *(_QWORD *)(v5 + 232) = PsGetCurrentThreadId();
              }
              if ( !ShareAccess )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v5 + 156));
                *(_QWORD *)(v5 + 240) = PsGetCurrentProcessId();
                *(_QWORD *)(v5 + 248) = PsGetCurrentThreadId();
              }
              v19 = 0LL;
              WPP_RECORDER_SF_qdqqlllll(
                *(_QWORD *)(v8 + 632),
                v44,
                v45,
                v46,
                v58,
                *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
                *(_DWORD *)(v5 + 8),
                *(_QWORD *)(v5 + 48),
                (char)v2,
                *(_DWORD *)(v5 + 136),
                *(_DWORD *)(v8 + 208),
                *(_DWORD *)(v5 + 148),
                *(_DWORD *)(v5 + 152),
                *(_DWORD *)(v5 + 156));
            }
            KeReleaseSpinLock(v10 + 4, v63);
            goto LABEL_44;
          }
          v50 = -1073741565;
          v51 = 43;
          goto LABEL_58;
        }
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 632),
          v26,
          v27,
          41,
          v58,
          *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
          *(_DWORD *)(v5 + 8),
          *(_QWORD *)(v5 + 48),
          (char)v2,
          *(_QWORD *)(v5 + 192),
          *(_QWORD *)(v5 + 200));
      }
      else
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 632),
          v26,
          v27,
          40,
          v58,
          *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
          *(_DWORD *)(v5 + 8),
          *(_QWORD *)(v5 + 48),
          (char)v2,
          *(_QWORD *)(v5 + 176),
          *(_QWORD *)(v5 + 184));
      }
    }
    else
    {
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v8 + 632),
        v26,
        v27,
        37,
        v58,
        *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
        *(_DWORD *)(v5 + 8),
        *(_QWORD *)(v5 + 48),
        (char)v2,
        *(_QWORD *)(v5 + 160),
        *(_QWORD *)(v5 + 168));
    }
    v50 = -1073741757;
    v51 = 42;
LABEL_58:
    v64 = v50;
    LOBYTE(v26) = 3;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v8 + 632),
      v26,
      4,
      v51,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
      *(_DWORD *)(v5 + 8),
      *(_QWORD *)(v5 + 48),
      (char)v2,
      v50);
    goto LABEL_44;
  }
  v64 = -1073741670;
  LOBYTE(v18) = 2;
  WPP_RECORDER_SF_qdqqd(
    *(_QWORD *)(v8 + 632),
    v18,
    4,
    34,
    (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
    *(_QWORD *)(*(_QWORD *)(v5 + 64) + 32LL),
    *(_DWORD *)(v5 + 8),
    *(_QWORD *)(v5 + 48),
    (char)v2,
    154);
LABEL_44:
  if ( v19 )
    ExFreePoolWithTag(v19, 0);
LABEL_46:
  v47 = v64;
  v2->IoStatus.Status = v64;
  IofCompleteRequest(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v48) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v48,
      4,
      45,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  return v47;
}
