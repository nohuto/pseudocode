/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C00FFB48
 * Callers:
 *     TcpTcbControlReceive @ 0x1C0115C10 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C000912C (TcpTcbDelay.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0013FD0 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbSend @ 0x1C0100AB0 (TcpUpdateTcbSend.c)
 *     WPP_SF_qDd @ 0x1C0100BCC (WPP_SF_qDd.c)
 */

void __fastcall TcpRefreshMssAndRetransmitTcbSend(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax

  v2 = *(_DWORD *)(a1 + 164);
  v4 = *(_DWORD *)(a1 + 172);
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  if ( v4 != *(_DWORD *)(a1 + 172) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_48e871ec709633577f1a87fdb900c011_Traceguids,
        a1,
        v2,
        *(_DWORD *)(a1 + 164));
    }
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( *(_QWORD *)(a1 + 336) )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
        {
          v6 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          if ( (int)v6 - *(_DWORD *)(a1 + 124) >= 0 && (int)v6 - *(_DWORD *)(a1 + 128) < 0 )
          {
            *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164);
            v7 = *(_DWORD *)(a1 + 692);
            if ( (v7 & 0x2000) != 0 )
              *(_DWORD *)(a1 + 692) = v7 | 0x8000;
            TcpUpdateTcbSend(a1, v6);
            if ( (*(_WORD *)(a1 + 122) & 0x2000) == 0 )
            {
              v8 = *(_DWORD *)(a1 + 124);
              if ( *(_DWORD *)(a1 + 128) == v8 )
                *(_DWORD *)(a1 + 128) = v8 + 1;
            }
            *(_DWORD *)(a1 + 116) |= 0x4000u;
            TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
      }
    }
  }
}
