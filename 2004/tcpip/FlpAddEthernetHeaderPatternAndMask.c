/*
 * XREFs of FlpAddEthernetHeaderPatternAndMask @ 0x1C01A5AD0
 * Callers:
 *     FlpAddLocalPortWolPattern @ 0x1C019E610 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019E964 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019F25C (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C019F474 (FlpCreateTcpWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C01A6760 (FlpGenerateWolPatternForAddress.c)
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
    *(_WORD *)(v8 + 4) = 0;
    *(_WORD *)(v8 + 6) = __ROR2__(a3, 8);
    *(_DWORD *)v8 = 240298;
    RtlSetBits(BitMapHeader, v7, 8u);
    v7 += 8;
  }
  return v7;
}
