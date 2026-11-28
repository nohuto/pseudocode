/*
 * XREFs of IppSendErrorListForDiscardReason @ 0x1C0071C28
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0017B20 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppFlushDropQueue @ 0x1C00920F4 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C0092288 (IppDiscardSendPackets.c)
 *     IppReceiveEsp @ 0x1C016BCD0 (IppReceiveEsp.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 */

char __fastcall IppSendErrorListForDiscardReason(char a1, int *a2, _QWORD *a3, int a4, int a5)
{
  _QWORD *v6; // r14
  char v7; // dl
  char v9; // bl
  int *v10; // rcx
  char v11; // di
  char v12; // dl
  bool v13; // zf
  char *v14; // rax

  v6 = a3;
  v7 = 11;
  if ( a4 > 11 )
  {
    LOBYTE(v14) = 0x80;
    a4 -= 128;
    if ( !a4 )
    {
      v10 = &Ipv4Global;
      v11 = 0;
      if ( a2 != &Ipv4Global )
        v7 = 3;
      v9 = v7;
      goto LABEL_10;
    }
    if ( --a4 )
    {
      if ( --a4 != 128 )
        return (char)v14;
      v10 = &Ipv4Global;
      v11 = a2 != &Ipv4Global ? 0 : 4;
      v9 = (a2 == &Ipv4Global) + 2;
      goto LABEL_10;
    }
    v10 = &Ipv4Global;
    v12 = 1;
    v13 = a2 == &Ipv4Global;
    v11 = 1;
    v9 = 3;
    if ( a2 != &Ipv4Global )
      v11 = 3;
    goto LABEL_8;
  }
  v9 = 3;
  if ( a4 == 11 )
  {
    v11 = 13;
    v10 = &Ipv4Global;
    v13 = a2 == &Ipv4Global;
    v12 = 1;
    if ( a2 != &Ipv4Global )
      v11 = 1;
    goto LABEL_8;
  }
  a4 -= 3;
  if ( a4 )
  {
    if ( --a4 )
    {
      if ( !--a4 )
      {
        v9 = 12;
        v10 = &Ipv4Global;
        v11 = 0;
        v12 = 4;
        goto LABEL_7;
      }
      a4 -= 2;
      if ( a4 )
      {
        if ( a4 != 1 )
          return (char)v14;
        v10 = &Ipv4Global;
        v14 = (char *)((char *)&Ipv4Global - (char *)a2);
        v11 = &Ipv4Global != a2 ? 2 : 0;
      }
      else
      {
        v11 = 0;
        v10 = &Ipv4Global;
      }
    }
    else
    {
      v10 = &Ipv4Global;
      v11 = (a2 != &Ipv4Global) + 3;
    }
    v12 = 1;
LABEL_7:
    v13 = a2 == &Ipv4Global;
LABEL_8:
    if ( !v13 )
      v9 = v12;
    goto LABEL_10;
  }
  v10 = &Ipv4Global;
  v11 = (a2 == &Ipv4Global) + 1;
  LOBYTE(v14) = a2 != &Ipv4Global;
  v9 = (a2 != &Ipv4Global) + 3;
LABEL_10:
  if ( a3 )
  {
    do
    {
      LOBYTE(a4) = v9;
      LOBYTE(v10) = a1;
      LOBYTE(v14) = IppSendError((_DWORD)v10, (_DWORD)a2, (_DWORD)v6, a4, v11, a5, 0);
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
  }
  return (char)v14;
}
