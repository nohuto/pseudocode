/*
 * XREFs of ExpressRootPortConnectInterrupt @ 0x1C004E5D8
 * Callers:
 *     ExpressBridgeStart @ 0x1C004E488 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C004E660 (ExpressBridgeConnectMessageInterrupt.c)
 */

__int64 __fastcall ExpressRootPortConnectInterrupt(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1864));
  result = ExpressBridgeConnectMessageInterrupt(a1, a2, a3, (int)a1 + 1856);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 1800) = 1;
  return result;
}
