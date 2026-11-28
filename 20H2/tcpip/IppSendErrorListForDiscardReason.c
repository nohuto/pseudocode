/*
 * XREFs of IppSendErrorListForDiscardReason @ 0x1C0074F64
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0043C10 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C00442F0 (IppReceiveHeaderBatch.c)
 *     IppValidateHeaderChain @ 0x1C00A787C (IppValidateHeaderChain.c)
 *     IppDiscardSendPackets @ 0x1C015F508 (IppDiscardSendPackets.c)
 *     IppFlushDropQueue @ 0x1C01623C0 (IppFlushDropQueue.c)
 *     IppReceiveEsp @ 0x1C017A438 (IppReceiveEsp.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01907A0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 */

char *__fastcall IppSendErrorListForDiscardReason(char a1, char *a2, _QWORD *a3, int a4, int a5)
{
  char v5; // si
  _QWORD *v6; // r14
  char v9; // r10
  char *v10; // rcx
  char *result; // rax
  char v12; // bl
  char v13; // dl
  char v14; // dl

  v5 = 11;
  v6 = a3;
  if ( a4 > 11 )
  {
    a4 -= 13;
    if ( a4 )
    {
      a4 -= 115;
      if ( a4 )
      {
        if ( --a4 )
        {
          if ( --a4 != 128 )
            return result;
          v10 = Ipv4Global;
          v5 = (a2 == Ipv4Global) + 2;
          v12 = a2 != Ipv4Global ? 0 : 4;
        }
        else
        {
          v10 = Ipv4Global;
          v5 = 3;
          v14 = 1;
          if ( a2 != Ipv4Global )
          {
            v5 = 1;
            v14 = 3;
          }
          v12 = v14;
        }
      }
      else
      {
        v12 = 0;
        v10 = Ipv4Global;
        if ( a2 != Ipv4Global )
          v5 = 3;
      }
    }
    else
    {
      v10 = Ipv4Global;
      if ( a2 == Ipv4Global )
        return result;
      v5 = 4;
      v12 = 3;
    }
  }
  else if ( a4 == 11 )
  {
    v5 = 3;
    v10 = Ipv4Global;
    v12 = 13;
    if ( a2 != Ipv4Global )
    {
      v5 = 1;
      v12 = 1;
    }
  }
  else
  {
    v9 = 3;
    a4 -= 3;
    if ( a4 )
    {
      if ( --a4 )
      {
        if ( --a4 )
        {
          a4 -= 2;
          if ( a4 )
          {
            if ( a4 != 1 )
              return result;
            v10 = Ipv4Global;
            if ( a2 != Ipv4Global )
              v9 = 1;
            result = (char *)(Ipv4Global - a2);
            v5 = v9;
            v12 = Ipv4Global != a2 ? 2 : 0;
            goto LABEL_36;
          }
          v5 = 3;
          v13 = 1;
        }
        else
        {
          v5 = 12;
          v13 = 4;
        }
        v10 = Ipv4Global;
        v12 = 0;
        if ( a2 != Ipv4Global )
          v5 = v13;
      }
      else
      {
        v10 = Ipv4Global;
        v5 = 3;
        if ( a2 != Ipv4Global )
          v5 = 1;
        v12 = (a2 != Ipv4Global) + 3;
      }
    }
    else
    {
      v10 = Ipv4Global;
      v5 = (a2 != Ipv4Global) + 3;
      v12 = (a2 == Ipv4Global) + 1;
    }
  }
LABEL_36:
  if ( a3 )
  {
    do
    {
      LOBYTE(a4) = v5;
      LOBYTE(v10) = a1;
      result = (char *)IppSendError((_DWORD)v10, (_DWORD)a2, (_DWORD)v6, a4, v12, a5, 0);
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
  }
  return result;
}
