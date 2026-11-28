/*
 * XREFs of IppSendErrorListForDiscardReason @ 0x1C00562F4
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C00377C0 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0037EA0 (IppReceiveHeaderBatch.c)
 *     IppDiscardSendPackets @ 0x1C015E89C (IppDiscardSendPackets.c)
 *     IppFlushDropQueue @ 0x1C0161750 (IppFlushDropQueue.c)
 *     IppReceiveEsp @ 0x1C0179648 (IppReceiveEsp.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018FA20 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 */

__int64 __fastcall IppSendErrorListForDiscardReason(char a1, char *a2, _QWORD *a3, int a4, int a5)
{
  char v5; // si
  _QWORD *v6; // r14
  char v9; // r10
  char *v10; // rcx
  char v11; // bl
  __int64 result; // rax
  char v13; // dl
  char v14; // dl

  v5 = 11;
  v6 = a3;
  if ( a4 > 11 )
  {
    result = 128LL;
    a4 -= 128;
    if ( a4 )
    {
      if ( --a4 )
      {
        if ( --a4 != 128 )
          return result;
        v10 = Ipv4Global;
        v5 = (a2 == Ipv4Global) + 2;
        v11 = a2 != Ipv4Global ? 0 : 4;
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
        v11 = v14;
      }
    }
    else
    {
      v11 = 0;
      v10 = Ipv4Global;
      if ( a2 != Ipv4Global )
        v5 = 3;
    }
  }
  else if ( a4 == 11 )
  {
    v5 = 3;
    v10 = Ipv4Global;
    v11 = 13;
    if ( a2 != Ipv4Global )
    {
      v5 = 1;
      v11 = 1;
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
            result = Ipv4Global - a2;
            v5 = v9;
            v11 = Ipv4Global != a2 ? 2 : 0;
            goto LABEL_8;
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
        v11 = 0;
        if ( a2 != Ipv4Global )
          v5 = v13;
      }
      else
      {
        v10 = Ipv4Global;
        v5 = 3;
        if ( a2 != Ipv4Global )
          v5 = 1;
        v11 = (a2 != Ipv4Global) + 3;
      }
    }
    else
    {
      v10 = Ipv4Global;
      v5 = (a2 != Ipv4Global) + 3;
      v11 = (a2 == Ipv4Global) + 1;
    }
  }
LABEL_8:
  if ( a3 )
  {
    do
    {
      LOBYTE(a4) = v5;
      LOBYTE(v10) = a1;
      result = IppSendError((_DWORD)v10, (_DWORD)a2, (_DWORD)v6, a4, v11, a5, 0);
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
  }
  return result;
}
