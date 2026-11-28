/*
 * XREFs of TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01389F8
 * Callers:
 *     TcpTcbSendDatagramsComplete @ 0x1C0067990 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C00411AC (InetQueryPathInfoAf.c)
 *     TcpRecomputeMss @ 0x1C00417E0 (TcpRecomputeMss.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C00BAC64 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

char __fastcall TcpTcbQueryIpsecMtuAndRetransmit(_DWORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // r15d
  char v5; // si
  int v6; // r14d
  KIRQL v7; // al
  __int16 v8; // cx
  KIRQL v9; // bp
  __int64 v10; // rdx
  unsigned int v12[4]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v13[18]; // [rsp+40h] [rbp-C8h] BYREF

  memset(v13, 0, 0x88uLL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12[0] = 0;
  v5 = 0;
  v6 = SpinLock[41];
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = *((_WORD *)SpinLock + 60);
  v9 = v7;
  if ( (v8 & 2) == 0 )
  {
    if ( *((_QWORD *)SpinLock + 36) )
    {
      if ( (SpinLock[29] & 0x2000000) == 0 )
      {
        v10 = *((_QWORD *)SpinLock + 3);
        if ( v10 )
        {
          if ( (((v8 & 0x400) == 0) & *(_BYTE *)(v10 + 41)) != 0
            && (SpinLock[161] & 0x40) == 0
            && a2 - SpinLock[31] >= 0
            && a2 - SpinLock[32] < 0 )
          {
            if ( (int)InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v10, *((_QWORD *)SpinLock + 89), (__int64)v13, v12) >= 0 )
            {
              TcpRecomputeMss((__int64)SpinLock, LODWORD(v13[2]), v12[0]);
              if ( v6 != SpinLock[41] )
              {
                TcpUpdateTcbSend((__int64)SpinLock, a2);
                SpinLock[29] |= 0x4000u;
                TcpTcbDelay((__int64)SpinLock, LockArray_high);
                v5 = 1;
              }
            }
            if ( v13[14] )
              (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))();
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
  return v5;
}
