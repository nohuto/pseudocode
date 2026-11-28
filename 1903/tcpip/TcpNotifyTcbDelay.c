/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C005754C
 * Callers:
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C0084424 (TcpFlushDelay.c)
 *     TcpOutputTcbDelay @ 0x1C014BBB0 (TcpOutputTcbDelay.c)
 * Callees:
 *     InetSetPathBHConfirmationAf @ 0x1C0001990 (InetSetPathBHConfirmationAf.c)
 *     TcpNotifyBacklogChangeSend @ 0x1C003D9AC (TcpNotifyBacklogChangeSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C00562F4 (TcpTryToEnterBHMode.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00CCF00 (InetSetPathConnectionFailedAf.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00CFE60 (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock, __int64 a2)
{
  int v3; // ecx
  int v4; // r14d
  int v5; // r15d
  bool v6; // bp
  bool v7; // bp
  char v8; // di
  _DWORD *v9; // rdx
  __int64 v10; // rsi
  int v11; // r13d
  unsigned __int8 v12; // r12
  KSPIN_LOCK v13; // rcx
  KSPIN_LOCK v14; // rbp
  KSPIN_LOCK v15; // r13
  __int64 v16; // rax
  unsigned __int8 v17; // r14
  unsigned __int8 v18; // al
  char v19; // bp
  __int16 v20; // ax
  int v21; // [rsp+20h] [rbp-B8h]
  _QWORD v22[2]; // [rsp+30h] [rbp-A8h] BYREF
  int v23; // [rsp+40h] [rbp-98h]
  _BYTE v24[84]; // [rsp+44h] [rbp-94h] BYREF

  v3 = SpinLock[29];
  v4 = v3 & 0x20000;
  v5 = v3 & 0x40000;
  v6 = (v3 & 0x20000000) != 0;
  v3 &= 0xFFF9FFFF;
  v7 = (SpinLock[161] & 0x80000) != 0 && v6;
  SpinLock[29] = v3;
  v8 = 0;
  if ( (v3 & 0x10000) != 0 )
  {
    TcpNotifyBacklogChangeSend((KSPIN_LOCK *)SpinLock, a2);
    if ( !v4 && !v5 )
      return;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) == 0 )
    {
LABEL_5:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v4 && !v5 && !v7 )
    goto LABEL_5;
  v9 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v9[7] != SpinLock[43] || v9[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v9 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  v10 = *((_QWORD *)SpinLock + 90);
  v11 = SpinLock[27];
  v12 = *((_BYTE *)SpinLock + 592);
  v21 = v11;
  if ( !v10 || (SpinLock[161] & 0x40) != 0 )
    v10 = 0LL;
  else
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v10);
  if ( v7 )
    SpinLock[29] &= ~0x20000000u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v10 )
  {
    if ( v7 )
    {
      v14 = *((_QWORD *)SpinLock + 3);
      v15 = *((_QWORD *)SpinLock + 2);
      memset(v24, 0, sizeof(v24));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_98b7e9707c903e7ea004fa814b8c1aea_Traceguids, v14);
      }
      v16 = *(_QWORD *)(v15 + 48);
      v22[0] = v14;
      v22[1] = v10;
      v23 = 8;
      (*(void (__fastcall **)(_QWORD *))(v16 + 96))(v22);
      if ( (SpinLock[30] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      v11 = v21;
    }
    if ( v4 )
    {
      v13 = *((_QWORD *)SpinLock + 88);
      if ( (*(_DWORD *)(v13 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v13 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v13 + 440) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL))(
        *((_QWORD *)SpinLock + 3),
        v10);
    }
    if ( !v5 )
      goto LABEL_18;
    if ( v11 < 4 )
      v17 = *((_BYTE *)SpinLock + 629);
    else
      v17 = *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 163LL) >> 1;
    if ( v12 == 1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 104LL))(v10);
      goto LABEL_30;
    }
    if ( v12 >= v17 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 159LL) && (int)SpinLock[27] >= 4 )
      {
        v18 = *((_BYTE *)SpinLock + 169);
        if ( v18 )
        {
          if ( v18 <= 2u )
          {
            if ( v18 == 1 )
              --*((_BYTE *)SpinLock + 592);
            *((_BYTE *)SpinLock + 169) = v18 + 1;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
            goto LABEL_30;
          }
          v20 = *((_WORD *)SpinLock + 60);
          if ( (v20 & 0x400) != 0 )
          {
            v8 = 1;
            *((_WORD *)SpinLock + 60) = v20 & 0xFBFF;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
          if ( v8 == 1 )
            InetSetPathBHConfirmationAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v10);
          goto LABEL_39;
        }
        if ( (SpinLock[30] & 0x400) != 0 )
        {
          v19 = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_27ad3d65c966355998c3d24f75c20664_Traceguids);
          }
        }
        else
        {
          v19 = TcpTryToEnterBHMode((__int64)SpinLock);
        }
      }
      else
      {
        v19 = 0;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( !v19 )
      {
LABEL_39:
        if ( v12 == v17 )
          (*(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 112LL))(
            *((_QWORD *)SpinLock + 3),
            v10);
      }
    }
LABEL_30:
    if ( v11 < 4 )
      InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v10);
LABEL_18:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v10);
  }
}
