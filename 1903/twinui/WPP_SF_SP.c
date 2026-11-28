/*
 * XREFs of WPP_SF_SP @ 0x1803A1C1C
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803A0C4C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SP(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const _GUID *a4,
        unsigned __int64 id)
{
  __int64 v5; // rax
  __int64 v6; // rax

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)&a4->Data1 + v5) );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a4 )
    a4 = &EventDataCount;
  TraceMessage(Logger, 0x2Bu, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids, 0x16u, a4, v6, &id, 8LL, 0LL);
}
