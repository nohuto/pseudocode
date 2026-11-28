/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C0138204
 * Callers:
 *     TcpMatchControlReceive @ 0x1C00844DC (TcpMatchControlReceive.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C00BAC64 (TcpUpdateTcbSend.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 */

void __fastcall TcpRefreshMssAndRetransmitTcbSend(_DWORD *SpinLock, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  int v6; // edx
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
        &WPP_bbe33e76ae353ca57f9138e1f414467a_Traceguids,
        SpinLock,
        v2,
        SpinLock[41]);
    }
    if ( (int)SpinLock[27] >= 4 )
    {
      if ( *((_QWORD *)SpinLock + 36) )
      {
        if ( (SpinLock[29] & 0x2000000) == 0 )
        {
          v6 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          if ( v6 - SpinLock[31] >= 0 && v6 - SpinLock[32] < 0 )
          {
            SpinLock[48] = SpinLock[41];
            v7 = SpinLock[161];
            if ( (v7 & 0x2000) != 0 )
              SpinLock[161] = v7 | 0x8000;
            TcpUpdateTcbSend((__int64)SpinLock, v6);
            SpinLock[29] |= 0x4000u;
            TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
