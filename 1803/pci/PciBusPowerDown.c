/*
 * XREFs of PciBusPowerDown @ 0x1C00138E0
 * Callers:
 *     PciBus_SetPower @ 0x1C00150B0 (PciBus_SetPower.c)
 * Callees:
 *     ExpressBridgeDisableInterrupts @ 0x1C0016F08 (ExpressBridgeDisableInterrupts.c)
 *     ExpressBridgePowerDown @ 0x1C00175CC (ExpressBridgePowerDown.c)
 */

__int64 __fastcall PciBusPowerDown(__int64 a1, __int64 a2)
{
  int v3; // ecx
  __int64 v4; // rax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 308);
  *(_DWORD *)(a1 + 308) = *(_DWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a1 + 96);
  if ( !v4 || v3 != 1 )
    return 0LL;
  if ( *(_QWORD *)(v4 + 672) )
  {
    ExpressBridgeDisableInterrupts();
    v4 = *(_QWORD *)(a1 + 96);
  }
  if ( !*(_QWORD *)(v4 + 672) )
    return 0LL;
  result = ExpressBridgePowerDown();
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
