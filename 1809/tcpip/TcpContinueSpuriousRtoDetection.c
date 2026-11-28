/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C005F20C
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateTcbSend @ 0x1C005ECBC (TcpUpdateTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0060008 (NlppIsCachedPathInformationValid.c)
 *     TcpLocateTcbSend @ 0x1C006002C (TcpLocateTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009AD9C (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(unsigned __int16 *SpinLock, int a2)
{
  unsigned int LockArray_high; // r13d
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // r8d
  KSPIN_LOCK v9; // rax
  unsigned int v10; // r12d
  __int16 v11; // dx
  unsigned __int64 v12; // rbx
  unsigned __int16 v14; // dx
  _BYTE *v15; // r10
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  unsigned int v19; // esi
  int v20; // edx
  unsigned int *v21; // rdx
  __int64 v22; // rax
  _QWORD *v23; // rbx
  KSPIN_LOCK v24; // rsi
  KSPIN_LOCK v25; // r13
  __int16 v26; // r15
  _QWORD *v27; // rax
  unsigned __int16 v28; // ax
  _DWORD *v29; // rcx
  int v30; // eax
  _BYTE *v31; // [rsp+48h] [rbp-C0h]
  unsigned __int8 v32; // [rsp+58h] [rbp-B0h] BYREF
  char v33; // [rsp+59h] [rbp-AFh]
  __int16 v34[6]; // [rsp+5Ch] [rbp-ACh] BYREF
  _QWORD v35[28]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v36[10]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v37[2]; // [rsp+170h] [rbp+68h] BYREF
  _QWORD v38[2]; // [rsp+180h] [rbp+78h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v6[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v6[3] = v5;
    }
    v7 = v6[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = SpinLock[60];
  v32 = 0;
  v9 = *((_QWORD *)SpinLock + 98);
  v33 = 0;
  v10 = (v8 >> 8) & 3;
  v11 = BYTE1(v8);
  v12 = v7 / 0x3E8;
  if ( *((_DWORD *)SpinLock + 31) - *(_DWORD *)(v9 + 8) >= 0 )
  {
    if ( (BYTE1(v8) & 3) != 3 && v10 != 3 )
      SpinLock[60] = v8 ^ (v8 ^ ((v11 - 1) << 8)) & 0x300;
    TcpCcmNotifyEvent((__int64)SpinLock, 7u, 0, 0, 0);
    SpinLock[60] &= 0xFCFFu;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F32 & 0x20) != 0 )
    {
      v37[0] = SpinLock;
      v37[1] = 0LL;
      McTemplateK0pq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SPURIOUS_RTO_DETECTION_END,
        v37,
        SpinLock,
        *((_DWORD *)SpinLock + 32));
    }
    return 0;
  }
  v14 = v8 ^ (v8 ^ ((v11 - 1) << 8)) & 0x300;
  SpinLock[60] = v14;
  if ( (v14 & 0x300) == 0x200 )
  {
    if ( a2 )
      goto LABEL_48;
  }
  else
  {
    v28 = SpinLock[332];
    if ( v28 && (v28 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 96) + 16LL) + 128LL);
    TcpCcmNotifyEvent((__int64)SpinLock, 7u, 0, 0, 1);
    v29 = (_DWORD *)*((_QWORD *)SpinLock + 98);
    SpinLock[60] &= 0xFCFFu;
    v30 = *((_DWORD *)SpinLock + 31);
    v33 = 1;
    *v29 = v30;
    if ( (SpinLock[332] & 4) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 96) + 8LL) + 8LL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F32 & 0x20) != 0 )
    {
      v38[0] = SpinLock;
      v38[1] = 0LL;
      McTemplateK0pq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        v38,
        SpinLock,
        *((_DWORD *)SpinLock + 32));
    }
    TcpUpdateTcbSend((__int64)SpinLock, *((_DWORD *)SpinLock + 33));
    if ( a2 )
      return 0;
  }
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), *((_QWORD *)SpinLock + 3)) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
    v15 = 0LL;
  }
  v16 = *((_DWORD *)SpinLock + 41);
  v17 = *((_DWORD *)SpinLock + 33);
  v18 = *((_DWORD *)SpinLock + 31);
  v19 = 2 * v16;
  if ( v18 + *((_DWORD *)SpinLock + 84) - v17 - 2 * v16 < 0 || (int)(v18 + *((_DWORD *)SpinLock + 37) - v17 - v19) < 0 )
  {
    if ( v18 + *((_DWORD *)SpinLock + 84) - v16 - v17 < 0
      || (v19 = *((_DWORD *)SpinLock + 41), v18 + *((_DWORD *)SpinLock + 37) - v16 - v17 < 0) )
    {
      v19 = (unsigned int)v15;
    }
  }
  v34[0] = (__int16)v15;
  if ( !v19 )
    goto LABEL_54;
  if ( (SpinLock[60] & 0x300) != 0 )
  {
    v20 = v17;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        23LL,
        &WPP_a5d6c82c4c503fbc70f13aac881aff6a_Traceguids,
        SpinLock,
        v19,
        v17);
      v20 = *((_DWORD *)SpinLock + 33);
    }
    v36[0] = v20;
    TcpLocateTcbSend(SpinLock, 0LL, v36);
    v21 = v36;
    v31 = 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        22LL,
        &WPP_a5d6c82c4c503fbc70f13aac881aff6a_Traceguids,
        SpinLock,
        v19,
        *((_DWORD *)SpinLock + 32));
      v15 = 0LL;
    }
    v31 = v15;
    v21 = 0LL;
  }
  v22 = TcpBeginTcbSend((__int64)SpinLock, v21, v19, 16, v34, &v32, LockArray_high, v12, v31);
  LOBYTE(v15) = 0;
  v23 = (_QWORD *)v22;
  if ( !v22 )
  {
LABEL_54:
    if ( (SpinLock[60] & 0x300) == 0 )
    {
      if ( v33 != (_BYTE)v15 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        return 1;
      }
      return 0;
    }
LABEL_48:
    TcpTerminateSpuriousRtoDetection(SpinLock, v10);
    return 0;
  }
  v24 = *((_QWORD *)SpinLock + 95);
  if ( v24 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock
                                                                                                 + 95));
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v25 = *((_QWORD *)SpinLock + 2);
  v26 = v34[0] & 2;
  memset(v35, 0, 0xD8uLL);
  v35[3] = *((_QWORD *)SpinLock + 94);
  v35[10] = 0LL;
  LODWORD(v35[9]) = 0;
  v35[5] = v24;
  LOWORD(v35[7]) = 6;
  v35[1] = *((_QWORD *)SpinLock + 93);
  v35[2] = SpinLock + 56;
  HIDWORD(v35[7]) = v32;
  v35[4] = *((_QWORD *)SpinLock + 3);
  HIDWORD(v35[6]) = SpinLock[85];
  HIDWORD(v35[8]) = *((_DWORD *)SpinLock + 83);
  do
  {
    v35[0] = v23;
    v27 = v23;
    if ( v23[20] )
    {
      LOWORD(v35[6]) = -1;
    }
    else
    {
      LOWORD(v35[6]) = 16;
      LOWORD(v35[8]) = v26;
    }
    v23 = (_QWORD *)*v23;
    *v27 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v25 + 48) + 16LL))(*(_QWORD *)(v25 + 40), v35);
  }
  while ( v23 );
  if ( v24 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v24);
  return 1;
}
