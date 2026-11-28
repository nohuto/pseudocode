/*
 * XREFs of sub_1C0002900 @ 0x1C0002900
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C00034D0 @ 0x1C00034D0 (sub_1C00034D0.c)
 *     sub_1C0003620 @ 0x1C0003620 (sub_1C0003620.c)
 *     sub_1C0005FC0 @ 0x1C0005FC0 (sub_1C0005FC0.c)
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C0009340 @ 0x1C0009340 (sub_1C0009340.c)
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     sub_1C000FCA0 @ 0x1C000FCA0 (sub_1C000FCA0.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C00141CC @ 0x1C00141CC (sub_1C00141CC.c)
 *     sub_1C0014898 @ 0x1C0014898 (sub_1C0014898.c)
 *     sub_1C0015028 @ 0x1C0015028 (sub_1C0015028.c)
 *     sub_1C0017360 @ 0x1C0017360 (sub_1C0017360.c)
 *     sub_1C00185C4 @ 0x1C00185C4 (sub_1C00185C4.c)
 */

__int64 __fastcall sub_1C0002900(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char v4; // al
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int32 v7; // ebp
  __int64 v8; // r12
  __int64 v9; // rdi
  NTSTATUS RequestorSessionId; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  void *v13; // rcx
  KSPIN_LOCK *v14; // r13
  char *v15; // r8
  unsigned int v16; // r10d
  unsigned int v17; // r9d
  int v18; // edx
  char *v19; // rax
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // r15
  char v23; // r14
  KPROCESSOR_MODE v24; // dl
  __int64 v25; // rdx
  _QWORD *PoolWithQuotaTag; // rax
  int v27; // edx
  _QWORD *v28; // r15
  int v29; // edx
  int v30; // r8d
  __int64 v31; // rax
  int v32; // r12d
  int v33; // r9d
  int v34; // r9d
  KIRQL v35; // al
  bool v36; // zf
  char *v37; // r14
  char *v38; // rdx
  char *v39; // rax
  __int64 v40; // rcx
  char **v41; // rcx
  char *v42; // r13
  _QWORD *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 InitiatorProcess; // rax
  PEPROCESS RequestorProcess; // rcx
  __int64 ProcessImageFileName; // rax
  __int64 v49; // r12
  __int64 v50; // r14
  PVOID PoolWithTag; // rax
  PVOID v52; // r13
  KIRQL LowPart; // al
  int v54; // edx
  int v55; // r8d
  int v56; // r9d
  int v57; // ecx
  int v58; // edx
  int v59; // r8d
  int v60; // r9d
  int v61; // edx
  int v63; // [rsp+20h] [rbp-A8h]
  int v64; // [rsp+70h] [rbp-58h]
  char v65; // [rsp+74h] [rbp-54h]
  __int64 v66; // [rsp+78h] [rbp-50h]
  KSPIN_LOCK *SpinLock; // [rsp+80h] [rbp-48h]
  LUID PrivilegeValue; // [rsp+D0h] [rbp+8h] BYREF
  KIRQL v69; // [rsp+E0h] [rbp+18h]
  ULONG pSessionId; // [rsp+E8h] [rbp+20h] BYREF

  v2 = a2;
  pSessionId = 0;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 4, 30, (__int64)&unk_1C001E178);
  }
  v4 = *(_BYTE *)(a1 + 24);
  if ( v4 )
    v5 = *(_QWORD *)(a1 + 96);
  else
    v5 = a1;
  v6 = a1 + 32;
  if ( !v4 )
  {
    v7 = -1073741823;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(a2) = 3;
      sub_1C000C3A0(*(_QWORD *)(v5 + 632), a2, 4, 31, (__int64)&unk_1C001E178, *(_QWORD *)(v5 + 32), v2, 1);
    }
    sub_1C00141CC(v6, "Receive unexpected Open for FDO");
    goto LABEL_115;
  }
  v8 = *(_QWORD *)(v2 + 184);
  v9 = *(_QWORD *)(v6 + 64) + 32LL;
  v66 = v8;
  RequestorSessionId = IoGetRequestorSessionId((PIRP)v2, &pSessionId);
  v7 = RequestorSessionId;
  if ( RequestorSessionId < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v11 = *(_QWORD *)(v6 + 48);
      LOBYTE(v11) = 2;
      sub_1C0005FC0(
        *(_QWORD *)(v9 + 600),
        v11,
        4,
        32,
        (__int64)&unk_1C001E178,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        v2,
        RequestorSessionId);
    }
    goto LABEL_115;
  }
  if ( !pSessionId )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
    v13 = *(void **)(v12 + 32);
    if ( !v13 )
      v13 = *(void **)(v12 + 48);
    v7 = SeQuerySessionIdToken(v13, &pSessionId);
  }
  *(_QWORD *)(v2 + 56) = 0LL;
  v14 = 0LL;
  v15 = *(char **)(v9 + 80);
  v16 = *(_DWORD *)(v6 + 8);
  if ( !v15 )
    goto LABEL_25;
  if ( v15 == MmBadPointer )
    goto LABEL_25;
  v17 = *(_DWORD *)(v9 + 96);
  v18 = 0;
  if ( !v17 )
    goto LABEL_25;
  while ( 1 )
  {
    v19 = &v15[352 * v18];
    if ( *(_DWORD *)v19 == v16 )
      break;
    if ( ++v18 >= v17 )
      goto LABEL_25;
  }
  v14 = (KSPIN_LOCK *)&v15[352 * v18];
  if ( !v19 )
  {
LABEL_25:
    sub_1C0017360(v9, v16);
    if ( !v14 )
    {
      v7 = -1073741667;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C0014898(
          *(_QWORD *)(v9 + 600),
          *(_QWORD *)(v6 + 64),
          v20,
          v21,
          v63,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          v2,
          *(_DWORD *)(v6 + 8));
      sub_1C00141CC(v9, "Fail to find collection");
      goto LABEL_115;
    }
  }
  v22 = *(_QWORD *)(v2 + 184);
  PrivilegeValue = (LUID)7LL;
  if ( (*(_BYTE *)(v22 + 2) & 1) != 0 )
  {
    v23 = 1;
    v24 = 1;
  }
  else
  {
    v24 = *(_BYTE *)(v2 + 64);
    v23 = 0;
  }
  LOBYTE(PrivilegeValue.LowPart) = SeSinglePrivilegeCheck(PrivilegeValue, v24);
  if ( !LOBYTE(PrivilegeValue.LowPart) )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C00185C4(
        *(_QWORD *)(v9 + 600),
        4,
        4,
        41,
        v63,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        v2,
        *(_BYTE *)(v2 + 64),
        v23);
    if ( v23 )
    {
      v25 = *(_QWORD *)(v9 + 80) + 352LL * *(unsigned int *)(v6 + 12);
      sub_1C000FCA0(
        v9,
        *(unsigned __int16 *)(v25 + 8),
        *(unsigned __int16 *)(v25 + 10),
        *(unsigned __int8 *)(v2 + 64),
        *(_DWORD *)(*(_QWORD *)(v22 + 8) + 16LL));
    }
  }
  PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, 0xC0uLL, 0x43646948u);
  v28 = PoolWithQuotaTag;
  if ( PoolWithQuotaTag )
    sub_1C00104C0(PoolWithQuotaTag, 0LL, 192LL);
  if ( !v28 )
  {
    v7 = -1073741670;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v27) = 2;
      sub_1C0005FC0(
        *(_QWORD *)(v9 + 600),
        v27,
        4,
        34,
        (__int64)&unk_1C001E178,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        v2,
        154);
    }
    goto LABEL_113;
  }
  sub_1C00104C0(v28, 0LL, 192LL);
  v31 = *(_QWORD *)(v8 + 8);
  v32 = *(unsigned __int16 *)(v8 + 26);
  v64 = v32;
  v33 = *(_DWORD *)(v31 + 16);
  v65 = v33;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v29) = ((v33 & 3) != 0) + 3;
    sub_1C0003620(
      *(_QWORD *)(v9 + 600),
      v29,
      *(_QWORD *)(v6 + 64),
      v33,
      v63,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      v2,
      v33,
      v33 & 1,
      (v33 & 2) != 0,
      v32,
      v32);
    LOBYTE(v33) = v65;
  }
  if ( *(_DWORD *)(v6 + 156) )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0015028(
        *(_QWORD *)(v9 + 600),
        v29,
        v30,
        36,
        v63,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        v2,
        *(_QWORD *)(v6 + 240),
        *(_QWORD *)(v6 + 248));
LABEL_67:
    v7 = -1073741757;
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      goto LABEL_113;
    v34 = 42;
    goto LABEL_69;
  }
  if ( *(_DWORD *)(v6 + 136) && !v32 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0015028(
        *(_QWORD *)(v9 + 600),
        v29,
        v30,
        37,
        v63,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        v2,
        *(_QWORD *)(v6 + 160),
        *(_QWORD *)(v6 + 168));
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v6 + 148) && (v33 & 1) != 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0015028(
        *(_QWORD *)(v9 + 600),
        v29,
        v30,
        38,
        v63,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        v2,
        *(_QWORD *)(v6 + 208),
        *(_QWORD *)(v6 + 216));
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v6 + 152) && (v33 & 2) != 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0015028(
        *(_QWORD *)(v9 + 600),
        v29,
        v30,
        39,
        v63,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        v2,
        *(_QWORD *)(v6 + 224),
        *(_QWORD *)(v6 + 232));
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v6 + 140) && (v32 & 1) == 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0015028(
        *(_QWORD *)(v9 + 600),
        v29,
        v30,
        40,
        v63,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        v2,
        *(_QWORD *)(v6 + 176),
        *(_QWORD *)(v6 + 184));
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v6 + 144) && (v32 & 2) == 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0015028(
        *(_QWORD *)(v9 + 600),
        v29,
        v30,
        41,
        v63,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        v2,
        *(_QWORD *)(v6 + 192),
        *(_QWORD *)(v6 + 200));
    goto LABEL_67;
  }
  if ( (*(_DWORD *)(v66 + 16) & 1) == 0 )
  {
    SpinLock = v14 + 4;
    v35 = KeAcquireSpinLockRaiseToDpc(v14 + 4);
    v36 = *(_DWORD *)(v9 + 1648) == 0;
    v69 = v35;
    if ( v36 || (unsigned int)(*(_DWORD *)(v6 + 4) - 3) > 2 )
    {
      v7 = -1073741667;
      sub_1C00141CC(v9, "Device not started");
    }
    else
    {
      *(_DWORD *)v28 = *(_DWORD *)(v6 + 8);
      v28[1] = v9;
      v28[2] = v6;
      v37 = (char *)(v28 + 5);
      v28[12] = *(_QWORD *)(v66 + 48);
      *((_BYTE *)v28 + 117) = 0;
      v28[6] = v28 + 5;
      v28[5] = v28 + 5;
      v28[4] = v28 + 3;
      v28[3] = v28 + 3;
      KeInitializeSpinLock(v28 + 9);
      *((_BYTE *)v28 + 114) = 0;
      *((_DWORD *)v28 + 22) = *((_DWORD *)v14 + 14);
      if ( *((_DWORD *)v14 + 14) )
      {
        v38 = (char *)(v14 + 5);
        while ( 1 )
        {
          v39 = *(char **)v38;
          if ( *(char **)(*(_QWORD *)v38 + 8LL) != v38 )
            break;
          v40 = *(_QWORD *)v39;
          if ( *(char **)(*(_QWORD *)v39 + 8LL) != v39 )
            break;
          *(_QWORD *)v38 = v40;
          *(_QWORD *)(v40 + 8) = v38;
          v41 = (char **)v28[6];
          if ( *v41 != v37 )
            break;
          *(_QWORD *)v39 = v37;
          *((_QWORD *)v39 + 1) = v41;
          *v41 = v39;
          v28[6] = v39;
          v36 = (*((_DWORD *)v14 + 14))-- == 1;
          if ( v36 )
            goto LABEL_81;
        }
LABEL_82:
        __fastfail(3u);
      }
LABEL_81:
      v42 = (char *)(v14 + 2);
      *((_DWORD *)v28 + 23) = 32;
      v43 = v28 + 7;
      *((_DWORD *)v28 + 32) = 0;
      v44 = *(_QWORD *)v42;
      if ( *(char **)(*(_QWORD *)v42 + 8LL) != v42 )
        goto LABEL_82;
      *v43 = v44;
      v28[8] = v42;
      *(_QWORD *)(v44 + 8) = v43;
      *(_QWORD *)v42 = v43;
      *((_WORD *)v28 + 52) = *(_WORD *)(v66 + 24);
      *((_DWORD *)v28 + 27) = *(_DWORD *)(*(_QWORD *)(v66 + 8) + 16LL);
      v45 = v28[12];
      *((_WORD *)v28 + 56) = *(_WORD *)(v66 + 26);
      *((_BYTE *)v28 + 118) = PrivilegeValue.LowPart;
      *((_DWORD *)v28 + 30) = 0;
      *((_DWORD *)v28 + 31) = pSessionId;
      InitiatorProcess = IoGetInitiatorProcess(v45);
      v28[17] = InitiatorProcess;
      RequestorProcess = (PEPROCESS)InitiatorProcess;
      *((_DWORD *)v28 + 36) = 0;
      if ( (*(_BYTE *)(v2 + 64) == 1 || (*(_BYTE *)(v66 + 2) & 1) != 0)
        && (InitiatorProcess || (RequestorProcess = IoGetRequestorProcess((PIRP)v2)) != 0LL) )
      {
        ProcessImageFileName = PsGetProcessImageFileName(RequestorProcess);
        v49 = ProcessImageFileName;
        if ( ProcessImageFileName )
        {
          v50 = -1LL;
          do
            ++v50;
          while ( *(_BYTE *)(ProcessImageFileName + v50) );
          PrivilegeValue = (LUID)(unsigned int)(v50 + 1);
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, *(_QWORD *)&PrivilegeValue, 0x43646948u);
          v52 = PoolWithTag;
          if ( PoolWithTag )
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_1C00104C0)(PoolWithTag, 0LL, PrivilegeValue);
          v28[19] = v52;
          if ( v52 )
            sub_1C0010180(v52, v49, (unsigned int)v50);
        }
        v32 = v64;
      }
      *(_QWORD *)(*(_QWORD *)(v66 + 48) + 24LL) = v28;
      *((_BYTE *)v28 + 160) = *(_BYTE *)(v2 + 64);
      LowPart = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1704));
      v57 = *(_DWORD *)(v9 + 176) + 1;
      LOBYTE(PrivilegeValue.LowPart) = LowPart;
      *(_DWORD *)(v9 + 176) = v57;
      if ( v57 == 2 )
      {
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C0009340(*(_QWORD *)(v9 + 600), v54, v55, v56, v63, *(_QWORD *)v9, (__int64)"incremented", 2);
        sub_1C0008240(v9, &PrivilegeValue);
        LowPart = PrivilegeValue.LowPart;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1704), LowPart);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 136));
      *(_QWORD *)(v6 + 160) = PsGetCurrentProcessId();
      *(_QWORD *)(v6 + 168) = PsGetCurrentThreadId();
      if ( (v65 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 140));
        *(_QWORD *)(v6 + 176) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 184) = PsGetCurrentThreadId();
      }
      if ( (v65 & 2) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 144));
        *(_QWORD *)(v6 + 192) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 200) = PsGetCurrentThreadId();
      }
      if ( (v32 & 1) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 148));
        *(_QWORD *)(v6 + 208) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 216) = PsGetCurrentThreadId();
      }
      if ( (v32 & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
        *(_QWORD *)(v6 + 224) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 232) = PsGetCurrentThreadId();
      }
      if ( !v32 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 156));
        *(_QWORD *)(v6 + 240) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 248) = PsGetCurrentThreadId();
      }
      v28 = 0LL;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C00034D0(
          *(_QWORD *)(v9 + 600),
          v58,
          v59,
          v60,
          v63,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          v2,
          *(_DWORD *)(v6 + 136),
          *(_DWORD *)(v9 + 176),
          *(_DWORD *)(v6 + 148),
          *(_DWORD *)(v6 + 152),
          *(_DWORD *)(v6 + 156));
    }
    KeReleaseSpinLock(SpinLock, v69);
    goto LABEL_113;
  }
  v7 = -1073741565;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v34 = 43;
LABEL_69:
    LOBYTE(v29) = 3;
    sub_1C0005FC0(
      *(_QWORD *)(v9 + 600),
      v29,
      4,
      v34,
      (__int64)&unk_1C001E178,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      v2,
      v7);
  }
LABEL_113:
  if ( v28 )
    ExFreePoolWithTag(v28, 0);
LABEL_115:
  *(_DWORD *)(v2 + 48) = v7;
  IofCompleteRequest((PIRP)v2, 0);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v61) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v61, 4, 45, (__int64)&unk_1C001E178);
  }
  return v7;
}
