/*
 * XREFs of GetTupleKey @ 0x1C0119134
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C011D8D0 (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C011DF44 (WfpOptionalGetCachedTupleContext.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0172520 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall GetTupleKey(
        __int16 a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        int a7,
        char *a8)
{
  __int16 v12; // ax
  __int128 v13; // xmm1
  __int64 result; // rax

  memset(a8, 0, 0x28uLL);
  if ( a1 == 2 )
  {
    *(_DWORD *)(a8 + 2) = *a2;
    *(_DWORD *)(a8 + 18) = *a3;
    v12 = 4;
  }
  else
  {
    v12 = 16;
    v13 = *(_OWORD *)a3;
    *(_OWORD *)(a8 + 2) = *(_OWORD *)a2;
    *(_OWORD *)(a8 + 18) = v13;
  }
  *(_WORD *)a8 = v12;
  result = a5;
  *((_WORD *)a8 + 17) = a5;
  a8[38] = a4;
  if ( !a7 )
  {
    result = a6;
    *((_WORD *)a8 + 18) = a6;
  }
  if ( a4 != 6 && a4 != 17 )
    *(_DWORD *)(a8 + 34) = 0;
  return result;
}
