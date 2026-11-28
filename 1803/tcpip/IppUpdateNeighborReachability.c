/*
 * XREFs of IppUpdateNeighborReachability @ 0x1C0093D9C
 * Callers:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IppNeighborTimeout @ 0x1C0075544 (IppNeighborTimeout.c)
 *     IppConfirmNeighborReachability @ 0x1C0157AB4 (IppConfirmNeighborReachability.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C003062C (IppNotifyNeighborChange.c)
 */

__int64 __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  bool *v4; // r9
  __int64 result; // rax
  bool v6; // al
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]

  if ( a2 )
    *(_BYTE *)(a1 + 69) |= 4u;
  v4 = (bool *)(a1 + 68);
  if ( *(_BYTE *)(a1 + 68) == a2 )
  {
    *(_BYTE *)(a1 + 69) |= 0x80u;
    *v4 = a2 == 0;
LABEL_5:
    result = *(_QWORD *)(a1 + 8);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)result + 20LL), 1u);
    *(_BYTE *)(a1 + 69) &= ~0x40u;
    goto LABEL_6;
  }
  if ( a3 )
    goto LABEL_5;
LABEL_6:
  if ( *(char *)(a1 + 69) < 0 )
  {
    v6 = *v4;
    v8 = a1 + 68;
    v7 = 1;
    v9 = 1;
    v10 = 9;
    result = IppNotifyNeighborChange(a1, 0, (__int64)&v7, 3 - (unsigned int)v6);
    *(_BYTE *)(a1 + 69) &= ~0x80u;
  }
  return result;
}
