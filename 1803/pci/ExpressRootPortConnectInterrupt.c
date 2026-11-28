/*
 * XREFs of ExpressRootPortConnectInterrupt @ 0x1C0041328
 * Callers:
 *     ExpressBridgeStart @ 0x1C00411DC (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C00413A8 (ExpressBridgeConnectMessageInterrupt.c)
 */

__int64 __fastcall ExpressRootPortConnectInterrupt(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1376));
  result = ExpressBridgeConnectMessageInterrupt(a1, a2, a3, (int)a1 + 1368);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 1352) = 1;
  return result;
}
