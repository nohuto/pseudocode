/*
 * XREFs of IppUpdateNeighborReachability @ 0x1C00D4F98
 * Callers:
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C00A355C (IppNotifyNeighborChange.c)
 */

void __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  bool *v4; // r9
  bool v5; // al
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]

  if ( a2 )
    *(_BYTE *)(a1 + 69) |= 4u;
  v4 = (bool *)(a1 + 68);
  if ( *(_BYTE *)(a1 + 68) == a2 )
  {
    *(_BYTE *)(a1 + 69) |= 0x80u;
    *v4 = a2 == 0;
  }
  else if ( !a3 )
  {
    goto LABEL_5;
  }
  _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 20LL), 1u);
  *(_BYTE *)(a1 + 69) &= ~0x40u;
LABEL_5:
  if ( *(char *)(a1 + 69) < 0 )
  {
    v5 = *v4;
    v7 = a1 + 68;
    v6 = 1;
    v8 = 1;
    v9 = 9;
    IppNotifyNeighborChange(a1, 0, (__int64)&v6, 3 - v5);
    *(_BYTE *)(a1 + 69) &= ~0x80u;
  }
}
