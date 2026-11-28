/*
 * XREFs of USBPORTBUSIF_SetMsOs20Support @ 0x1C00362C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_SetMsOs20Support(__int64 a1, ULONG_PTR a2, __int64 a3, char a4)
{
  __int64 result; // rax

  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x48766544u);
  result = *(unsigned __int16 *)(a2 + 148);
  *(_OWORD *)(a2 + 529) = *(_OWORD *)(a2 + 132);
  *(_WORD *)(a2 + 545) = result;
  if ( a3 )
  {
    *(_OWORD *)(a2 + 132) = *(_OWORD *)a3;
    result = *(unsigned __int16 *)(a3 + 16);
    *(_WORD *)(a2 + 148) = result;
  }
  _InterlockedOr((volatile signed __int32 *)(a2 + 152), 0x80u);
  *(_BYTE *)(a2 + 528) = a4;
  return result;
}
