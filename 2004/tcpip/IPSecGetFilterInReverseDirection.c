/*
 * XREFs of IPSecGetFilterInReverseDirection @ 0x1C023CF30
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017D958 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017DB28 (IPSecInitiateTunnelKeying.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C023C040 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetFilterInReverseDirection(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 4 )
  {
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 4);
    *(_WORD *)(a2 + 12) = *(_WORD *)(a1 + 14);
    *(_WORD *)(a2 + 14) = *(_WORD *)(a1 + 12);
  }
  else
  {
    *(_OWORD *)(a2 + 4) = *(_OWORD *)(a1 + 20);
    *(_OWORD *)(a2 + 20) = *(_OWORD *)(a1 + 4);
  }
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 48);
  *(_DWORD *)(a2 + 52) = *(_DWORD *)(a1 + 52);
  result = *(unsigned __int16 *)(a1 + 56);
  *(_WORD *)(a2 + 56) = result;
  return result;
}
