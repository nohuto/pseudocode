/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C006743C
 * Callers:
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpComputeBacklogTcbSend @ 0x1C006A274 (TcpComputeBacklogTcbSend.c)
 *     TcpTryToEnterBHMode @ 0x1C008EF30 (TcpTryToEnterBHMode.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C011240C (TcpExitBHModeDuetoAckRcved.c)
 *     InetSetPathBHConfirmationAf @ 0x1C01A485C (InetSetPathBHConfirmationAf.c)
 */

void __fastcall TcpNotifyTcbDelay(KSPIN_LOCK *SpinLock)
{
  int v2; // ecx
  char v3; // di
  int v4; // r12d
  int v5; // r15d
  char v6; // r14
  unsigned int v7; // ecx
  _DWORD *v8; // rdx
  KSPIN_LOCK v9; // rsi
  unsigned __int8 v10; // r13
  KSPIN_LOCK v11; // rcx
  unsigned __int8 v12; // r15
  KSPIN_LOCK v13; // rdi
  KSPIN_LOCK v14; // r14
  __int64 v15; // rax
  unsigned __int8 v16; // al
  char v17; // r14
  KSPIN_LOCK v18; // r14
  KSPIN_LOCK v19; // r13
  __int64 v20; // rax
  __int16 v21; // ax
  unsigned __int8 v22; // [rsp+28h] [rbp-E0h]
  int v23; // [rsp+2Ch] [rbp-DCh]
  __int64 v24; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v25[14]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v26[14]; // [rsp+A8h] [rbp-60h] BYREF

  v2 = *((_DWORD *)SpinLock + 29);
  v3 = 0;
  v4 = v2 & 0x80000;
  v5 = v2 & 0x100000;
  if ( (*((_DWORD *)SpinLock + 155) & 0x100000) == 0 || (v6 = 1, v2 >= 0) )
    v6 = 0;
  v7 = v2 & 0xFFE7FFFF;
  *((_DWORD *)SpinLock + 29) = v7;
  if ( (v7 & 0x40000) != 0 )
  {
    *((_DWORD *)SpinLock + 29) = v7 & 0xFFFBFFFF;
    v24 = TcpComputeBacklogTcbSend(SpinLock);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    (*(void (__fastcall **)(KSPIN_LOCK, __int64 *))(SpinLock[11] + 24))(SpinLock[12], &v24);
    if ( !v4 && !v5 )
      return;
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 )
    {
LABEL_8:
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      return;
    }
  }
  if ( !v4 && !v5 && !v6 )
    goto LABEL_8;
  v8 = (_DWORD *)SpinLock[3];
  if ( v8[7] != *((_DWORD *)SpinLock + 43) || v8[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v8 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  v9 = SpinLock[86];
  v10 = *((_BYTE *)SpinLock + 568);
  v22 = v10;
  v23 = *((_DWORD *)SpinLock + 27);
  if ( v9 && (*((_DWORD *)SpinLock + 155) & 0x80u) == 0 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 152LL))(v9);
  else
    v9 = 0LL;
  if ( v6 == 1 )
    *((_DWORD *)SpinLock + 29) &= ~0x80000000;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( v9 )
  {
    if ( v6 )
    {
      v18 = SpinLock[3];
      v19 = SpinLock[2];
      memset(v25, 0, 0x68uLL);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_12aef386a9c338021e079bd25255503c_Traceguids, v18);
      }
      v20 = *(_QWORD *)(v19 + 48);
      v25[0] = v18;
      v25[1] = v9;
      LODWORD(v25[2]) = 8;
      (*(void (__fastcall **)(_QWORD *))(v20 + 96))(v25);
      if ( (SpinLock[15] & 0x800) != 0 && *((_BYTE *)SpinLock + 169) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel(SpinLock);
      }
      v10 = v22;
    }
    if ( v4 )
    {
      v11 = SpinLock[84];
      if ( (*(_DWORD *)(v11 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v11 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v11 + 440) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 144LL))(SpinLock[3], v9);
    }
    if ( !v5 )
      goto LABEL_24;
    if ( v23 < 4 )
      v12 = *((_BYTE *)SpinLock + 605);
    else
      v12 = *(_BYTE *)(SpinLock[2] + 163) >> 1;
    if ( v10 == 1 )
    {
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 128LL))(v9);
      goto LABEL_29;
    }
    if ( v10 >= v12 )
    {
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      if ( *(_BYTE *)(SpinLock[2] + 159) && *((int *)SpinLock + 27) >= 4 )
      {
        v16 = *((_BYTE *)SpinLock + 169);
        if ( v16 )
        {
          if ( v16 <= 2u )
          {
            if ( v16 == 1 )
              --*((_BYTE *)SpinLock + 568);
            *((_BYTE *)SpinLock + 169) = v16 + 1;
            KeReleaseSpinLockFromDpcLevel(SpinLock);
            goto LABEL_29;
          }
          v21 = *((_WORD *)SpinLock + 60);
          if ( (v21 & 0x800) != 0 )
          {
            v3 = 1;
            *((_WORD *)SpinLock + 60) = v21 & 0xF7FF;
          }
          KeReleaseSpinLockFromDpcLevel(SpinLock);
          if ( v3 == 1 )
            InetSetPathBHConfirmationAf(SpinLock[2], SpinLock[3], v9);
          goto LABEL_40;
        }
        if ( (SpinLock[15] & 0x800) != 0 )
        {
          v17 = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_8aaee85ae72934b774c03b8096a7bb8f_Traceguids);
          }
        }
        else
        {
          v17 = TcpTryToEnterBHMode(SpinLock);
        }
      }
      else
      {
        v17 = 0;
      }
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      if ( !v17 )
      {
LABEL_40:
        if ( v10 == v12 )
          (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 136LL))(
            SpinLock[3],
            v9,
            SpinLock[84]);
      }
    }
LABEL_29:
    if ( v23 < 4 )
    {
      v13 = SpinLock[3];
      v14 = SpinLock[2];
      memset(v26, 0, 0x68uLL);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_12aef386a9c338021e079bd25255503c_Traceguids, v13);
      }
      v15 = *(_QWORD *)(v14 + 48);
      v26[0] = v13;
      v26[1] = v9;
      LODWORD(v26[2]) = 16;
      (*(void (__fastcall **)(_QWORD *))(v15 + 96))(v26);
    }
LABEL_24:
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 160LL))(v9);
  }
}
