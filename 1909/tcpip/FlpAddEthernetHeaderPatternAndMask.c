/*
 * XREFs of FlpAddEthernetHeaderPatternAndMask @ 0x1C00CB498
 * Callers:
 *     FlpSetLocalPortWakePattern @ 0x1C008D024 (FlpSetLocalPortWakePattern.c)
 *     FlpEnableWakeup @ 0x1C00CB038 (FlpEnableWakeup.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00CB0F8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C00CB294 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C01AFCAC (FlpCreateTcpWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C01B50D0 (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAddEthernetHeaderPatternAndMask(
        int a1,
        int a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        PRTL_BITMAP BitMapHeader,
        __int64 a7)
{
  ULONG v7; // edi
  __int64 v8; // rbx

  v7 = 0;
  v8 = 0LL;
  if ( !a1 )
  {
    *(_DWORD *)a7 = *(_DWORD *)a5;
    *(_WORD *)(a7 + 4) = *(_WORD *)(a5 + 4);
    RtlSetBits(BitMapHeader, 0, 6u);
    v7 = 14;
    if ( a2 == 14 )
    {
      *(_WORD *)(a7 + 12) = __ROR2__(a3, 8);
      RtlSetBits(BitMapHeader, 0xCu, 2u);
    }
    else
    {
      v8 = a7 + 14;
    }
  }
  if ( v8 )
  {
    *(_DWORD *)v8 = 240298;
    *(_WORD *)(v8 + 4) = 0;
    *(_WORD *)(v8 + 6) = __ROR2__(a3, 8);
    RtlSetBits(BitMapHeader, v7, 8u);
    v7 += 8;
  }
  return v7;
}
