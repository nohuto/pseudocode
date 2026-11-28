/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C00BC488
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C004FF04 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BC3D0 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpCcmSpuriousTimeout @ 0x1C00BCA70 (TcpCcmSpuriousTimeout.c)
 *     TcpUpdateTcbSend @ 0x1C00BCBA4 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pq @ 0x1C0133AF4 (McTemplateK0pq.c)
 *     WPP_SF_qDd @ 0x1C0138654 (WPP_SF_qDd.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(_WORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // r8d
  int v9; // r13d
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int16 v12; // dx
  _DWORD *v13; // rdx
  int v14; // ecx
  int v15; // r15d
  int v16; // esi
  int v17; // edx
  unsigned int v18; // r14d
  int v19; // ecx
  int v20; // edx
  unsigned __int64 v21; // r11
  unsigned int v22; // ecx
  KSPIN_LOCK v23; // rdx
  unsigned __int64 v24; // r9
  __int64 *v25; // r8
  int v26; // r10d
  unsigned int v27; // eax
  __int64 *v28; // rdx
  _QWORD *v29; // rbx
  KSPIN_LOCK v30; // rsi
  KSPIN_LOCK v31; // r13
  __int16 v32; // r14
  _QWORD *v33; // rax
  __int16 v35; // ax
  _DWORD *v36; // rcx
  int v37; // eax
  int v38; // [rsp+28h] [rbp-E0h]
  int v39; // [rsp+28h] [rbp-E0h]
  int v40; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v41; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v42; // [rsp+60h] [rbp-A8h]
  _QWORD v43[6]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v44[28]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v45[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v46[2]; // [rsp+188h] [rbp+80h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v42 = LockArray_high;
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
  v8 = (unsigned __int16)SpinLock[60];
  LOWORD(v40) = 0;
  v9 = (v8 >> 8) & 3;
  v10 = (unsigned __int16)v8;
  LOWORD(v10) = BYTE1(v8);
  v11 = v7 / 0x3E8;
  if ( *((_DWORD *)SpinLock + 31) - *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 8LL) >= 0 )
  {
    if ( (BYTE1(v8) & 3) != 3 && v9 != 3 )
      SpinLock[60] = v8 ^ (v8 ^ (((_WORD)v10 - 1) << 8)) & 0x300;
    TcpCcmSpuriousTimeout(SpinLock, 0LL);
    SpinLock[60] &= 0xFCFFu;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0)
      && (byte_1C020ACB2 & 0x20) != 0 )
    {
      v38 = *((_DWORD *)SpinLock + 32);
      v45[1] = 0LL;
      v45[0] = SpinLock;
      McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SPURIOUS_RTO_DETECTION_END, v45, SpinLock, v38);
    }
    return 0;
  }
  v12 = v8 ^ (v8 ^ (((_WORD)v10 - 1) << 8)) & 0x300;
  SpinLock[60] = v12;
  LOWORD(v10) = v12 & 0x300;
  if ( (_WORD)v10 == 512 )
  {
    if ( a2 )
    {
LABEL_64:
      TcpTerminateSpuriousRtoDetection((__int64)SpinLock, v9);
      return 0;
    }
  }
  else
  {
    v35 = SpinLock[308];
    if ( v35 && (v35 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91) + 16LL) + 128LL);
    LOBYTE(v10) = 1;
    TcpCcmSpuriousTimeout(SpinLock, v10);
    v36 = (_DWORD *)*((_QWORD *)SpinLock + 93);
    SpinLock[60] &= 0xFCFFu;
    v37 = *((_DWORD *)SpinLock + 31);
    BYTE1(v40) = 1;
    *v36 = v37;
    if ( (SpinLock[308] & 4) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91) + 8LL) + 64LL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0)
      && (byte_1C020ACB2 & 0x20) != 0 )
    {
      v39 = *((_DWORD *)SpinLock + 32);
      v46[1] = 0LL;
      v46[0] = SpinLock;
      McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT, v46, SpinLock, v39);
    }
    TcpUpdateTcbSend(SpinLock, *((unsigned int *)SpinLock + 33));
    if ( a2 )
      return 0;
  }
  v13 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v13[7] != *((_DWORD *)SpinLock + 43) || v13[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v13 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  v14 = *((_DWORD *)SpinLock + 41);
  v15 = *((_DWORD *)SpinLock + 31);
  v16 = *((_DWORD *)SpinLock + 33);
  v17 = *((_DWORD *)SpinLock + 72);
  v18 = 2 * v14;
  if ( v17 + v15 - 2 * v14 - v16 < 0 || (int)(v15 + *((_DWORD *)SpinLock + 37) - v18 - v16) < 0 )
  {
    if ( v17 + v15 - v14 - v16 < 0 || v15 + *((_DWORD *)SpinLock + 37) - v14 - v16 < 0 )
      v18 = 0;
    else
      v18 = *((_DWORD *)SpinLock + 41);
  }
  v41 = 0;
  if ( v18 )
  {
    if ( (SpinLock[60] & 0x300) != 0 )
    {
      memset(v43, 0, 0x28uLL);
      v19 = v16;
      v20 = v15;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_afd1fb13a0893854d0f83d4087f394df_Traceguids,
          SpinLock,
          v18,
          v16);
        v19 = *((_DWORD *)SpinLock + 33);
        v20 = *((_DWORD *)SpinLock + 31);
      }
      v21 = *((_QWORD *)SpinLock + 36);
      LODWORD(v43[0]) = v19;
      v22 = v19 - v20;
      v23 = *((_QWORD *)SpinLock + 37);
      v43[1] = v23;
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 24);
        v25 = *(__int64 **)(v23 + 8);
        v26 = *(_DWORD *)(v23 + 16);
        v43[2] = v24;
        v43[3] = v25;
        LODWORD(v43[4]) = v26;
      }
      else
      {
        v26 = v43[4];
        v25 = (__int64 *)v43[3];
        v24 = v43[2];
      }
      if ( v22 >= v21 )
      {
        v43[1] = 0LL;
      }
      else
      {
        if ( v22 >= v24 )
        {
          do
          {
            v23 = *(_QWORD *)v23;
            v22 -= LODWORD(v43[2]);
            v24 = *(_QWORD *)(v23 + 24);
            v25 = *(__int64 **)(v23 + 8);
            v26 = *(_DWORD *)(v23 + 16);
            v43[2] = v24;
            v43[3] = v25;
            LODWORD(v43[4]) = v26;
          }
          while ( v22 >= v24 );
          v43[1] = v23;
        }
        if ( v22 )
        {
          v27 = *((_DWORD *)v25 + 10) - v26;
          v43[2] = v24 - v22;
          if ( v22 >= v27 )
          {
            do
            {
              v25 = (__int64 *)*v25;
              v22 -= v27;
              v27 = *((_DWORD *)v25 + 10);
            }
            while ( v22 >= v27 );
            v43[3] = v25;
            LODWORD(v43[4]) = v22;
          }
          else
          {
            LODWORD(v43[4]) = v22 + v26;
          }
        }
      }
      v28 = v43;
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
          &WPP_afd1fb13a0893854d0f83d4087f394df_Traceguids,
          SpinLock,
          v18,
          *((_DWORD *)SpinLock + 32));
      }
      v28 = 0LL;
    }
    v29 = (_QWORD *)TcpBeginTcbSend((__int64)SpinLock, v28, v18, 16, &v41, (unsigned __int8 *)&v40, v42, v11, 0LL);
    if ( v29 )
    {
      v30 = *((_QWORD *)SpinLock + 90);
      if ( v30 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock + 90));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      v31 = *((_QWORD *)SpinLock + 2);
      v32 = v41 & 2;
      memset(v44, 0, 0xD8uLL);
      v44[3] = *((_QWORD *)SpinLock + 89);
      LOWORD(v44[7]) = 6;
      v44[1] = *((_QWORD *)SpinLock + 88);
      v44[2] = SpinLock + 56;
      HIDWORD(v44[7]) = (unsigned __int8)v40;
      v44[4] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v44[6]) = (unsigned __int16)SpinLock[85];
      HIDWORD(v44[8]) = *((_DWORD *)SpinLock + 70);
      v44[5] = v30;
      do
      {
        v44[0] = v29;
        v33 = v29;
        if ( v29[20] || v29[40] )
        {
          LOWORD(v44[6]) = -1;
        }
        else
        {
          LOWORD(v44[6]) = 16;
          LOWORD(v44[8]) = v32;
        }
        v29 = (_QWORD *)*v29;
        *v33 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v31 + 48) + 16LL))(*(_QWORD *)(v31 + 40), v44);
      }
      while ( v29 );
      if ( v30 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v30);
      return 1;
    }
  }
  if ( (SpinLock[60] & 0x300) != 0 )
    goto LABEL_64;
  if ( BYTE1(v40) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return 1;
  }
  return 0;
}
