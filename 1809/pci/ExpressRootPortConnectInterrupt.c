/*
 * XREFs of ExpressRootPortConnectInterrupt @ 0x1C0043E08
 * Callers:
 *     ExpressBridgeStart @ 0x1C0043CBC (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C0043E8C (ExpressBridgeConnectMessageInterrupt.c)
 */

__int64 __fastcall ExpressRootPortConnectInterrupt(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1440));
  result = ExpressBridgeConnectMessageInterrupt(a1, a2, a3, (int)a1 + 1432);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 1416) = 1;
  return result;
}
