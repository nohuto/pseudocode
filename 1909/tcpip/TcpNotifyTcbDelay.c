/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C003DD78
 * Callers:
 *     TcpReceive @ 0x1C0030270 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C0085414 (TcpFlushDelay.c)
 *     TcpOutputTcbDelay @ 0x1C014B580 (TcpOutputTcbDelay.c)
 * Callees:
 *     InetSetPathBHConfirmationAf @ 0x1C0001990 (InetSetPathBHConfirmationAf.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C003CB20 (TcpTryToEnterBHMode.c)
 *     TcpNotifyBacklogChangeSend @ 0x1C00626AC (TcpNotifyBacklogChangeSend.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00CF850 (InetSetPathConnectionFailedAf.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00D27B0 (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock)
{
  int v2; // ecx
  int v3; // r14d
  int v4; // r15d
  bool v5; // bp
  bool v6; // bp
  char v7; // di
  _DWORD *v8; // rdx
  __int64 v9; // rsi
  int v10; // r13d
  unsigned __int8 v11; // r12
  KSPIN_LOCK v12; // rcx
  KSPIN_LOCK v13; // rbp
  KSPIN_LOCK v14; // r13
  __int64 v15; // rax
  unsigned __int8 v16; // r14
  unsigned __int8 v17; // al
  char v18; // bp
  __int16 v19; // ax
  int v20; // [rsp+20h] [rbp-B8h]
  _QWORD v21[2]; // [rsp+30h] [rbp-A8h] BYREF
  int v22; // [rsp+40h] [rbp-98h]
  _BYTE v23[84]; // [rsp+44h] [rbp-94h] BYREF

  v2 = SpinLock[29];
  v3 = v2 & 0x20000;
  v4 = v2 & 0x40000;
  v5 = (v2 & 0x20000000) != 0;
  v2 &= 0xFFF9FFFF;
  v6 = (SpinLock[161] & 0x80000) != 0 && v5;
  SpinLock[29] = v2;
  v7 = 0;
  if ( (v2 & 0x10000) != 0 )
  {
    TcpNotifyBacklogChangeSend((PKSPIN_LOCK)SpinLock);
    if ( !v3 && !v4 )
      return;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) == 0 )
    {
LABEL_5:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v3 && !v4 && !v6 )
    goto LABEL_5;
  v8 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v8[7] != SpinLock[43] || v8[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v8 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  v9 = *((_QWORD *)SpinLock + 90);
  v10 = SpinLock[27];
  v11 = *((_BYTE *)SpinLock + 592);
  v20 = v10;
  if ( !v9 || (SpinLock[161] & 0x40) != 0 )
    v9 = 0LL;
  else
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v9);
  if ( v6 )
    SpinLock[29] &= ~0x20000000u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v9 )
  {
    if ( v6 )
    {
      v13 = *((_QWORD *)SpinLock + 3);
      v14 = *((_QWORD *)SpinLock + 2);
      memset(v23, 0, sizeof(v23));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_98b7e9707c903e7ea004fa814b8c1aea_Traceguids, v13);
      }
      v15 = *(_QWORD *)(v14 + 48);
      v21[0] = v13;
      v21[1] = v9;
      v22 = 8;
      (*(void (__fastcall **)(_QWORD *))(v15 + 96))(v21);
      if ( (SpinLock[30] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      v10 = v20;
    }
    if ( v3 )
    {
      v12 = *((_QWORD *)SpinLock + 88);
      if ( (*(_DWORD *)(v12 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v12 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v12 + 440) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL))(
        *((_QWORD *)SpinLock + 3),
        v9);
    }
    if ( !v4 )
      goto LABEL_18;
    if ( v10 < 4 )
      v16 = *((_BYTE *)SpinLock + 629);
    else
      v16 = *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 163LL) >> 1;
    if ( v11 == 1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 104LL))(v9);
      goto LABEL_30;
    }
    if ( v11 >= v16 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 159LL) && (int)SpinLock[27] >= 4 )
      {
        v17 = *((_BYTE *)SpinLock + 169);
        if ( v17 )
        {
          if ( v17 <= 2u )
          {
            if ( v17 == 1 )
              --*((_BYTE *)SpinLock + 592);
            *((_BYTE *)SpinLock + 169) = v17 + 1;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
            goto LABEL_30;
          }
          v19 = *((_WORD *)SpinLock + 60);
          if ( (v19 & 0x400) != 0 )
          {
            v7 = 1;
            *((_WORD *)SpinLock + 60) = v19 & 0xFBFF;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
          if ( v7 == 1 )
            InetSetPathBHConfirmationAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v9);
          goto LABEL_39;
        }
        if ( (SpinLock[30] & 0x400) != 0 )
        {
          v18 = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_27ad3d65c966355998c3d24f75c20664_Traceguids);
          }
        }
        else
        {
          v18 = TcpTryToEnterBHMode((__int64)SpinLock);
        }
      }
      else
      {
        v18 = 0;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( !v18 )
      {
LABEL_39:
        if ( v11 == v16 )
          (*(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 112LL))(
            *((_QWORD *)SpinLock + 3),
            v9);
      }
    }
LABEL_30:
    if ( v10 < 4 )
      InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v9);
LABEL_18:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v9);
  }
}
