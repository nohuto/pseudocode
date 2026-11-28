/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C00F00E4
 * Callers:
 *     TcpTcbControlReceive @ 0x1C0090534 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C00F0EC0 (TcpUpdateTcbSend.c)
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 */

void __fastcall TcpRefreshMssAndRetransmitTcbSend(_DWORD *SpinLock, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  __int64 v6; // rdx
  int v7; // eax

  v2 = SpinLock[41];
  v4 = SpinLock[43];
  TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  if ( v4 != SpinLock[43] )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids,
        SpinLock,
        v2,
        SpinLock[41]);
    }
    if ( (int)SpinLock[27] >= 4 )
    {
      if ( *((_QWORD *)SpinLock + 35) )
      {
        if ( (SpinLock[29] & 0x8000000) == 0 )
        {
          v6 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          if ( (int)v6 - SpinLock[31] >= 0 && (int)v6 - SpinLock[32] < 0 )
          {
            SpinLock[48] = SpinLock[41];
            v7 = SpinLock[155];
            if ( (v7 & 0x4000) != 0 )
              SpinLock[155] = v7 | 0x10000;
            TcpUpdateTcbSend(SpinLock, v6);
            SpinLock[29] |= 0x10000u;
            TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
