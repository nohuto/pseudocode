/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C00349C8
 * Callers:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C00BF144 (TcpFlushDelay.c)
 *     TcpOutputTcbDelay @ 0x1C014A060 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpNotifyBacklogChangeSend @ 0x1C0098384 (TcpNotifyBacklogChangeSend.c)
 *     TcpTryToEnterBHMode @ 0x1C00C8E98 (TcpTryToEnterBHMode.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00E1A2C (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     InetSetPathBHConfirmationAf @ 0x1C01BB45C (InetSetPathBHConfirmationAf.c)
 */

void __fastcall TcpNotifyTcbDelay(KSPIN_LOCK *SpinLock)
{
  int v2; // ecx
  int v3; // r14d
  int v4; // r15d
  bool v5; // bp
  bool v6; // bp
  char v7; // di
  _DWORD *v8; // rdx
  KSPIN_LOCK v9; // rsi
  int v10; // r13d
  unsigned __int8 v11; // r12
  KSPIN_LOCK v12; // rcx
  unsigned __int8 v13; // r14
  KSPIN_LOCK v14; // rdi
  KSPIN_LOCK v15; // rbp
  __int64 v16; // rax
  unsigned __int8 v17; // al
  char v18; // bp
  KSPIN_LOCK v19; // rbp
  KSPIN_LOCK v20; // r13
  __int64 v21; // rax
  __int16 v22; // ax
  int v23; // [rsp+20h] [rbp-128h]
  _QWORD v24[14]; // [rsp+30h] [rbp-118h] BYREF
  _QWORD v25[14]; // [rsp+A0h] [rbp-A8h] BYREF

  v2 = *((_DWORD *)SpinLock + 29);
  v3 = v2 & 0x20000;
  v4 = v2 & 0x40000;
  v5 = (v2 & 0x20000000) != 0;
  v2 &= 0xFFF9FFFF;
  v6 = (*((_DWORD *)SpinLock + 173) & 0x80000) != 0 && v5;
  *((_DWORD *)SpinLock + 29) = v2;
  v7 = 0;
  if ( (v2 & 0x10000) != 0 )
  {
    TcpNotifyBacklogChangeSend(SpinLock);
    if ( !v3 && !v4 )
      return;
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 )
    {
LABEL_5:
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      return;
    }
  }
  if ( !v3 && !v4 && !v6 )
    goto LABEL_5;
  v8 = (_DWORD *)SpinLock[3];
  if ( v8[7] != *((_DWORD *)SpinLock + 43) || v8[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v8 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  v9 = SpinLock[95];
  v10 = *((_DWORD *)SpinLock + 27);
  v11 = *((_BYTE *)SpinLock + 640);
  v23 = v10;
  if ( !v9 || (*((_DWORD *)SpinLock + 173) & 0x40) != 0 )
    v9 = 0LL;
  else
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 128LL))(v9);
  if ( v6 )
    *((_DWORD *)SpinLock + 29) &= ~0x20000000u;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( v9 )
  {
    if ( v6 )
    {
      v19 = SpinLock[3];
      v20 = SpinLock[2];
      memset(v24, 0, 0x68uLL);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_02c6f8643dba36e8a0f263d17a1ba1de_Traceguids, v19);
      }
      v21 = *(_QWORD *)(v20 + 48);
      v24[0] = v19;
      v24[1] = v9;
      LODWORD(v24[2]) = 8;
      (*(void (__fastcall **)(_QWORD *))(v21 + 96))(v24);
      if ( (SpinLock[15] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel(SpinLock);
      }
      v10 = v23;
    }
    if ( v3 )
    {
      v12 = SpinLock[93];
      if ( (*(_DWORD *)(v12 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v12 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v12 + 440) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 120LL))(SpinLock[3], v9);
    }
    if ( !v4 )
      goto LABEL_20;
    if ( v10 < 4 )
      v13 = *((_BYTE *)SpinLock + 677);
    else
      v13 = *(_BYTE *)(SpinLock[2] + 163) >> 1;
    if ( v11 == 1 )
    {
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 104LL))(v9);
      goto LABEL_26;
    }
    if ( v11 >= v13 )
    {
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      if ( *(_BYTE *)(SpinLock[2] + 159) && *((int *)SpinLock + 27) >= 4 )
      {
        v17 = *((_BYTE *)SpinLock + 169);
        if ( v17 )
        {
          if ( v17 <= 2u )
          {
            if ( v17 == 1 )
              --*((_BYTE *)SpinLock + 640);
            *((_BYTE *)SpinLock + 169) = v17 + 1;
            KeReleaseSpinLockFromDpcLevel(SpinLock);
            goto LABEL_26;
          }
          v22 = *((_WORD *)SpinLock + 60);
          if ( (v22 & 0x400) != 0 )
          {
            v7 = 1;
            *((_WORD *)SpinLock + 60) = v22 & 0xFBFF;
          }
          KeReleaseSpinLockFromDpcLevel(SpinLock);
          if ( v7 == 1 )
            InetSetPathBHConfirmationAf(SpinLock[2], SpinLock[3], v9);
          goto LABEL_37;
        }
        if ( (SpinLock[15] & 0x400) != 0 )
        {
          v18 = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_8aaee85ae72934b774c03b8096a7bb8f_Traceguids);
          }
        }
        else
        {
          v18 = TcpTryToEnterBHMode(SpinLock);
        }
      }
      else
      {
        v18 = 0;
      }
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      if ( !v18 )
      {
LABEL_37:
        if ( v11 == v13 )
          (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 112LL))(SpinLock[3], v9);
      }
    }
LABEL_26:
    if ( v10 < 4 )
    {
      v14 = SpinLock[3];
      v15 = SpinLock[2];
      memset(v25, 0, 0x68uLL);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_02c6f8643dba36e8a0f263d17a1ba1de_Traceguids, v14);
      }
      v16 = *(_QWORD *)(v15 + 48);
      v25[0] = v14;
      v25[1] = v9;
      LODWORD(v25[2]) = 16;
      (*(void (__fastcall **)(_QWORD *))(v16 + 96))(v25);
    }
LABEL_20:
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 136LL))(v9);
  }
}
