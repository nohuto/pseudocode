/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C0010AF0
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C00108EC (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpLocateTcbSend @ 0x1C006D00C (TcpLocateTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0079C18 (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pq @ 0x1C00EACE8 (McTemplateK0pq.c)
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(_WORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // r13d
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // r12d
  __int16 v10; // dx
  unsigned __int64 v11; // rbx
  __int16 v13; // dx
  bool v14; // zf
  bool v15; // si
  _DWORD *v16; // rdx
  int v17; // ecx
  int v18; // edx
  int v19; // r8d
  int v20; // r9d
  int v21; // esi
  int v22; // ecx
  int v23; // r9d
  KSPIN_LOCK v24; // rdx
  unsigned __int64 v25; // r11
  unsigned int v26; // ecx
  unsigned __int64 v27; // r9
  __int64 *v28; // r8
  unsigned int v29; // r10d
  unsigned int v30; // eax
  int *v31; // rdx
  _QWORD *v32; // rbx
  KSPIN_LOCK v33; // rsi
  KSPIN_LOCK v34; // r13
  __int16 v35; // r15
  _QWORD *v36; // rax
  __int16 v37; // ax
  _DWORD *v38; // rcx
  int v39; // eax
  KSPIN_LOCK v40; // rax
  __int16 v41; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v42; // [rsp+5Ch] [rbp-ACh] BYREF
  int v43; // [rsp+60h] [rbp-A8h] BYREF
  KSPIN_LOCK v44; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v45; // [rsp+70h] [rbp-98h]
  __int64 *v46; // [rsp+78h] [rbp-90h]
  unsigned int v47; // [rsp+80h] [rbp-88h]
  _QWORD v48[6]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v49[28]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v50[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v51[2]; // [rsp+1A8h] [rbp+A0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v6[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v6[3] = v5;
    }
    v7 = v6[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = (unsigned __int16)SpinLock[60];
  v41 = 0;
  v9 = (v8 >> 9) & 3;
  v10 = (unsigned __int16)v8 >> 9;
  v11 = v7 / 0x3E8;
  if ( *((_DWORD *)SpinLock + 31) - *(_DWORD *)(*((_QWORD *)SpinLock + 90) + 8LL) >= 0 )
  {
    if ( (v10 & 3) != 3 && v9 != 3 )
      SpinLock[60] = v8 ^ (v8 ^ ((v10 - 1) << 9)) & 0x600;
    TcpCcmNotifyEvent((_DWORD)SpinLock, 7, 0, 0);
    SpinLock[60] &= 0xF9FFu;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
    {
      v50[0] = SpinLock;
      v50[1] = 0LL;
      McTemplateK0pq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SPURIOUS_RTO_DETECTION_END,
        v50,
        SpinLock,
        *((_DWORD *)SpinLock + 32),
        0);
    }
    return 0;
  }
  v13 = v8 ^ (v8 ^ ((v10 - 1) << 9)) & 0x600;
  SpinLock[60] = v13;
  if ( (v13 & 0x600) == 0x400 )
  {
    v14 = a2 == 0;
    if ( a2 )
    {
      TcpTerminateSpuriousRtoDetection(SpinLock, v9);
      v14 = a2 == 0;
    }
    v15 = v14;
  }
  else
  {
    v37 = SpinLock[296];
    if ( v37 && (v37 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 87) + 16LL) + 128LL);
    TcpCcmNotifyEvent((_DWORD)SpinLock, 7, 0, 0);
    v38 = (_DWORD *)*((_QWORD *)SpinLock + 90);
    SpinLock[60] &= 0xF9FFu;
    v39 = *((_DWORD *)SpinLock + 31);
    HIBYTE(v41) = 1;
    *v38 = v39;
    if ( (SpinLock[296] & 4) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 87) + 8LL) + 64LL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
    {
      v51[0] = SpinLock;
      v51[1] = 0LL;
      McTemplateK0pq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        v51,
        SpinLock,
        *((_DWORD *)SpinLock + 32),
        1);
    }
    v15 = a2 == 0;
    memset(v48, 0, 0x28uLL);
    LODWORD(v48[0]) = *((_DWORD *)SpinLock + 33);
    TcpLocateTcbSend(SpinLock, 0LL, v48);
    v40 = v48[1];
    *((_DWORD *)SpinLock + 32) = v48[0];
    *((_QWORD *)SpinLock + 38) = v40;
    if ( v40 )
    {
      *((_QWORD *)SpinLock + 39) = v48[2];
      *((_QWORD *)SpinLock + 40) = v48[3];
      *((_DWORD *)SpinLock + 82) = v48[4];
    }
  }
  if ( !v15 )
    return 0;
  v16 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v16[7] != *((_DWORD *)SpinLock + 43) || v16[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v16 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
  v17 = *((_DWORD *)SpinLock + 41);
  v18 = *((_DWORD *)SpinLock + 31);
  v19 = *((_DWORD *)SpinLock + 33);
  v20 = *((_DWORD *)SpinLock + 70);
  v21 = 2 * v17;
  if ( v20 + v18 - 2 * v17 - v19 < 0 || v18 + *((_DWORD *)SpinLock + 37) - v21 - v19 < 0 )
  {
    if ( v20 + v18 - v17 - v19 < 0
      || (v21 = *((_DWORD *)SpinLock + 41), v18 + *((_DWORD *)SpinLock + 37) - v17 - v19 < 0) )
    {
      v21 = 0;
    }
  }
  v42 = 0;
  if ( v21 )
  {
    if ( (SpinLock[60] & 0x600) != 0 )
    {
      v22 = v19;
      v23 = v18;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids,
          SpinLock,
          v21,
          v19);
        v22 = *((_DWORD *)SpinLock + 33);
        v23 = *((_DWORD *)SpinLock + 31);
      }
      v24 = *((_QWORD *)SpinLock + 36);
      v25 = *((_QWORD *)SpinLock + 35);
      v43 = v22;
      v26 = v22 - v23;
      v44 = v24;
      if ( v24 )
      {
        v27 = *(_QWORD *)(v24 + 24);
        v28 = *(__int64 **)(v24 + 8);
        v29 = *(_DWORD *)(v24 + 16);
        v45 = v27;
        v46 = v28;
        v47 = v29;
      }
      else
      {
        v29 = v47;
        v28 = v46;
        v27 = v45;
      }
      if ( v26 >= v25 )
      {
        v44 = 0LL;
      }
      else
      {
        if ( v26 >= v27 )
        {
          do
          {
            v24 = *(_QWORD *)v24;
            v26 -= v45;
            v27 = *(_QWORD *)(v24 + 24);
            v28 = *(__int64 **)(v24 + 8);
            v29 = *(_DWORD *)(v24 + 16);
            v45 = v27;
            v46 = v28;
            v47 = v29;
          }
          while ( v26 >= v27 );
          v44 = v24;
        }
        if ( v26 )
        {
          v30 = *((_DWORD *)v28 + 10) - v29;
          v45 = v27 - v26;
          if ( v26 >= v30 )
          {
            do
            {
              v28 = (__int64 *)*v28;
              v26 -= v30;
              v30 = *((_DWORD *)v28 + 10);
            }
            while ( v26 >= v30 );
            v46 = v28;
            v47 = v26;
          }
          else
          {
            v47 = v26 + v29;
          }
        }
      }
      v31 = &v43;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22LL,
          &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids,
          SpinLock,
          v21,
          *((_DWORD *)SpinLock + 32));
      }
      LODWORD(v31) = 0;
    }
    v32 = (_QWORD *)TcpBeginTcbSend((int)SpinLock, (int)v31, (__int64)&v42, (__int64)&v41, LockArray_high, v11, 0LL);
    if ( v32 )
    {
      v33 = *((_QWORD *)SpinLock + 86);
      if ( v33 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock + 86));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      v34 = *((_QWORD *)SpinLock + 2);
      v35 = v42 & 2;
      memset(v49, 0, 0xD8uLL);
      v49[3] = *((_QWORD *)SpinLock + 85);
      v49[10] = 0LL;
      LODWORD(v49[9]) = 0;
      v49[5] = v33;
      LOWORD(v49[7]) = 6;
      v49[1] = *((_QWORD *)SpinLock + 84);
      v49[2] = SpinLock + 56;
      HIDWORD(v49[7]) = (unsigned __int8)v41;
      v49[4] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v49[6]) = (unsigned __int16)SpinLock[85];
      HIDWORD(v49[8]) = *((_DWORD *)SpinLock + 68);
      do
      {
        v49[0] = v32;
        v36 = v32;
        if ( v32[20] )
        {
          LOWORD(v49[6]) = -1;
        }
        else
        {
          LOWORD(v49[6]) = 16;
          LOWORD(v49[8]) = v35;
        }
        v32 = (_QWORD *)*v32;
        *v36 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v34 + 48) + 16LL))(*(_QWORD *)(v34 + 40), v49);
      }
      while ( v32 );
      if ( v33 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v33);
      return 1;
    }
  }
  if ( (SpinLock[60] & 0x600) != 0 )
  {
    TcpTerminateSpuriousRtoDetection(SpinLock, v9);
    return 0;
  }
  if ( !HIBYTE(v41) )
    return 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return 1;
}
