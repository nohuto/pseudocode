/*
 * XREFs of TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C00F0CB0
 * Callers:
 *     TcpTcbSendDatagramsComplete @ 0x1C006F420 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpUpdateTcbSend @ 0x1C00F0EC0 (TcpUpdateTcbSend.c)
 *     TcpRecomputeMss @ 0x1C00F5D2C (TcpRecomputeMss.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
 */

char __fastcall TcpTcbQueryIpsecMtuAndRetransmit(KSPIN_LOCK *SpinLock, unsigned int a2)
{
  unsigned int LockArray_high; // r15d
  char v5; // si
  int v6; // r14d
  KIRQL v7; // al
  __int16 v8; // cx
  KIRQL v9; // bp
  KSPIN_LOCK v10; // rdx
  _DWORD v12[4]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v13[18]; // [rsp+40h] [rbp-C8h] BYREF

  memset(v13, 0, 0x88uLL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12[0] = 0;
  v5 = 0;
  v6 = *((_DWORD *)SpinLock + 41);
  v7 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v8 = *((_WORD *)SpinLock + 60);
  v9 = v7;
  if ( (v8 & 2) == 0 )
  {
    if ( SpinLock[35] )
    {
      if ( (*((_DWORD *)SpinLock + 29) & 0x8000000) == 0 )
      {
        v10 = SpinLock[3];
        if ( v10 )
        {
          if ( (((v8 & 0x800) == 0) & *(_BYTE *)(v10 + 41)) != 0
            && (*((_DWORD *)SpinLock + 155) & 0x80u) == 0
            && (int)(a2 - *((_DWORD *)SpinLock + 31)) >= 0
            && (int)(a2 - *((_DWORD *)SpinLock + 32)) < 0 )
          {
            if ( (int)InetQueryPathInfoAf(SpinLock[2], v10, SpinLock[85], SpinLock[84], (__int64)v13, (__int64)v12) >= 0 )
            {
              TcpRecomputeMss(SpinLock, LODWORD(v13[2]), v12[0]);
              if ( v6 != *((_DWORD *)SpinLock + 41) )
              {
                TcpUpdateTcbSend(SpinLock, a2);
                *((_DWORD *)SpinLock + 29) |= 0x10000u;
                TcpTcbDelay((__int64)SpinLock, LockArray_high);
                v5 = 1;
              }
            }
            if ( v13[14] )
              (*(void (**)(void))(*(_QWORD *)(SpinLock[2] + 48) + 160LL))();
          }
        }
      }
    }
  }
  KeReleaseSpinLock(SpinLock, v9);
  return v5;
}
