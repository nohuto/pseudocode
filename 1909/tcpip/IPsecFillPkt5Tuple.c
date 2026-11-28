/*
 * XREFs of IPsecFillPkt5Tuple @ 0x1C0198FF0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     <none>
 */

_OWORD **__fastcall IPsecFillPkt5Tuple(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        unsigned int *a6,
        __int64 a7)
{
  unsigned int v7; // edx
  _OWORD **result; // rax

  if ( a2 == 2 )
  {
    *(_DWORD *)a7 = 4;
    v7 = *a6;
    *(_DWORD *)(a7 + 4) = *a6;
    result = (_OWORD **)_byteswap_ulong(***(_DWORD ***)(a5 + 16));
    *(_DWORD *)(a7 + 8) = (_DWORD)result;
    *(_DWORD *)(a7 + 4) = _byteswap_ulong(v7);
  }
  else
  {
    *(_DWORD *)a7 = 6;
    *(_OWORD *)(a7 + 4) = *(_OWORD *)a6;
    result = *(_OWORD ***)(a5 + 16);
    *(_OWORD *)(a7 + 20) = **result;
  }
  *(_WORD *)(a7 + 52) = __ROR2__(a3, 8);
  *(_WORD *)(a7 + 54) = __ROR2__(a4, 8);
  *(_BYTE *)(a7 + 56) = 0;
  return result;
}
