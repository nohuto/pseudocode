/*
 * XREFs of TcpSetTcbConnectionObject @ 0x1C00803AC
 * Callers:
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpBwStopInboundEstimation @ 0x1C000222C (TcpBwStopInboundEstimation.c)
 *     TcpUpdateTcbEstats @ 0x1C000BB48 (TcpUpdateTcbEstats.c)
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpBwStartInboundEstimation @ 0x1C0080564 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C00805E4 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C010F208 (TcpBwStopOutboundEstimation.c)
 */

__int64 __fastcall TcpSetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // ebx
  int *v14; // rsi
  int v15; // eax
  int v16; // eax
  __int16 v17; // cx
  __int16 v18; // dx

  v4 = a2 - 7;
  if ( !v4 )
  {
    if ( !*(_DWORD *)(a3 + 8) )
      return (unsigned int)-1073741789;
    v18 = **(_BYTE **)a3 & 1;
    v17 = -2;
    goto LABEL_42;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( !*(_DWORD *)(a3 + 8) )
      return (unsigned int)-1073741789;
    v17 = -5;
    v18 = 4 * (**(_BYTE **)a3 & 1);
    goto LABEL_42;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( !*(_DWORD *)(a3 + 8) )
      return (unsigned int)-1073741789;
    v17 = -3;
    v18 = 2 * (**(_BYTE **)a3 & 1);
    goto LABEL_42;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( !*(_DWORD *)(a3 + 8) )
      return (unsigned int)-1073741789;
    v17 = -9;
    v18 = 8 * (**(_BYTE **)a3 & 1);
    goto LABEL_42;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !*(_DWORD *)(a3 + 8) )
      return (unsigned int)-1073741789;
    v17 = -33;
    v18 = 32 * (**(_BYTE **)a3 & 1);
    goto LABEL_42;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( !*(_DWORD *)(a3 + 8) )
      return (unsigned int)-1073741789;
    v17 = -17;
    v18 = 16 * (**(_BYTE **)a3 & 1);
LABEL_42:
    *(_WORD *)(a1 + 664) = v17 & *(_WORD *)(a1 + 664) | v18;
    return (unsigned int)TcpUpdateTcbEstats(a1);
  }
  v10 = v9 - 2;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        if ( (*(_BYTE *)(a1 + 120) & 2) == 0 )
          TcpAbortTcbDelivery((_DWORD *)a1, -1073741247);
        return 0;
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      return *(_DWORD *)(a3 + 8) == 0 ? 0xC0000023 : 0;
    }
  }
  if ( *(_DWORD *)(a3 + 8) < 8u )
    return (unsigned int)-1073741789;
  v14 = *(int **)a3;
  v12 = 0;
  v15 = **(_DWORD **)a3;
  if ( v15 == 1 )
  {
    if ( !(unsigned __int8)TcpBwStartOutboundEstimation(a1, 0LL) )
      v12 = -1073741823;
  }
  else if ( !v15 && (*(_BYTE *)(a1 + 664) & 0x40) != 0 )
  {
    TcpBwStopOutboundEstimation(a1, 0LL);
  }
  v16 = v14[1];
  if ( v16 == 1 )
  {
    if ( !(unsigned __int8)TcpBwStartInboundEstimation(a1, 0LL) )
      return (unsigned int)-1073741823;
  }
  else if ( !v16 && *(char *)(a1 + 664) < 0 )
  {
    TcpBwStopInboundEstimation(a1, 0LL, a3);
  }
  return v12;
}
