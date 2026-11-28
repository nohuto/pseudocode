/*
 * XREFs of IppSendErrorListForDiscardReason @ 0x1C006EF80
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 *     IppFlushDropQueue @ 0x1C00CCBE4 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
 *     IppValidateHeaderChain @ 0x1C00E47FC (IppValidateHeaderChain.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 */

void __fastcall IppSendErrorListForDiscardReason(char a1, char *a2, _QWORD *a3, int a4, int a5)
{
  char v5; // si
  _QWORD *v6; // r14
  int v7; // edi
  char v9; // r10
  char *v10; // rcx
  char v11; // bl
  bool v12; // zf
  bool v13; // zf
  char v14; // al

  v5 = 11;
  v6 = a3;
  v7 = (int)a2;
  if ( a4 > 11 )
  {
    a4 -= 13;
    if ( a4 )
    {
      a4 -= 115;
      if ( !a4 )
      {
        v11 = 0;
        v10 = &Ipv4Global;
        if ( a2 != &Ipv4Global )
          v5 = 3;
        goto LABEL_38;
      }
      if ( --a4 )
      {
        if ( --a4 != 128 )
          return;
        v10 = &Ipv4Global;
        v11 = a2 != &Ipv4Global ? 0 : 4;
        v5 = (a2 == &Ipv4Global) + 2;
        goto LABEL_38;
      }
      v10 = &Ipv4Global;
      v12 = a2 == &Ipv4Global;
      v11 = 1;
      v9 = 3;
      if ( a2 != &Ipv4Global )
        v11 = 3;
      goto LABEL_10;
    }
    v10 = &Ipv4Global;
    if ( a2 == &Ipv4Global )
      return;
    v5 = 4;
    v11 = 3;
  }
  else
  {
    if ( a4 == 11 )
    {
      v11 = 13;
      v10 = &Ipv4Global;
      v13 = a2 == &Ipv4Global;
      if ( a2 != &Ipv4Global )
        v11 = 1;
      v5 = 3;
      goto LABEL_14;
    }
    v9 = 3;
    a4 -= 3;
    if ( a4 )
    {
      if ( !--a4 )
      {
        v10 = &Ipv4Global;
        v11 = (a2 != &Ipv4Global) + 3;
LABEL_9:
        v12 = a2 == &Ipv4Global;
LABEL_10:
        if ( !v12 )
          v9 = 1;
        v5 = v9;
        goto LABEL_38;
      }
      if ( !--a4 )
      {
        v14 = 12;
        v10 = &Ipv4Global;
        v11 = 0;
        if ( a2 != &Ipv4Global )
          v14 = 4;
        v5 = v14;
        goto LABEL_38;
      }
      a4 -= 2;
      if ( a4 )
      {
        if ( a4 != 1 )
          return;
        v10 = &Ipv4Global;
        v11 = &Ipv4Global != a2 ? 2 : 0;
        goto LABEL_9;
      }
      v11 = 0;
      v10 = &Ipv4Global;
      v13 = a2 == &Ipv4Global;
      v5 = 3;
LABEL_14:
      if ( !v13 )
        v5 = 1;
      goto LABEL_38;
    }
    v10 = &Ipv4Global;
    v11 = (a2 == &Ipv4Global) + 1;
    v5 = (a2 != &Ipv4Global) + 3;
  }
LABEL_38:
  if ( a3 )
  {
    do
    {
      LOBYTE(a4) = v5;
      LOBYTE(v10) = a1;
      IppSendError((_DWORD)v10, v7, (_DWORD)v6, a4, v11, a5, 0);
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
  }
}
